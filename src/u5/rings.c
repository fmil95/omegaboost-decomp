#include "common.h"
#include "rings.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120490[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_801204A0[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_801204C0[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_801204D0[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_801204F0[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120514[18] IN_RODATA = {
    0x00060000, 63301,      0,   1900,       0,    59333,      0x00030000, 5476,       0x13BAF7ED,
    64818,      0x08AEED02, 824, 0xF752EC5B, 1640, 0xEC8AF7B5, 1854,       0x0043F894, 190,
};

U5RingType D_8012055C[3] IN_RODATA = {
    { 4, (void *) &D_80120490, (void *) &D_801204A0, 28488 },
    { 4, (void *) &D_801204C0, (void *) &D_801204D0, 30788 },
    { 9, (void *) &D_801204F0, (void *) &D_80120514, 32448 },
};

u8 D_8012058C[20] IN_RODATA = { 88, 96, 112, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 49 instructions are in another order or use other registers */
static __inline__ void *getModel(s32 offset)
{
    return (void *) (D_8009C03C + offset);
}

static __inline__ U5RingType *getRingType(s32 kind)
{
    return &D_8012055C[kind];
}

static __inline__ void setRotZ(U5Matrix *m, u32 angle)
{
    u32 index = angle >> 0x13;
    s16 *table = *(s16 **) PSX_SPAD(0x1F80039C);
    s16 s = table[index];
    s16 neg = -table[index];
    s16 c;

    index += 0x800;
    c = table[index];
    m->m[0][0] = c;
    m->m[0][1] = neg;
    m->m[0][2] = 0;
    m->m[1][0] = s;
    m->m[1][1] = c;
    m->m[1][2] = 0;
    m->m[2][0] = 0;
    m->m[2][1] = 0;
    m->m[2][2] = 0x1000;
    m->t[0] = m->t[1] = m->t[2] = 0;
}

static __inline__ void setTranslation(U5Matrix *m, s32 x, s32 y, s32 z)
{
    m->t[0] = x;
    m->t[1] = y;
    m->t[2] = z;
}

void func_80122FC0(void *arg0, s32 kind, s32 z, U5RingDef *def)
{
    s32 i;
    U5Ring *obj = func_8007A198(arg0, sizeof(U5Ring), func_801232AC, func_80123828, func_80123A80);

    obj->count = D_8012055C[kind].count;
    obj->model = getModel(D_8012055C[kind].model);
    obj->points = func_8007A53C(obj->count * sizeof(Vec3));
    obj->boxes = func_8007A53C(obj->count * sizeof(Glow));
    obj->startAngle = def->angle;
    obj->angle = def->angle;
    obj->step = def->unk8;
    obj->offsets = D_8012055C[kind].offsets;
    obj->z = z + D_8009C064->pos.z;
    obj->timer = def->unkC;
    obj->turns = 0;
    obj->delay = def->unkC;
    obj->mode = def->unk0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->phase = 0;
    obj->spin.pos.z = obj->angle;
    obj->pull = def->unk10;
    obj->drag = def->unk14;
    setRotZ(&obj->matrix, obj->angle);
    setTranslation(&obj->matrix, 0, 0, obj->z);
    for (i = obj->count - 1; i >= 0; i--)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], D_8012055C[kind].sizes[i], 0x3E8);
        obj->boxes[i].unk18 = 0;
    }
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    func_80079BD0(obj->points, getRingType(kind)->offsets, obj->count);
}
#else
INCLUDE_ASM("asm/u5/nonmatchings/rings", func_80122FC0);
#endif

