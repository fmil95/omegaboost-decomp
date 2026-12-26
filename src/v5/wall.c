#include "common.h"
#include "wall.h"
#include "mine.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120B00[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_80120B10[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_80120B30[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_80120B40[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_80120B60[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120B84[18] IN_RODATA = {
    0x00060000, 63301,      0,   1900,       0,    59333,      0x00030000, 5476,       0x13BAF7ED,
    64818,      0x08AEED02, 824, 0xF752EC5B, 1640, 0xEC8AF7B5, 1854,       0x0043F894, 190,
};

V5WallDef D_80120BCC[3] IN_RODATA = {
    { 4, (void *) &D_80120B00, (void *) &D_80120B10, 28488 },
    { 4, (void *) &D_80120B30, (void *) &D_80120B40, 30788 },
    { 9, (void *) &D_80120B60, (void *) &D_80120B84, 32448 },
};

u8 D_80120BFC[20] IN_RODATA = { 88, 96, 112, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 8 instructions are in another order or use other registers */
static __inline__ s16 sineAt2(u32 index)
{
    return ((V5Scratch *) PSX_SPAD(0x1F800000))->sines[index];
}

static __inline__ void setRotZ(MATRIX *m, u32 angle)
{
    s16 sine = sineAt2(angle >> 0x13);
    s16 cosine = sineAt2((angle >> 0x13) + 0x800);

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

static __inline__ void setWall(V5Wall *obj, s32 count, s32 model)
{
    obj->count = count;
    obj->model = model + D_8009C03C;
}

void func_8012244C(void *arg0, s32 id, s32 z, u32 angle)
{
    V5Wall *obj;
    s32 i;

    obj = func_8007A198(arg0, sizeof(V5Wall), func_80122698, func_801228EC, func_80122B44);
    setWall(obj, D_80120BCC[id].count, D_80120BCC[id].model);
    obj->points = func_8007A53C(obj->count * sizeof(Vec3));
    obj->boxes = func_8007A53C(obj->count * sizeof(Glow));
    setRotZ(&obj->mtx, angle);
    z += D_8009C064->pos.z;
    obj->mtx.t[0] = 0;
    obj->mtx.t[1] = 0;
    obj->mtx.t[2] = z;
    for (i = obj->count - 1; i >= 0; i--)
    {
        setupGlow(&obj->boxes[i], &obj->points[i], D_80120BCC[id].sizes[i], 0x3E8);
        obj->boxes[i].unk18 = 0;
    }
    transformPoints(&obj->mtx, obj->points, D_80120BCC[id].verts, obj->count);
}
#else
INCLUDE_ASM("asm/v5/nonmatchings/wall", func_8012244C);
#endif

static __inline__ void linkBox(Glow *box)
{
    box->unk1 = 0;
    if (!(box->unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ s16 playSoundFromA(SoundState *snd, u32 pos, s32 kind, s16 id)
{
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playSoundNearA(void *pos, s32 kind, s16 id)
{
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFromA(getSound(), screenPos, kind, id);
}

void func_80122698(V5Wall *arg0)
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
            func_8005C0A4(arg0, &D_8009C064->pos, (s32) D_80120BFC);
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

void func_801228EC(Obj28 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}

void func_80122B44(Obj30_2 *arg0)
{
    func_8007A6BC((void *) arg0->unk2C);
    func_8007A6BC((void *) arg0->unk28);
}

void func_80122B7C(void)
{
}

void func_80122B84(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x48888888U);
    func_8012244C(arg0, 0, 0x11000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x12000, 0x29F49F49U);
    func_8012244C(arg0, 1, 0x13000, 0xC93E93E9U);
    func_8012244C(arg0, 1, 0x14000, 0x4E38E38EU);
    func_8012244C(arg0, 1, 0x15000, 0x9BBBBBBBU);
    func_8012244C(arg0, 1, 0x16000, 0x53333333U);
    func_8012244C(arg0, 1, 0x17000, 0x1D27D27DU);
    func_801211A8(arg0, 0x1800, 0x80000000U);
}

void func_80122C8C(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0xCFA4FA4FU);
    func_8012244C(arg0, 0, 0x11000, 0x53333333U);
    func_8012244C(arg0, 1, 0x12000, 0x238E38E3U);
    func_8012244C(arg0, 1, 0x13000, 0x905B05B0U);
    func_8012244C(arg0, 1, 0x14000, 0x1B05B05BU);
    func_8012244C(arg0, 1, 0x15000, 0xA7D27D27U);
    func_8012244C(arg0, 1, 0x16000, 0x45B05B05U);
    func_8012244C(arg0, 1, 0x17000, 0x7D27D27DU);
    func_801211A8(arg0, 0x1800, 0xD5555555U);
}

void func_80122D98(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0xA93E93E9U);
    func_8012244C(arg0, 1, 0x11000, 0x4EEEEEEEU);
    func_8012244C(arg0, 1, 0x12000, 0x4FA4FA4FU);
    func_8012244C(arg0, 0, 0x13000, 0x127D27D2U);
    func_8012244C(arg0, 1, 0x14000, 0x9D27D27DU);
    func_8012244C(arg0, 1, 0x15000, 0xC4444444U);
    func_8012244C(arg0, 1, 0x16000, 0x182D82D8U);
    func_8012244C(arg0, 1, 0x17000, 0x7A4FA4FAU);
    func_801211A8(arg0, 0x1800, 0xC0000000U);
}

void func_80122EA0(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x182D82D8U);
    func_8012244C(arg0, 1, 0x11000, 0xF05B05B0U);
    func_8012244C(arg0, 0, 0x12000, 0x09F49F49U);
    func_8012244C(arg0, 1, 0x13000, 0xD49F49F4U);
    func_8012244C(arg0, 0, 0x14000, 0xC93E93E9U);
    func_8012244C(arg0, 1, 0x15000, 0x127D27D2U);
    func_8012244C(arg0, 1, 0x16000, 0xA93E93E9U);
    func_8012244C(arg0, 1, 0x17000, 0xC4444444U);
    func_801211A8(arg0, 0x1800, 0xE0000000U);
}

void func_80122FA8(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x182D82D8U);
    func_8012244C(arg0, 1, 0x11000, 0x6B60B60BU);
    func_8012244C(arg0, 1, 0x12000, 0xBF49F49FU);
    func_8012244C(arg0, 1, 0x13000, 0x13333333U);
    func_8012244C(arg0, 1, 0x14000, 0x84444444U);
    func_8012244C(arg0, 1, 0x15000, 0x93E93E93U);
    func_8012244C(arg0, 1, 0x16000, 0x09F49F49U);
    func_8012244C(arg0, 1, 0x17000, 0xCE38E38EU);
    func_801211A8(arg0, 0x1800, 0xF1C71C71U);
}

void func_801230B4(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x816C16C1U);
    func_8012244C(arg0, 0, 0x11000, 0x0B60B60BU);
    func_8012244C(arg0, 1, 0x12000, 0x293E93E9U);
    func_8012244C(arg0, 1, 0x13000, 0x1DDDDDDDU);
    func_8012244C(arg0, 1, 0x14000, 0x382D82D8U);
    func_8012244C(arg0, 1, 0x15000, 0x616C16C1U);
    func_8012244C(arg0, 0, 0x16000, 0xB82D82D8U);
    func_8012244C(arg0, 1, 0x17000, 0x11111111U);
    func_801211A8(arg0, 0x1800, 0xC38E38E3U);
}

