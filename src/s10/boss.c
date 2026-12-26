#include "common.h"
#include "boss.h"
#include "bolt.h"
#include "part.h"
#include "script.h"
#include "spread.h"
#include "target.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122608[96] IN_RODATA = {
    138, 0,   209, 3, 36, 254, 0, 0, 138, 0,   251, 2, 36, 254, 0, 0, 138, 0,   166, 2, 36, 254, 0, 0,
    123, 0,   113, 2, 36, 254, 0, 0, 130, 0,   67,  2, 36, 254, 0, 0, 130, 0,   208, 1, 36, 254, 0, 0,
    118, 255, 209, 3, 36, 254, 0, 0, 118, 255, 251, 2, 36, 254, 0, 0, 118, 255, 166, 2, 36, 254, 0, 0,
    133, 255, 113, 2, 36, 254, 0, 0, 126, 255, 67,  2, 36, 254, 0, 0, 126, 255, 208, 1, 36, 254, 0, 0,
};

SVECTOR D_80122668[6] IN_RODATA = {
    { 2503, 894, 0, 0 },  { 3819, 1278, 0, 0 },  { 5198, 1406, 0, 0 },
    { -2503, 894, 0, 0 }, { -3819, 1278, 0, 0 }, { -5198, 1406, 0, 0 },
};