static __inline__ s16 playHitFrom(SoundState *snd, u32 pos, s32 kind, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ void playHit(void *pos, s32 kind, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    playHitFrom(getSound(), screenPos, kind, id);
}

static __inline__ s16 playKindFrom(SoundState *snd, u32 pos, s32 kind, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playKind(void *pos, s32 kind, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playKindFrom(getSound(), screenPos, kind, id);
}

static __inline__ void playCycleKind(void *pos, s32 kind, s32 base)
{
    playKind(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3)
    {
        D_8009C018 = 0;
    }
}

static __inline__ void linkGlow(Glow *box)
{
    Obj20 *list;

    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ void setTrans(U5Matrix *m, s32 x, s32 y, s32 z)
{
    m->t[0] = x;
    m->t[1] = y;
    m->t[2] = z;
}

static __inline__ s16 sineAt(u32 index)
{
    return (*(s16 **) PSX_SPAD(0x1F80039C))[index];
}

static __inline__ void clearTrans(U5Matrix *m)
{
    m->t[2] = 0;
    m->t[1] = 0;
    m->t[0] = 0;
}

static __inline__ void setRoll(U5Matrix *m, s32 angle)
{
    u32 index = (u32) angle >> 0x13;
    s16 sine = sineAt(index);
    s16 cosine = sineAt((index) + 0x800);

    m->m[0][0] = cosine;
    m->m[0][1] = -sine;
    m->m[0][2] = 0;
    m->m[1][0] = sine;
    m->m[1][1] = cosine;
    m->m[1][2] = 0;
    m->m[2][0] = 0;
    m->m[2][1] = 0;
    m->m[2][2] = 0x1000;
    clearTrans(m);
}

static __inline__ void placePoints(Vec3 *points, void *offsets, s32 count, U5Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
}

void func_801232AC(U5Ring *obj)
{
    Vec3 target;
    Vec3 turn;
    s32 i;

    switch (obj->mode)
    {
    case 0:
        obj->angle += obj->step;
        break;
    case 1:
        switch (obj->phase)
        {
        case 0:
            obj->timer--;
            target.x = 0;
            target.y = 0;
            target.z = 0;
            target.z = obj->step * obj->turns + obj->startAngle;
            {
                s32 scale = obj->pull;

                turn.x = target.x - obj->spin.pos.x;
                turn.y = target.y - obj->spin.pos.y;
                turn.z = target.z - obj->spin.pos.z;
                turn.x = scaleFixed(turn.x, scale);
                turn.y = scaleFixed(turn.y, scale);
                turn.z = scaleFixed(turn.z, scale);
                obj->spin.accel.x += turn.x;
                obj->spin.accel.y += turn.y;
                obj->spin.accel.z += turn.z;
            }
            {
                s32 drag = obj->drag;

                obj->spin.speed.x += obj->spin.accel.x;
                obj->spin.speed.y += obj->spin.accel.y;
                obj->spin.speed.z += obj->spin.accel.z;
                turn.x = scaleFixed(obj->spin.speed.x, drag);
                turn.y = scaleFixed(obj->spin.speed.y, drag);
                turn.z = scaleFixed(obj->spin.speed.z, drag);
                obj->spin.speed.x -= turn.x;
                obj->spin.speed.y -= turn.y;
                obj->spin.speed.z -= turn.z;
                obj->spin.pos.x += obj->spin.speed.x;
                obj->spin.pos.y += obj->spin.speed.y;
                obj->spin.pos.z += obj->spin.speed.z;
                obj->spin.accel.x = 0;
                obj->spin.accel.y = 0;
                obj->spin.accel.z = 0;
            }
            obj->angle = obj->spin.pos.z;
            if (obj->timer <= 0)
            {
                obj->phase++;
                obj->timer = obj->delay;
                obj->turns++;
            }
            break;
        case 1:
            if (--obj->timer <= 0)
            {
                obj->phase = 0;
                obj->timer = obj->delay;
            }
            break;
        }
        break;
    }
    setRoll(&obj->matrix, obj->angle);
    setTrans(&obj->matrix, 0, 0, obj->z);
    placePoints(obj->points, obj->offsets, obj->count, &obj->matrix);
    for (i = obj->count - 1; i >= 0; i--)
    {
        switch ((u8) obj->boxes[i].unk1)
        {
        case 2:
            func_800735E0(obj, (Vec3 *) obj->boxes[i].unk8, D_80017058);
            playCycleKind((void *) obj->boxes[i].unk8, 1, 4);
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(obj, &D_8009C064->pos, D_8012058C);
            playHit(&D_8009C064->pos, 3, 0);
            break;
        }
        linkGlow(&obj->boxes[i]);
    }
    if (D_8009C064->pos.z > obj->matrix.t[2] + 0x20000)
    {
        TASK(obj)->update = 0;
    }
}

void func_80123828(Obj28 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}

void func_80123A80(Obj30_2 *arg0)
{
    func_8007A6BC((void *) arg0->unk2C);
    func_8007A6BC((void *) arg0->unk28);
}

void func_80123AB8(void)
{
}