void func_801231C0(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x64444444U);
    func_8012244C(arg0, 1, 0x11000, 0x93E93E93U);
    func_8012244C(arg0, 1, 0x12000, 0x09F49F49U);
    func_8012244C(arg0, 1, 0x13000, 0x40B60B60U);
    func_8012244C(arg0, 1, 0x14000, 0xBB05B05BU);
    func_8012244C(arg0, 0, 0x15000, 0x45B05B05U);
    func_8012244C(arg0, 1, 0x16000, 0x1DDDDDDDU);
    func_8012244C(arg0, 1, 0x17000, 0xBB05B05BU);
    func_801211A8(arg0, 0x1800, 0xA0000000U);
}

void func_801232C8(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x11C71C71U);
    func_8012244C(arg0, 1, 0x11000, 0xAC16C16CU);
    func_8012244C(arg0, 1, 0x12000, 0x238E38E3U);
    func_8012244C(arg0, 0, 0x13000, 0xA38E38E3U);
    func_8012244C(arg0, 1, 0x14000, 0x5D27D27DU);
    func_8012244C(arg0, 1, 0x15000, 0xCC16C16CU);
    func_8012244C(arg0, 1, 0x16000, 0xF82D82D8U);
    func_8012244C(arg0, 1, 0x17000, 0x73E93E93U);
    func_801211A8(arg0, 0x1800, 0x80000000U);
}