S10RingDef D_80122698[6] IN_RODATA = {
    {
        {
            85, 85,  85,  21,  85,  85,  85,  21,  227, 56,  142, 35,
            29, 199, 113, 252, 171, 170, 170, 234, 171, 170, 170, 234,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
};

S10RingDef D_80122728[5] IN_RODATA = {
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
};

S10RingDef D_801227A0[6] IN_RODATA = {
    {
        {
            85, 85,  85,  21,  85,  85,  85,  21,  85, 85,  85,  21,
            29, 199, 113, 252, 171, 170, 170, 234, 29, 199, 113, 220,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
    {
        {
            142, 227, 56,  14,  170, 170, 170, 10,  170, 170, 170, 10,
            29,  199, 113, 252, 86,  85,  85,  245, 86,  85,  85,  245,
        },
    },
};

S10RingDef D_80122830[5] IN_RODATA = {
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
};

s32 D_801228A8[900] IN_RODATA = {
#include "assets/s10/D_801228A8.inc"
};

Vec3 D_801236B8 IN_RODATA = { 0, 0, 32768 };

u8 D_801236C4[20] IN_RODATA = { 192, 192, 64, 36, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801236D8[12] IN_RODATA = { 0, 4, 0, 0, 64, 64, 0, 82, 15, 0, 0, 0 };

SVECTOR D_801236E4[1] IN_RODATA = { { 0, 56, 35, 0 } };

SVECTOR D_801236EC[6] IN_RODATA = {
    { 0, 0, 1536, 0 }, { 426, 0, 1590, 0 },  { 768, 0, 1426, 0 },
    { 0, 0, 1536, 0 }, { -426, 0, 1590, 0 }, { -768, 0, 1426, 0 },
};

u8 D_8012371C[16] IN_RODATA = { 255, 255, 128, 82, 30, 0, 0, 0, 5, 0, 0, 16, 0, 0, 0, 0 };

s32 D_80139760[22] = {
    32592, 35032, 36144, 37240, 38416, 39336, 0x00026F94, 0x00026F94, 0x00026F94, 0x00026F94, 0x00026F94,
    33812, 35588, 36692, 37828, 38876, 39892, 0x000270A0, 0x000270A0, 0x000270A0, 0x000270A0, 0x000270A0,
};

s32 D_801397BC FILE_BSS = 0;

s32 D_801397C0 FILE_BSS = 0;

s32 D_801397C4 FILE_BSS = 0;

S10Ringed *D_801397C8 FILE_BSS = 0;

void func_80130334(Follower *obj, Vec3 *target, s32 pull, s32 drag)
{
    Vec3 d;

    d.x = target->x - obj->pos.x;
    d.y = target->y - obj->pos.y;
    d.z = target->z - obj->pos.z;
    d.x = (d.x >> 12) * pull;
    d.y = (d.y >> 12) * pull;
    d.z = (d.z >> 12) * pull;
    obj->accel.x += d.x;
    obj->accel.y += d.y;
    obj->accel.z += d.z;
    obj->vel.x += obj->accel.x;
    obj->vel.y += obj->accel.y;
    obj->vel.z += obj->accel.z;
    d.x = (obj->vel.x >> 12) * drag;
    d.y = (obj->vel.y >> 12) * drag;
    d.z = (obj->vel.z >> 12) * drag;
    obj->vel.x -= d.x;
    obj->vel.y -= d.y;
    obj->vel.z -= d.z;
    obj->pos.x += obj->vel.x;
    obj->pos.y += obj->vel.y;
    obj->pos.z += obj->vel.z;
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    if (obj->pos.x - target->x > obj->bounds[0].x)
    {
        obj->pos.x = target->x + obj->bounds[0].x;
    }
    if (obj->pos.x - target->x < obj->bounds[1].x)
    {
        obj->pos.x = target->x + obj->bounds[1].x;
    }
    if (obj->pos.y - target->y > obj->bounds[0].y)
    {
        obj->pos.y = target->y + obj->bounds[0].y;
    }
    if (obj->pos.y - target->y < obj->bounds[1].y)
    {
        obj->pos.y = target->y + obj->bounds[1].y;
    }
    if (obj->pos.z - target->z > obj->bounds[0].z)
    {
        obj->pos.z = target->z + obj->bounds[0].z;
    }
    if (obj->pos.z - target->z < obj->bounds[1].z)
    {
        obj->pos.z = target->z + obj->bounds[1].z;
    }
}

static __inline__ void setLightSource(s32 count, Matrix *light)
{
    Obj18 *render = &D_800A7D18;

    render->unk70 = count;
    render->unk74 = light;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 8 instructions are in another order or use other registers */
static __inline__ void initBossLock(S10Ringed *obj, Vec3 *pos, s32 size, s32 kind)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initBossGlow(S10Ringed *obj, Vec3 *pos, s32 size)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void clearVec(Vec3 *v)
{
    v->x = 0;
    v->y = 0;
    v->z = 0;
}

static __inline__ void initPart(S10RingPart *part, void *joint, void *def, void *model)
{
    part->pos = joint;
    part->spin.accel.x = 0;
    part->spin.accel.y = 0;
    part->spin.accel.z = 0;
    part->spin.speed.x = 0;
    part->spin.speed.y = 0;
    part->spin.speed.z = 0;
    part->spin.pos.x = 0;
    part->spin.pos.y = 0;
    part->spin.pos.z = 0;
    part->end.x = 0;
    part->end.y = 0;
    part->end.z = 0;
    part->def = def;
    part->model = model;
}

/* sets the first render state, whatever the current one is */
static __inline__ void setBaseTexture(s32 tpage, s32 x, s32 y)
{
    RenderStack *stack = &D_800A7CD0;
    s32 top = stack->top;

    stack->top = 0;
    setRenderTexture(tpage, x, y);
    setRenderPackedSemi(0x808080);
    stack->top = top;
}

static __inline__ void setFlag1(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void initLinked2(S10RingPart *prev, S10RingPart *part, void *def, void *model)
{
    initPart(part, &prev->end, def, model);
}

static __inline__ s16 lookSine(s32 index)
{
    return ((S10SinTab *) PSX_SPAD(0x1F80039C))->sine[index];
}

s32 func_80130598(void *arg0)
{
    S10Ringed *obj = func_8007A198(arg0, sizeof(S10Ringed), func_80130B5C, func_80130D4C, func_8013429C);
    Obj7F4 *player;
    Vec3 *tip;
    s16 *trig;
    S10RingPart *prev;
    s32 i;
    s32 j;
    s16 sine;
    s16 cosine;

    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_801236B8.x + player->pos.x;
    obj->motion.pos.y = D_801236B8.y + player->pos.y;
    obj->motion.pos.z = D_801236B8.z + player->pos.z;
    D_801397C8 = (void *) obj;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->modelA, D_8009C03C + 0x1E54);
    func_8006730C(&obj->modelB, D_8009C03C + 0x65C8);
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    for (i = 0; i < 12; i++)
    {
        clearVec(&obj->joints[i]);
    }
    for (i = 0; i < 6; i++)
    {
        clearVec(&obj->muzzles[i]);
    }
    initBossGlow(obj, &obj->motion.pos, 0x600);
    initBossLock(obj, &obj->motion.pos, 0x20000, 0x10);
    obj->lock.unk38 = 0x10;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
    obj->health = 0x3A98;
    obj->isActive = 1;
    obj->hasRing = 1;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk1E4 = 0;
    obj->unk1E8 = 0;
    obj->unk1EC = 0;
    obj->animTimer = 0;
    sine = lookSine(0x40000000 >> 0x13);
    cosine = lookSine((0x40000000 >> 0x13) + 0x800);
    ((s16(*)[3]) obj->light.m)[0][0] = 0x1000;
    ((s16(*)[3]) obj->light.m)[0][1] = 0;
    ((s16(*)[3]) obj->light.m)[0][2] = 0;
    ((s16(*)[3]) obj->light.m)[1][0] = 0;
    ((s16(*)[3]) obj->light.m)[1][1] = cosine;
    ((s16(*)[3]) obj->light.m)[1][2] = -sine;
    ((s16(*)[3]) obj->light.m)[2][0] = 0;
    ((s16(*)[3]) obj->light.m)[2][1] = sine;
    ((s16(*)[3]) obj->light.m)[2][2] = cosine;
    obj->light.t[0] = obj->light.t[1] = obj->light.t[2] = 0;
    setBaseTexture(0x2E, 0x28, 0xE6);
    setLightSource(5, &obj->light);
    for (j = 0; j < 6; j++)
    {
        initPart(&obj->ring[j], &obj->joints[j], &D_80122698[j], (void *) (D_80139760[j] + D_8009C03C));
    }
    for (j = 0; j < 5; j++)
    {
        initLinked2(&obj->ring[j + 5], &obj->ring[j + 6], &D_80122728[j],
                    (void *) (D_80139760[j + 6] + D_8009C03C));
    }
    for (j = 0; j < 6; j++)
    {
        initPart(&obj->ring[j + 11], &obj->joints[j + 6], &D_801227A0[j],
                 (void *) (D_80139760[j + 11] + D_8009C03C));
    }
    for (j = 0; j < 5; j++)
    {
        initLinked2(&obj->ring[j + 16], &obj->ring[j + 17], &D_80122830[j],
                    (void *) (D_80139760[j + 17] + D_8009C03C));
    }
    func_80125968((S10Obj_80125968 *) &obj->trail);
    obj->phase = 0;
    obj->color = 0;
    obj->marker = 0;
    D_801397BC = 0;
    D_801397C0 = 0;
    setFlag0();
    setFlag1();
    D_801397C4 = D_801228A8[0];
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
    func_8013962C();
}
#else
INCLUDE_ASM("asm/s10/nonmatchings/boss", func_80130598);
#endif

static __inline__ s32 isNearPlayer(S10Ringed *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->pos.z;
    return abs(d) <= range;
}

void func_80130B5C(S10Ringed *arg0)
{
    Vec3 pull;

    func_8013157C(arg0);
    func_80133774(arg0);
    if (!isNearPlayer(arg0, 0x20000))
    {
        s32 factor = 0x28;
        pull.x = D_8009C064->pos.x - arg0->motion.pos.x;
        pull.y = D_8009C064->pos.y - arg0->motion.pos.y;
        pull.z = D_8009C064->pos.z - arg0->motion.pos.z;
        pull.x *= factor;
        pull.y *= factor;
        pull.z *= factor;
        arg0->motion.accel.x += pull.x;
        arg0->motion.accel.y += pull.y;
        arg0->motion.accel.z += pull.z;
    }
    func_80078A9C(&pull, &D_8009C064->pos, &arg0->motion.pos);
    func_80078014(&arg0->light, &pull);
    if (D_801397C4 < 0)
    {
        D_801397C4++;
    }
    else
    {
        s32 value;
        D_801397BC++;
        value = D_801228A8[D_801397BC];
        D_801397C4 = value;
        if (value == 0x40000000)
        {
            D_801397BC = 0;
            D_801397C4 = 0;
        }
    }
    if (D_801397C0 != 0 || D_801397BC >= 0x384)
    {
        D_801397BC = 0;
    }
}

static __inline__ void drawRingPart(S10RingPart *part)
{
    Vec3 *pos = part->pos;

    pushTranslateFar(pos);
    if (!isOutOfView(0x1000))
    {
        rotateMatrix(&part->spin.pos);
        func_8006D0BC(part->model, 0);
    }
    popMatrix();
}

void func_80130D4C(S10Ringed *obj)
{
    s32 i;

    if (obj->isActive == 0)
    {
        return;
    }
    obj->color = func_80079AF4(0x2040C0, 0x208080, (getSine(obj->phase) + 0x1000) / 2);
    obj->phase += 0x2222222;
    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x2000))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        pushRenderTop();
        setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
        setRenderColor(0x80, 0x80, 0x20);
        func_80066E88(&obj->modelA);
        func_80066E88(&obj->modelB);
        popRenderState();
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && obj->lock.unk24 > 0)
    {
        func_80065B0C(obj->lock.pos, &obj->lock.pad34);
    }
    if (obj->hasRing != 0)
    {
        pushRenderTop();
        setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
        setRenderPacked(obj->color);
        for (i = 0; i < 22; i++)
        {
            drawRingPart(&obj->ring[i]);
        }
        popRenderState();
    }
    func_80125A04(&obj->trail);
}

static __inline__ s32 randomKick(void)
{
    return (nextRandom() >> 0x10) * 1619 - 0x329161F;
}

static __inline__ void setRingedPosition(S10Ringed *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void advanceRinged(S10Ringed *obj)
{
    {
        s32 size = obj->modelA.def->vertexCount * 12;

        if (obj->modelA.frame < obj->modelA.end - size)
        {
            obj->modelA.frame += size;
        }
    }
    {
        s32 size = obj->modelB.def->vertexCount * 12;

        if (obj->modelB.frame < obj->modelB.end - size)
        {
            obj->modelB.frame += size;
        }
    }
}

static __inline__ void linkRinged(S10Ringed *obj)
{
    Lock *lock = &obj->lock;
    Glow *glow = &obj->glow;

    if (obj->isActive != 0)
    {
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2))
        {
            Obj20 *list = &D_800A7EF8;

            obj->glow.unkC = list->unkC;
            list->unkC = (s32) glow;
        }
        obj->lock.unk1 = 0;
        if (!(obj->lock.unk2 & 2))
        {
            Obj20 *list = &D_800A7EF8;

            obj->lock.unkC = list->unk1C;
            list->unk1C = (s32) lock;
            if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
            {
                ((Obj18_2 *) list->unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
            if (lock->unk2C > 0)
            {
                lock->unk2C--;
            }
        }
    }
}

static __inline__ void placeMuzzles(S10Ringed *obj)
{
    Matrix matrix;

    func_80078014(&matrix, &obj->ring[0].spin.pos);
    matrix.t[0] = obj->joints[0].x;
    matrix.t[1] = obj->joints[0].y;
    matrix.t[2] = obj->joints[0].z;
    placeShipLocks(&obj->muzzles[0], NULL, &D_80122668[0], NULL, 3, 0, &matrix);
    func_80078014(&matrix, &obj->ring[11].spin.pos);
    matrix.t[0] = obj->joints[6].x;
    matrix.t[1] = obj->joints[6].y;
    matrix.t[2] = obj->joints[6].z;
    placeShipLocks(&obj->muzzles[3], NULL, &D_80122668[3], NULL, 3, 0, &matrix);
}

static __inline__ s32 randomBelow6(void)
{
    return (nextRandom() >> 0x10) * 6 >> 16;
}

void func_8013157C(S10Ringed *obj)
{
    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 1:
            break;
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            if (obj->health > 0)
            {
                setBossGauge(D_8009C054, obj->health -= obj->glow.unk6);
            }
            else
            {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0)
                {
                    addLockBonus(bonus);
                }
            }
            break;
        }
        switch (obj->lock.unk1)
        {
        case 7:
        case 8:
        {
            Vec3 kick;

            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04(obj, &obj->motion.pos, D_8001567C, 0x1A);
            if (obj->health > 0)
            {
                setBossGauge(D_8009C054, obj->health -= obj->lock.damage);
            }
            kick.x = randomKick();
            kick.y = randomKick();
            kick.z = randomKick();
            obj->spin.accel.x += kick.x;
            obj->spin.accel.y += kick.y;
            obj->spin.accel.z += kick.z;
            func_8005C0A4(obj, &obj->motion.pos, D_801236C4);
            break;
        }
        }
        if (obj->health <= 0)
        {
            D_8009C064->unk1A0 = 1;
            obj->mode = 2;
            obj->step = 0;
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_80131E00(obj);
        break;
    case 1:
        func_80132A3C(obj);
        break;
    case 2:
        func_8013307C(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    if (obj->animTimer > 0)
    {
        advanceRinged(obj);
        obj->animTimer--;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setRingedPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeShipLocks(obj->joints, NULL, D_80122608, NULL, 18, 0, &obj->matrix);
    placeMuzzles(obj);
    if (obj->isActive != 0 && obj->hasRing != 0)
    {
        func_80073CB0(obj, &obj->muzzles[randomBelow6()], D_801236D8);
    }
    if (obj->health > 0 && !(obj->lock.unk2 & 2))
    {
        linkRinged(obj);
    }
}

/* the enemy follows a script: negative entries repeat the command before them */
static __inline__ s32 getCommand(void)
{
    if (D_801228A8[D_801397BC] < 0)
    {
        return D_801228A8[D_801397BC - 1];
    }
    return D_801228A8[D_801397BC];
}

static __inline__ s32 randomBelow3(void)
{
    return (s32) ((nextRandom() >> 0x10) * 3) >> 16;
}

static __inline__ void facePlayer(S10Ringed *obj)
{
    Vec3 angle;

    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle.x;
    obj->spin.pos.y = angle.y;
    obj->spin.pos.z = angle.z;
}

static __inline__ void pushRinged(S10Ringed *obj, Motion *motion, s32 factor)
{
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, factor);
}

void func_80131E00(S10Ringed *obj)
{
    Vec3 dir;
    Vec3 aim;
    Motion *motion;
    s32 i;

    if (getCommand() & 1)
    {
        obj->spin.accel.y += 0xA1D139;
    }
    if (getCommand() & 2)
    {
        obj->spin.accel.y += -0xA1D139;
    }
    if (getCommand() & 4)
    {
        obj->spin.accel.x += 0xA1D139;
    }
    if (getCommand() & 8)
    {
        obj->spin.accel.x += -0xA1D139;
    }
    if (getCommand() & 0x400)
    {
        func_80079DA8(&dir, D_801236E4, &obj->spin.pos);
        dir.x <<= 12;
        dir.y <<= 12;
        dir.z <<= 12;
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->ring[0].spin.accel.z += -0xA1D139;
        obj->ring[11].spin.accel.z += 0xA1D139;
        obj->unk1E4 = 0;
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x51);
    }
    else if (obj->unk1E4 == 0)
    {
        if (obj->animTimer == 0)
        {
            func_80067358(&obj->modelA, D_8009C03C + 0x298D8, 0x1F);
            func_80067358(&obj->modelB, D_8009C03C + 0x2B18C, 0x1F);
            obj->animTimer = 0x1F;
        }
        obj->unk1E4 = 1;
    }
    if (getCommand() & 0x200)
    {
        obj->ring[0].spin.accel.z += 0xA1D139;
        obj->ring[11].spin.accel.z -= 0xA1D139;
    }
    if (getCommand() & 0x10)
    {
        if (obj->unk1E8 <= 0)
        {
            s32 i = randomBelow3();

            func_8012FD18(obj, &obj->muzzles[i], &obj->spin.pos);
            func_8012FD18(obj, &obj->muzzles[i + 3], &obj->spin.pos);
            obj->unk1E8 = 6;
            playSoundAt(&obj->motion.pos, 2, 2);
        }
        else
        {
            obj->unk1E8--;
        }
    }
    else
    {
        obj->unk1E8 = 0;
    }
    if ((getCommand() & 0x10000) || (getCommand() & 0x80000))
    {
        if (obj->animTimer == 0)
        {
            func_80067358(&obj->modelA, D_8009C03C + 0x2719C, 0x1F);
            func_80067358(&obj->modelB, D_8009C03C + 0x28A50, 0x1F);
            obj->animTimer = 0x1F;
        }
    }
    if (getCommand() & 0x80)
    {
        if (obj->unk1EC <= 0)
        {
            gte_SetRotMatrix(&obj->matrix);
            for (i = 0; i < 6; i++)
            {
                gte_ldv0(&D_801236EC[i]);
                gte_rtv0();
                gte_stlvnl(&aim);
                func_80125BDC(obj, &obj->muzzles[i], &aim);
            }
            playSoundAt(&obj->motion.pos, 2, 1);
            obj->unk1EC = 6;
        }
        else
        {
            obj->unk1EC--;
        }
    }
    else
    {
        obj->unk1EC = 0;
    }
    if (getCommand() & 0x40000)
    {
        obj->mode = 1;
        obj->step = 0;
    }
    if (getCommand() & 0x800000)
    {
        func_8007897C(&aim, 0x1000, D_8009C064->unk60, D_8009C064->unk64);
        aim.x += D_8009C064->pos.x;
        aim.y += D_8009C064->pos.y;
        aim.z += D_8009C064->pos.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = aim.x;
        obj->motion.pos.y = aim.y;
        obj->motion.pos.z = aim.z;
        facePlayer(obj);
    }
    motion = &obj->motion;
    func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
    obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
    obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    obj->ring[0].spin.accel.z += getTurn(0, obj->ring[0].spin.pos.z, 0x51);
    obj->ring[11].spin.accel.z += getTurn(0, obj->ring[11].spin.pos.z, 0x51);
    pushRinged(obj, motion, 0xCC);
    updateSpin(&obj->spin, 0x333);
}

static __inline__ void unlockWarper(S10Ringed *obj)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->glow.unk1 = 0;
    obj->lock.unk1 = 0;
    obj->lock.unk2 |= 2;
}

void func_80132A3C(S10Ringed *obj)
{
    Vec3 dir;
    Vec3 *pos;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
        playSound(2, 3);
    case 1:
        if (--obj->timer < 0)
        {
            obj->isActive = 0;
            unlockWarper(obj);
            func_8003B7D8(obj->node);
            obj->timer = 0x3C;
            obj->step++;
            func_8012594C((Obj14_2 *) &obj->trail, (s32) &obj->motion.pos);
        }
        break;
    case 2:
        func_80125974((Spring *) &obj->trail, 0x16C1);
        if (--obj->timer < 0)
        {
            pos = &obj->motion.pos;
            obj->timer = 0x1E;
            obj->step++;
            func_8007897C(pos, -0x800, D_8009C064->unk60, D_8009C064->unk64);
            obj->motion.pos.x += D_8009C064->pos.x;
            obj->motion.pos.y += D_8009C064->pos.y;
            obj->motion.pos.z += D_8009C064->pos.z;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->spin.pos.x = D_8009C064->unk8C;
            obj->spin.pos.y = D_8009C064->unk90;
            obj->spin.pos.z = D_8009C064->unk94;
            obj->spin.speed.x = 0;
            obj->spin.speed.y = 0;
            obj->spin.speed.z = 0;
            obj->isActive = 1;
            obj->lock.unk2 &= ~2;
            func_8003B7A8(obj->node, pos, 0x2000);
            func_80050A54(obj, pos, D_8012371C);
            playSound(3, 0);
            setTarget(pos);
        }
        break;
    case 3:
        func_80125974((Spring *) &obj->trail, 0x16C1);
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->step++;
            func_80125968((S10Obj_80125968 *) &obj->trail);
            func_8012521C(obj, &obj->motion.pos, (S10Obj_8012521C *) &obj->spin.pos);
            playSoundB(5, 2);
        }
        break;
    case 4:
        func_8007897C(&dir, -0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        if (--obj->timer < 0)
        {
            obj->mode = 0;
            obj->step = 0;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x333);
}

u8 D_80123740[36] IN_RODATA = {
    0, 0, 0,   0,   0,   0,   0, 0, 0, 0, 0,   0, 0, 232, 255, 255, 0, 0,
    0, 0, 217, 197, 235, 255, 0, 0, 0, 0, 153, 1, 0, 0,   226, 255, 1, 0,
};

u8 D_80123764[16] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

SVECTOR D_80123774[10] IN_RODATA = {
    { 2464, -4972, 0, 0 }, { 314, -911, -2, 0 },   { 314, -911, -2, 0 },  { 314, -911, -2, 0 },
    { 314, -911, -2, 0 },  { -2464, -4972, 0, 0 }, { -314, -911, -2, 0 }, { -314, -911, -2, 0 },
    { -314, -911, -2, 0 }, { -314, -911, -2, 0 },
};

static __inline__ void unlockRinged(S10Ringed *obj)
{
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void turnSpin(S10Ringed *obj, s32 x, s32 y, s32 z, s32 strength)
{
    Vec3 turn;

    turn.x = x - obj->spin.pos.x;
    turn.y = y - obj->spin.pos.y;
    turn.z = z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, strength);
    turn.y = scaleFixed(turn.y, strength);
    turn.z = scaleFixed(turn.z, strength);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void moveRinged(S10Ringed *obj)
{
    updateMotion(&obj->motion, 0x199);
}

static __inline__ void spinRinged(S10Ringed *obj)
{
    updateSpin(&obj->spin, 0x199);
}

void func_8013307C(S10Ringed *obj)
{
    Vec3 pull;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x3C;
        obj->step++;
        unlockRinged(obj);
        countKill();
        D_8009C048.unk0 += 0x186A0;
        emptyGauge(D_8009C054);
        func_80076CD4();
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->step++;
            obj->marker = func_8004EA58(obj, &obj->motion.pos, D_80123740);
            playSound(5, 0);
            setLightSource(0, NULL);
            func_80067358(&obj->modelA, D_8009C03C + 0x298D8, 0x1F);
            func_80067358(&obj->modelB, D_8009C03C + 0x2B18C, 0x1F);
            obj->animTimer = 0;
        }
        break;
    case 2:
    {
        pull.x = D_8009C064->pos.x - obj->motion.pos.x;
        pull.y = D_8009C064->pos.y - obj->motion.pos.y;
        pull.z = D_8009C064->pos.z - obj->motion.pos.z;
        pull.x *= 4;
        pull.y *= 4;
        pull.z *= 4;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
        func_80078A9C(&pull, &obj->motion.pos, &D_8009C064->pos);
        turnSpin(obj, pull.x, pull.y, pull.z, 0x28);
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->hasRing = 0;
            obj->step++;
            playSoundB(5, 1);
            func_80067358(&obj->modelA, D_8009C03C + 0x2C014, 0x5B);
            obj->animTimer = 0x5B;
        }
        break;
    }
    case 3:
        if (--obj->timer == 1 && obj->marker != NULL)
        {
            TASK(obj->marker)->update = 0;
            return;
        }
        if (obj->timer < 0)
        {
            obj->step++;
            func_800579BC(D_8009C064, D_80123764);
            playSoundB(3, 0);
            func_80124728(obj, &obj->motion.pos);
            func_8003B7D8(obj->node);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    moveRinged(obj);
    spinRinged(obj);
}

/* starts the work matrix as a uniform scale at a position */
static __inline__ void placeOnJoint(s32 scale, Vec3 *pos)
{
    *(s32 *) WORK_MATRIX = scale;
    ((MatrixPair *) WORK_MATRIX)[1].xy = 0;
    ((MatrixPair *) WORK_MATRIX)[2].xy = scale;
    ((MatrixPair *) WORK_MATRIX)[3].xy = 0;
    ((MatrixPair *) WORK_MATRIX)[4].xy = scale;
    WORK_MATRIX->t[0] = pos->x;
    WORK_MATRIX->t[1] = pos->y;
    WORK_MATRIX->t[2] = pos->z;
}

/* finds the end of a segment of the ring, where the next one hangs */
static __inline__ void placeEnd(S10RingPart *part, SVECTOR *offset)
{
    Vec3 *end = &part->end;

    placeOnJoint(0x1000, part->pos);
    func_80078014(WORK_ROTATION, &part->spin.pos);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(end, offset, WORK_MATRIX);
}

void func_80133774(S10Ringed *obj)
{
    func_80130334((Follower *) &obj->ring[0], &obj->spin.pos, 0x28, 0x333);
    func_80130334((Follower *) &obj->ring[1], &obj->ring[0].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[2], &obj->ring[1].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[3], &obj->ring[2].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[4], &obj->ring[3].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[5], &obj->ring[4].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[11], &obj->spin.pos, 0x28, 0x333);
    func_80130334((Follower *) &obj->ring[12], &obj->ring[11].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[13], &obj->ring[12].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[14], &obj->ring[13].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[15], &obj->ring[14].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[16], &obj->ring[15].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[6], &obj->ring[5].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[7], &obj->ring[6].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[8], &obj->ring[7].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[9], &obj->ring[8].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[10], &obj->ring[9].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[17], &obj->ring[16].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[18], &obj->ring[17].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[19], &obj->ring[18].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[20], &obj->ring[19].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[21], &obj->ring[20].spin.pos, 0x28, 0xCC);
    placeEnd(&obj->ring[5], &D_80123774[0]);
    placeEnd(&obj->ring[6], &D_80123774[1]);
    placeEnd(&obj->ring[7], &D_80123774[2]);
    placeEnd(&obj->ring[8], &D_80123774[3]);
    placeEnd(&obj->ring[9], &D_80123774[4]);
    placeEnd(&obj->ring[16], &D_80123774[5]);
    placeEnd(&obj->ring[17], &D_80123774[6]);
    placeEnd(&obj->ring[18], &D_80123774[7]);
    placeEnd(&obj->ring[19], &D_80123774[8]);
    placeEnd(&obj->ring[20], &D_80123774[9]);
}

s32 func_80134284(void)
{
    return D_801397C8->health > 0;
}

void func_8013429C(void)
{
}
