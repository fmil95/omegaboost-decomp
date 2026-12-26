#include "common.h"
#include "wall.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120A98[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_80120AA8[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_80120AC8[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_80120AD8[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_80120AF8[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120B1C[18] IN_RODATA = {
    0,     63301,      0,   1900,       0,    59333,      0x00030000, 5476,       0x13BAF7ED,
    64818, 0x08AEED02, 824, 0xF752EC5B, 1640, 0xEC8AF7B5, 1854,       0x0043F894, 190,
};

S5WallDef D_80120B64[3] IN_RODATA = {
    { 4, (void *) &D_80120A98, (void *) &D_80120AA8, 52868 },
    { 4, (void *) &D_80120AC8, (void *) &D_80120AD8, 55168 },
    { 9, (void *) &D_80120AF8, (void *) &D_80120B1C, 56828 },
};

u8 D_80120B94[20] IN_RODATA = { 48, 56, 72, 36, 51, 1, 0, 0, 128, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 8 instructions are in another order or use other registers */
static __inline__ void setRotZ(MATRIX *m, u32 angle)
{
    s16 sine = sineAt(angle >> 0x13);
    s16 cosine = sineAt((angle >> 0x13) + 0x800);

    m->m[0][0] = cosine;
    m->m[0][1] = -sine;
    m->m[0][2] = 0;
    m->m[1][0] = sine;
    m->m[1][1] = cosine;
    m->m[1][2] = 0;
    m->m[2][0] = 0;
    m->m[2][1] = 0;
    m->m[2][2] = 0x1000;
    m->t[2] = 0;
    m->t[1] = 0;
    m->t[0] = 0;
}

static __inline__ void transformPoints(MATRIX *m, Vec3 *out, SVec4 *in, s32 count)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(out, in, count);
}

#define initWallM(obj, n, mod) \
    { \
        s32 count_ = n; \
        s32 model_ = mod; \
\
        (obj)->count = count_; \
        (obj)->model = model_; \
    }

static __inline__ void setWall(S5Wall *obj, s32 count, s32 model)
{
    obj->count = count;
    obj->model = model + D_8009C03C;
}

void func_80123198(void *arg0, s32 id, s32 z, u32 angle)
{
    S5Wall *obj;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S5Wall), func_801233E4, func_80123638, func_80123890);
    setWall(obj, D_80120B64[id].count, D_80120B64[id].model);
    obj->points = func_8007A53C(obj->count * sizeof(Vec3));
    obj->boxes = func_8007A53C(obj->count * sizeof(Glow));
    setRotZ(&obj->mtx, angle);
    z += D_8009C064->pos.z;
    obj->mtx.t[0] = 0;
    obj->mtx.t[1] = 0;
    obj->mtx.t[2] = z;
    for (i = obj->count - 1; i >= 0; i--)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], D_80120B64[id].sizes[i], 5);
        obj->boxes[i].unk18 = 0;
    }
    transformPoints(&obj->mtx, obj->points, D_80120B64[id].verts, obj->count);
}
#else
INCLUDE_ASM("asm/s5/nonmatchings/wall", func_80123198);
#endif

void func_801233E4(S5Wall *arg0)
{
    s32 i;
    Obj7F4 *player;

    for (i = arg0->count - 1; i >= 0; i--)
    {
        switch ((u8) arg0->boxes[i].unk1)
        {
        case 2:
            func_800735E0(arg0, (void *) arg0->boxes[i].unk8, D_80017058);
            playSoundNear((void *) arg0->boxes[i].unk8, D_8009C018 + 4);
            if (++D_8009C018 >= 3)
            {
                D_8009C018 = 0;
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(arg0, &D_8009C064->pos, (s32) D_80120B94);
            playSoundNearA(&D_8009C064->pos, 3, 0);
            break;
        }
        linkBox(&arg0->boxes[i]);
    }
    player = D_8009C064;
    if (arg0->mtx.t[2] + 0x20000 < player->pos.z)
    {
        killTask(arg0);
    }
}

void func_80123638(Obj28 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}

void func_80123890(Obj30_2 *arg0)
{
    func_8007A6BC((void *) arg0->unk2C);
    func_8007A6BC((void *) arg0->unk28);
}