void func_801233D0(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x44FA4FA4U);
    func_8012244C(arg0, 1, 0x11000, 0xBB05B05BU);
    func_8012244C(arg0, 1, 0x12000, 0xBBBBBBBBU);
    func_8012244C(arg0, 1, 0x13000, 0x20000000U);
    func_8012244C(arg0, 1, 0x14000, 0x905B05B0U);
    func_8012244C(arg0, 1, 0x15000, 0x1F49F49FU);
    func_8012244C(arg0, 1, 0x16000, 0x48888888U);
    func_8012244C(arg0, 1, 0x17000, 0x9B05B05BU);
    func_801211A8(arg0, 0x1800, 0x71C71C71U);
}

void func_801234D8(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x80B60B60U);
    func_8012244C(arg0, 1, 0x11000, 0x82222222U);
    func_8012244C(arg0, 1, 0x12000, 0xA93E93E9U);
    func_8012244C(arg0, 1, 0x13000, 0x20000000U);
    func_8012244C(arg0, 1, 0x14000, 0x82D82D82U);
    func_8012244C(arg0, 1, 0x15000, 0x9B05B05BU);
    func_8012244C(arg0, 0, 0x16000, 0x20000000U);
    func_8012244C(arg0, 1, 0x17000, 0x82D82D82U);
    func_801211A8(arg0, 0x1800, 0x71C71C71U);
}

void func_801235DC(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0xE4444444U);
    func_8012244C(arg0, 0, 0x11000, 0x37777777U);
    func_8012244C(arg0, 1, 0x12000, 0x20000000U);
    func_8012244C(arg0, 1, 0x13000, 0xBDDDDDDDU);
    func_8012244C(arg0, 1, 0x14000, 0xED82D82DU);
    func_8012244C(arg0, 1, 0x15000, 0xF8E38E38U);
    func_8012244C(arg0, 0, 0x16000, 0x84FA4FA4U);
    func_8012244C(arg0, 1, 0x17000, 0xEAAAAAAAU);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_801236E0(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x2EEEEEEEU);
    func_8012244C(arg0, 1, 0x11000, 0x16C16C16U);
    func_8012244C(arg0, 1, 0x12000, 0x84FA4FA4U);
    func_8012244C(arg0, 1, 0x13000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x14000, 0x62222222U);
    func_8012244C(arg0, 0, 0x15000, 0x22D82D82U);
    func_8012244C(arg0, 1, 0x16000, 0xE4444444U);
    func_8012244C(arg0, 1, 0x17000, 0x6EEEEEEEU);
    func_801211A8(arg0, 0x1800, 0U);
}

void func_801237E8(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x16C16C16U);
    func_8012244C(arg0, 1, 0x11000, 0x4CCCCCCCU);
    func_8012244C(arg0, 1, 0x12000, 0x22D82D82U);
    func_8012244C(arg0, 1, 0x13000, 0x2AAAAAAAU);
    func_8012244C(arg0, 1, 0x14000, 0x84FA4FA4U);
    func_8012244C(arg0, 1, 0x15000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x16000, 0x33333333U);
    func_8012244C(arg0, 1, 0x17000, 0x6EEEEEEEU);
    func_801211A8(arg0, 0x1800, 0U);
}

void func_801238F0(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x78E38E38U);
    func_8012244C(arg0, 1, 0x11000, 0x35555555U);
    func_8012244C(arg0, 1, 0x12000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x13000, 0x22D82D82U);
    func_8012244C(arg0, 0, 0x14000, 0xFBBBBBBBU);
    func_8012244C(arg0, 1, 0x15000, 0xCC16C16CU);
    func_8012244C(arg0, 1, 0x16000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x17000, 0x35555555U);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_801239F8(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0xCC16C16CU);
    func_8012244C(arg0, 1, 0x11000, 0xEAAAAAAAU);
    func_8012244C(arg0, 1, 0x12000, 0x35555555U);
    func_8012244C(arg0, 1, 0x13000, 0xC6666666U);
    func_8012244C(arg0, 1, 0x14000, 0xACCCCCCCU);
    func_8012244C(arg0, 1, 0x15000, 0x6EEEEEEEU);
    func_8012244C(arg0, 1, 0x16000, 0x82D82D82U);
    func_8012244C(arg0, 0, 0x17000, 0xFA4FA4FAU);
    func_801211A8(arg0, 0x1800, 0x15555555U);
}

void func_80123B04(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x37777777U);
    func_8012244C(arg0, 1, 0x11000, 0x20000000U);
    func_8012244C(arg0, 1, 0x12000, 0x8EEEEEEEU);
    func_8012244C(arg0, 1, 0x13000, 0x1E93E93EU);
    func_8012244C(arg0, 1, 0x14000, 0x6EEEEEEEU);
    func_8012244C(arg0, 1, 0x15000, 0xA4FA4FA4U);
    func_8012244C(arg0, 1, 0x16000, 0x493E93E9U);
    func_8012244C(arg0, 1, 0x17000, 0x20000000U);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_80123C04(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x2B60B60BU);
    func_8012244C(arg0, 1, 0x11000, 0x78E38E38U);
    func_8012244C(arg0, 1, 0x12000, 0x6FA4FA4FU);
    func_8012244C(arg0, 1, 0x13000, 0xBC71C71CU);
    func_8012244C(arg0, 1, 0x14000, 0x0D82D82DU);
    func_8012244C(arg0, 0, 0x15000, 0xC93E93E9U);
    func_8012244C(arg0, 1, 0x16000, 0xAE38E38EU);
    func_8012244C(arg0, 0, 0x17000, 0x9D27D27DU);
    func_801211A8(arg0, 0x1800, 0x20000000U);
}

void func_80123D0C(void *arg0)
{
    func_8012244C(arg0, 1, 0x10000, 0x85B05B05U);
    func_8012244C(arg0, 1, 0x11000, 0x7D27D27DU);
    func_8012244C(arg0, 1, 0x12000, 0xAEEEEEEEU);
    func_8012244C(arg0, 0, 0x13000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x14000, 0x31C71C71U);
    func_8012244C(arg0, 1, 0x15000, 0x2B60B60BU);
    func_8012244C(arg0, 1, 0x16000, 0x9B05B05BU);
    func_8012244C(arg0, 1, 0x17000, 0x1F49F49FU);
    func_801211A8(arg0, 0x1800, 0x40000000U);
}

void func_80123E14(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x6EEEEEEEU);
    func_8012244C(arg0, 1, 0x11000, 0x8EEEEEEEU);
    func_8012244C(arg0, 1, 0x12000, 0x82222222U);
    func_8012244C(arg0, 1, 0x13000, 0xBDDDDDDDU);
    func_8012244C(arg0, 1, 0x14000, 0xB9999999U);
    func_8012244C(arg0, 1, 0x15000, 0x82222222U);
    func_8012244C(arg0, 0, 0x16000, 0x8EEEEEEEU);
    func_8012244C(arg0, 1, 0x17000, 0x6EEEEEEEU);
    func_801211A8(arg0, 0x1800, 0x60000000U);
}

void func_80123F1C(void *arg0)
{
    func_8012244C(arg0, 0, 0x10000, 0x1B05B05BU);
    func_8012244C(arg0, 1, 0x11000, 0x8E38E38EU);
    func_8012244C(arg0, 1, 0x12000, 0xE0000000U);
    func_8012244C(arg0, 1, 0x13000, 0xB8E38E38U);
    func_8012244C(arg0, 1, 0x14000, 0xE8888888U);
    func_8012244C(arg0, 1, 0x15000, 0xB5555555U);
    func_8012244C(arg0, 0, 0x16000, 0x93E93E93U);
    func_8012244C(arg0, 1, 0x17000, 0x160B60B6U);
    func_801211A8(arg0, 0x1800, 0x80000000U);
}

void func_80124020(void *arg0)
{
    func_801211A8(arg0, 0x1800, 0xEAAAAAAAU);
}
