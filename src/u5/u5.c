#include "common.h"
#include "u5.h"

s32 D_80120000 IN_RODATA = 18;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[20] IN_RODATA = {
    2188, 4376, 6564, 9808, 11996, 14184, 18420, 19264, 20108, 21304, 22500, 23344, 24188, 24888, 25588,
    26080, 27276, 28472, 30772, 32432,
};

u8 D_801200DC[16] IN_RODATA = "\\OBBGM1.XA;1";

const char D_801200EC[] IN_RODATA = "(%4d)\n";

const char D_801200F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120104[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120118[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120130[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120144[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120158[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SVECTOR D_80120170 IN_RODATA = { 8192, 0, 0, 0 };

SVECTOR D_80120178[17] IN_RODATA = {
    { 8192, 0, 2048, 0 }, { 8192, 783, 1892, 0 }, { 8192, 1448, 1448, 0 }, { 8192, 1892, 783, 0 },
    { 8192, 2048, 0, 0 }, { 8192, 1892, -783, 0 }, { 8192, 1448, -1448, 0 }, { 8192, 783, -1892, 0 },
    { 8192, 0, -2048, 0 }, { 8192, -783, -1892, 0 }, { 8192, -1448, -1448, 0 }, { 8192, -1892, -783, 0 },
    { 8192, -2048, 0, 0 }, { 8192, -1892, 783, 0 }, { 8192, -1448, 1448, 0 }, { 8192, -783, 1892, 0 },
    { 8192, 0, 2048, 0 },
};

const char D_80120200[] IN_RODATA = "(%4d)\n";

const char D_80120208[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120218[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012022C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120244[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120258[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012026C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80120284 IN_RODATA = { 128, 255, 255, 82 };

s32 D_80120288 IN_RODATA = 0x52000000;

const char D_8012028C[] IN_RODATA = "(%4d)\n";

const char D_80120294[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801202A4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801202B8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801202D0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801202E4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801202F8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120310[8] IN_RODATA = { 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF };

s32 D_80120330[8] IN_RODATA = { 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF };

TrailDef D_80120350 IN_RODATA = { (s32)&D_80120310, 0, { 0, 1, 0 } };

TrailDef D_80120358 IN_RODATA = { (s32)&D_80120330, 0, { 0, 1, 0 } };

u8 D_80120360[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

const char D_8012036C[] IN_RODATA = "(%4d)\n";

const char D_80120374[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120384[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120398[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203B0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203C4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801203D8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801203F0[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_801203FC[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120404[16] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120414[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120424[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120438[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120450[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120464[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120478[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120490[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_801204A0[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_801204C0[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_801204D0[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_801204F0[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120514[18] IN_RODATA = {
    0x00060000, 63301, 0, 1900, 0, 59333, 0x00030000, 5476, 0x13BAF7ED, 64818, 0x08AEED02, 824,
    0xF752EC5B, 1640, 0xEC8AF7B5, 1854, 0x0043F894, 190,
};

U5RingType D_8012055C[3] IN_RODATA = {
    { 4, (void *)&D_80120490, (void *)&D_801204A0, 28488 },
    { 4, (void *)&D_801204C0, (void *)&D_801204D0, 30788 },
    { 9, (void *)&D_801204F0, (void *)&D_80120514, 32448 },
};

u8 D_8012058C[20] IN_RODATA = { 88, 96, 112, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_801205A0[] IN_RODATA = "(%4d)\n";

const char D_801205A8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801205B8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801205CC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801205E4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801205F8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012060C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120624[72] IN_RODATA = {
#include "assets/u5/D_80120624.inc"
};

u8 D_80120744[192] IN_RODATA = {
    0, 0, 0, 0, 45, 216, 130, 77, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 233,
    147, 62, 169, 80, 250, 164, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 39, 125, 210, 7,
    96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 193, 22, 108, 1, 0,
    0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 170, 170, 170, 106, 160, 244, 73, 255, 0, 0, 0, 0, 40,
    0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 136, 136, 136, 136, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153,
    1, 0, 0, 0, 0, 0, 0, 51, 51, 51, 83, 160, 244, 73, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0,
    0, 0, 130, 45, 216, 34, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0,
};

u8 D_80120804[96] IN_RODATA = {
    0, 0, 0, 0, 136, 136, 136, 136, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0,
    119, 119, 119, 87, 193, 22, 108, 1, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 136, 136, 136,
    136, 176, 5, 91, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 102, 102, 102, 102, 96, 11,
    182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0,
};

u8 D_80120864[96] IN_RODATA = {
    0, 0, 0, 0, 136, 136, 136, 136, 160, 244, 73, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0,
    119, 119, 119, 87, 63, 233, 147, 254, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 136, 136,
    136, 136, 80, 250, 164, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 102, 102, 102, 102,
    160, 244, 73, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0,
};

u8 D_801208C4[192] IN_RODATA = {
    0, 0, 0, 0, 45, 216, 130, 77, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 233,
    147, 62, 169, 80, 250, 164, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 39, 125, 210, 7,
    96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 193, 22, 108, 1, 0,
    0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 170, 170, 170, 106, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0,
    0, 0, 153, 1, 0, 0, 0, 0, 0, 0, 136, 136, 136, 136, 160, 244, 73, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153,
    1, 0, 0, 0, 0, 0, 0, 51, 51, 51, 83, 96, 11, 182, 0, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0, 0, 0, 0,
    0, 130, 45, 216, 34, 160, 244, 73, 255, 0, 0, 0, 0, 40, 0, 0, 0, 153, 1, 0, 0,
};

u8 D_80120984[24] IN_RODATA = { 1, 0, 0, 0, 136, 136, 136, 136, 170, 170, 170, 42, 6, 0, 0, 0, 245, 0, 0, 0, 51, 3, 0, 0 };

u8 D_8012099C[24] IN_RODATA = { 1, 0, 0, 0, 136, 136, 136, 136, 56, 142, 227, 120, 30, 0, 0, 0, 204, 0, 0, 0, 122, 0, 0, 0 };

u8 D_801209B4[288] IN_RODATA = {
#include "assets/u5/D_801209B4.inc"
};

u8 D_80120AD4[120] IN_RODATA = {
    184, 58, 18, 128, 0, 128, 0, 0, 160, 61, 18, 128, 0, 0, 1, 0, 84, 62, 18, 128, 0, 0, 1, 0, 40, 62, 18,
    128, 0, 0, 1, 0, 168, 59, 18, 128, 0, 128, 0, 0, 48, 60, 18, 128, 0, 128, 0, 0, 184, 58, 18, 128, 0,
    128, 0, 0, 184, 60, 18, 128, 0, 128, 0, 0, 184, 60, 18, 128, 0, 128, 0, 0, 192, 58, 18, 128, 0, 128,
    0, 0, 192, 58, 18, 128, 0, 128, 0, 0, 184, 58, 18, 128, 0, 128, 0, 0, 184, 58, 18, 128, 0, 128, 0, 0,
    0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120B4C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B5C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120B70[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B88[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B9C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BB0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120BC8[288] IN_RODATA = {
#include "assets/u5/D_80120BC8.inc"
};

u8 D_80120CE8[4] IN_RODATA = { 0 };

void func_80120CEC(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(2);
    func_8008A8E0(0x46, 0x46);
    playSoundB(4, 0);
    func_800769C0(D_801200DC, 4, 0xA53C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_80123EC4(arg0);
    func_8006000C(arg0);
    func_801216A8(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
}

void func_80120E84(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80120CEC);
}

static __inline__ s32 toBeamDepth(s32 z) {
    if (z < 0x4000) {
        z >>= 5;
    } else {
        z = ((z - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    return z;
}


static __inline__ s16 sineOf(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

/* turns a matrix around its z axis */
static __inline__ void rollMatrix(Matrix *m, u32 angle) {
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = sine;
    v.vz = 0;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = -sine;
    v.vy = cosine;
    gte_stsv(&out);
    ((s16 *) m)[0] = out.vx;
    ((s16 *) m)[3] = out.vy;
    ((s16 *) m)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) m)[1] = out.vx;
    ((s16 *) m)[4] = out.vy;
    ((s16 *) m)[7] = out.vz;
}

void func_80120EE4(void *arg0) {
    GlowScratch *s;
    ModeQuad *prim;
    s32 i;
    s32 angle;
    s32 facing;
    s32 z;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    s = GLOW_SCRATCH;
    GLOW_X = 0;
    GLOW_Y = 0;
    GLOW_Z = 0;
    GLOW_Z = D_8009C064->unk3C;
    angle = func_8007A858(D_8009C064->unk38, D_8009C064->unk34);
    pushTranslateFarXYZ(GLOW_X, GLOW_Y, GLOW_Z);
    rollMatrix(D_8009C010, angle);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->size.vx = 0x140;
    s->size.vy = 0xE0;
    s->mode = 0xE1000240;
    s->inner = 0x3A404040;
    s->outer = 0x3A000000;
    gte_ldv0(&D_80120170);
    gte_rtps();
    gte_stsxy(&s->corners[2]);
    gte_read(z, 19);
    z <<= s->shift;
    s->z = z;
    z = toBeamDepth(z);
    s->z = z;
    prim = (ModeQuad *) D_8009C08C;
    for (i = 0; i < 16; i += 2) {
        gte_ldv0(&D_80120178[i]);
        gte_ldv1(&D_80120178[i + 1]);
        gte_ldv2(&D_80120178[i + 2]);
        gte_rtpt();
        gte_stsxy0(&s->corners[0]);
        gte_stsxy1(&s->corners[1]);
        gte_stsxy(&s->corners[3]);
        gte_nclip_b();
        gte_read(facing, 24);
        if (facing > 0) {
            continue;
        }
        rejectOffScreen(s->corners, s->size.vx, s->size.vy, continue)
        w0 = s->outer;
        w1 = s->inner;
        w2 = s->mode;
        *(s32 *) &prim->r0 = w0;
        *(s32 *) &prim->r1 = w0;
        *(s32 *) &prim->r2 = w1;
        *(s32 *) &prim->r3 = w0;
        *(s32 *) &prim->mode = w2;
        {
            s32 w0;
            s32 w1;
            s32 w2;
            s32 w3;

            w0 = *(s32 *) &s->corners[0];
            w1 = *(s32 *) &s->corners[1];
            w2 = *(s32 *) &s->corners[2];
            w3 = *(s32 *) &s->corners[3];
            *(s32 *) &prim->x0 = w0;
            *(s32 *) &prim->x1 = w1;
            *(s32 *) &prim->x2 = w2;
            *(s32 *) &prim->x3 = w3;
        }
        {
            u8 *ot = (u8 *) D_8009C058 + (s->z * 4 + 0x90);
            addPrimFast(ot, prim, 9);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_801216A8(void *arg0) {
    *(s32 *) func_8007A198(arg0, 4, func_801216E0, func_80120EE4, 0) = 0;
}

void func_801216E0(void) {
}

void func_801216E8(Obj40 *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_801220B0, func_801217EC, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
}

static __inline__ void loadStar(RainScratch *s, Star *star, SVECTOR *point) {
    *(s32 *) &star->x = *(s32 *) &s->point.vx;
    *(s32 *) &star->z = *(s32 *) &s->point.vz;
    gte_ldv0(point);
}

static __inline__ void drawStars(Star *stars) {
    RainScratch *s;
    s32 i;
    Star *star;
    RainLine *prim;

    gte_ldrgb(&D_80120284);
    s = RAIN_SCRATCH;
    prim = (RainLine *) D_8009C08C;
    for (i = 0x3F; i >= 0; i--) {
        s32 fade;
        s32 depth;
        s32 distance;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit) {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        } else if (s->point.vx < -s->limit) {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit) {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        } else if (s->point.vz < -s->limit) {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        loadStar(s, star, &s->point);
        code = s->code;
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        rejectOffScreen(&s->screen, s->width, s->height, star->hidden = 1; continue);
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_stsz(&s->depth);
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        prim->mode = 0xE1000220;
        distance = s->depth << s->shift;
        toLineDepth(distance);
        {
            u8 *ot = D_8009C058;
            ot += distance * 4 + 0x90;
            addPrimFast(ot, prim, 5);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_801217EC(RainField *field) {
    RainScratch *s = (RainScratch *) 0x1F800000;
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) D_800A7D24;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    STAR_CENTER_X += angle[-1].x;
    STAR_CENTER_Y += angle[-1].y;
    STAR_CENTER_Z += angle[-1].z;
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000)) {
        for (i = 0; i < 0x40; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved((StarScratch *) s);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &s->center);
    pushStarCenter(&s->center);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->count = 0x80;
    s->size = 0x3000;
    s->limit = 0x1800;
    s->width = 0x140;
    s->height = 0xE0;
    s->code = 0x52000000;
    drawStars(field->stars);
}

void func_801220B0(void) {
}

static __inline__ void copyVec(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static __inline__ void resetTrail(Trail *trail, Vec3 *pos) {
    s32 i;

    for (i = 0; i < (trail->count << trail->shift); i++) {
        copyVec(&trail->points[i], pos);
    }
}

static __inline__ void setTrailPoint(Trail *trail, s32 i, Vec3 *pos) {
    copyVec(&trail->points[i], pos);
}

void func_801220B8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 step;
    Vec3 pos;
    s32 i;
    Trail *trail;
    Trail *trail2;
    s32 j;
    U5Barrier *obj = func_8007A198(arg0, sizeof(U5Barrier), func_8012248C, func_801226F4, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->prev.x = arg2->x;
    obj->prev.y = arg2->y;
    obj->prev.z = arg2->z;
    obj->prev.z += D_8009C064->unk3C;
    obj->trails[0].style = (s32 *) &D_80120350;
    obj->trails[0].count = 8;
    obj->trails[0].index = 0;
    obj->trails[0].shift = D_80120350.shift;
    obj->trails[0].age = 0;
    trail = &obj->trails[0];
    obj->trails[0].points = func_8007A53C((8 << obj->trails[0].shift) * sizeof(Vec3));
    j = 0;
    if ((obj->trails[0].count << obj->trails[0].shift) > 0) {
        do {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

            p->x = obj->pos.x;
            p->y = obj->pos.y;
            p->z = obj->pos.z;
            j++;
        } while (j < (trail->count << trail->shift));
    }
    obj->trails[1].style = (s32 *) &D_80120358;
    obj->trails[1].count = 8;
    obj->trails[1].index = 0;
    obj->trails[1].shift = D_80120358.shift;
    obj->trails[1].age = 0;
    trail2 = &obj->trails[1];
    obj->trails[1].points = func_8007A53C((8 << obj->trails[1].shift) * sizeof(Vec3));
    j = 0;
    if ((obj->trails[1].count << obj->trails[1].shift) > 0) {
        do {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail2->points);

            p->x = obj->pos.x;
            p->y = obj->pos.y;
            p->z = obj->pos.z;
            j++;
        } while (j < (trail2->count << trail2->shift));
    }
    step.x = obj->prev.x - obj->pos.x;
    step.y = obj->prev.y - obj->pos.y;
    step.z = obj->prev.z - obj->pos.z;
    step.x /= 8;
    step.y /= 8;
    step.z /= 8;
    copyVec(&pos, &obj->pos);
    pos.x += step.x / 2;
    pos.y += step.y / 2;
    pos.z += step.z / 2;
    for (i = 0; i < 8; i++) {
        copyVec(&obj->points[i], &pos);
        setupGlow(&obj->boxes[i], &obj->points[i], 0x300, 0xA);
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
        setTrailPoint(&obj->trails[0], i, &obj->points[i]);
        setTrailPoint(&obj->trails[1], i, &obj->points[i]);
    }
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playSoundFrom(SoundState *snd, u32 pos, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playMonoFrom(getSound(), 4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ void linkHitBox(Glow *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8012248C(U5Barrier *arg0) {
    s32 i;
    u32 screenPos;

    if (D_8009C064->unk3C + 0x10000 >= arg0->pos.z) {
        for (i = 0; i < 8; i++) {
            if ((u8) arg0->boxes[i].unk1 == 1) {
                hurtPlayer(0x3C);
                func_800735E0(arg0, &D_8009C064->unk34, (s32) D_80017058);
                func_80028400(&D_8009C064->unk34, &screenPos);
                playSoundFrom(getSound(), screenPos, 0xD);
            }
        }
        if (((nextRandom() >> 0x10) ^ 1) & 1) {
            Vec3 dir;
            dir.x = arg0->pos.x - arg0->prev.x;
            dir.y = arg0->pos.y - arg0->prev.y;
            dir.z = arg0->pos.z - arg0->prev.z;
            func_80050244(arg0, &arg0->prev, &dir, (s32) D_80120360);
        }
        if (arg0->pos.z < D_8009C064->unk3C - 0x20000) {
            func_8007A6BC(arg0->trails[0].points);
            func_8007A6BC(arg0->trails[1].points);
            killTask(arg0);
            return;
        }
        for (i = 0; i < 8; i++) {
            linkHitBox(&arg0->boxes[i]);
        }
    }
}

void func_801226F4(Obj170 *arg0) {
    if ((D_8009C064->unk3C + 0x10000) >= arg0->unk8) {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}

static __inline__ s32 randomDelay(void) {
    return (nextRandom() >> 0x10) * 0x5555 - 0x2AAAAAAA;
}

void func_80122760(void *arg0, Vec3 *arg1, s32 arg2) {
    s32 i;
    Tentacle *obj = func_8007A198(arg0, sizeof(Tentacle), func_8012294C, func_80122EC8, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->tip.x = arg1->x;
    obj->tip.y = arg1->y;
    obj->tip.z = arg1->z;
    obj->rest = arg2;
    obj->length.accel = 0;
    obj->length.speed = 0;
    obj->length.value = 0x2000;
    obj->angle.accel = 0;
    obj->angle.speed = 0;
    obj->angle.value = arg2 + randomDelay();
    for (i = 0; i < 4; i++) {
        copyVec(&obj->nodes[i], arg1);
        setupGlow(&obj->boxes[i], &obj->nodes[i], 0x400, 0xA);
    }
    initLock(obj, 0x10000);
}

static __inline__ s16 playSoundNear(void *pos, s16 id) {
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFrom(getSound(), screenPos, id);
}

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

void func_8012294C(Tentacle *obj) {
    s32 i;
    s32 stepX;
    s32 stepY;
    s32 x;
    s32 y;
    Lock *lock;
    Lock *lock2;
    Obj20 *list2;
    s32 time;
    Vec3 dir;

    for (i = 0; i < 4; i++) {
        if ((u8) obj->boxes[i].unk1 == 1) {
            hurtPlayer(0x3C);
            func_800735E0(obj, &D_8009C064->unk34, (s32) D_80017058);
            playSoundNear(&D_8009C064->unk34, 0xD);
        }
    }
    switch ((u8) obj->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(obj, 2, 3);
            func_80064F04((s32) obj, obj, (s32) D_8001567C, 0x1A);
            obj->length.accel -= 0x58E38E;
            break;
    }
    obj->length.accel += 0x471C7;
    obj->angle.accel += getTurn(obj->rest, obj->angle.value, 0x14);
    moveTentacle(obj, 0x199);
    clampLength(obj, 0x2000);
    if (obj->pos.z < D_8009C064->unk3C - 0x10000) {
        unlockTentacle(obj);
        TASK(obj)->update = 0;
        return;
    }
    moveTip(obj);
    obj->tip.z = obj->pos.z;
    stepX = (obj->tip.x - obj->pos.x) >> 2;
    stepY = (obj->tip.y - obj->pos.y) >> 2;
    x = stepX;
    y = stepY;
    for (i = 0; i < 4; i++) {
        obj->nodes[i].x = obj->pos.x + x;
        obj->nodes[i].y = obj->pos.y + y;
        obj->nodes[i].z = obj->pos.z;
        x += stepX;
        y += stepY;
    }
    if (obj->length.value > 0x80 && isEven(nextRandom() >> 0x10)) {
        dir.x = obj->tip.x - obj->pos.x;
        dir.y = obj->tip.y - obj->pos.y;
        dir.z = obj->tip.z - obj->pos.z;
        func_80050244(obj, &obj->pos, &dir, D_801203F0);
    }
    for (i = 0; i < 4; i++) {
        linkHitBox(&obj->boxes[i]);
    }
    lock = &obj->lock;
    lock2 = lock;
    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        list2 = &D_800A7EF8;
        obj->lock.unkC = list2->unk1C;
        list2->unk1C = (s32) lock2;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

void func_80122EC8(Tentacle *arg0) {
    SVec4 sp10;
    SVec4 *vec;
    void *temp_s1;

    if (arg0->length.value >= 0x80) {
        temp_s1 = &arg0->tip;
        vec = &sp10;
        *(s32 *) &sp10 = ((arg0->pos.y - arg0->tip.y) << 0x10) | ((arg0->pos.x - arg0->tip.x) & 0xFFFF);
        sp10.z = (u16) arg0->pos.z - (u16) arg0->tip.z;
        func_8005911C(D_801203FC, (s32) temp_s1, (s32) vec, 0x01800180);
        func_8005911C(D_80120404, (s32) temp_s1, (s32) vec, 0x140);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
        func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 49 instructions are in another order or use other registers */
static __inline__ void *getModel(s32 offset) {
    return D_8009C03C + offset;
}

static __inline__ U5RingType *getRingType(s32 kind) {
    return &D_8012055C[kind];
}

static __inline__ void setRotZ(U5Matrix *m, u32 angle) {
    u32 index = angle >> 0x13;
    s16 *table = *(s16 **) 0x1F80039C;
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

static __inline__ void setTranslation(U5Matrix *m, s32 x, s32 y, s32 z) {
    m->t[0] = x;
    m->t[1] = y;
    m->t[2] = z;
}

void func_80122FC0(void *arg0, s32 kind, s32 z, U5RingDef *def) {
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
    obj->z = z + D_8009C064->unk3C;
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
    for (i = obj->count - 1; i >= 0; i--) {
        setupGlow(&obj->boxes[i], &obj->points[i], D_8012055C[kind].sizes[i], 0x3E8);
        obj->boxes[i].unk18 = 0;
    }
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    func_80079BD0(obj->points, getRingType(kind)->offsets, obj->count);
}
#else
INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122FC0);
#endif

static __inline__ s16 playHitFrom(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ void playHit(void *pos, s32 kind, s16 id) {
    u32 screenPos;

    func_80028400(pos, &screenPos);
    playHitFrom(getSound(), screenPos, kind, id);
}

static __inline__ s16 playKindFrom(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playKind(void *pos, s32 kind, s16 id) {
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playKindFrom(getSound(), screenPos, kind, id);
}

static __inline__ void playCycleKind(void *pos, s32 kind, s32 base) {
    playKind(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ void linkGlow(Glow *box) {
    Obj20 *list;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ void setTrans(U5Matrix *m, s32 x, s32 y, s32 z) {
    m->t[0] = x;
    m->t[1] = y;
    m->t[2] = z;
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

static __inline__ void clearTrans(U5Matrix *m) {
    m->t[2] = 0;
    m->t[1] = 0;
    m->t[0] = 0;
}

static __inline__ void setRoll(U5Matrix *m, s32 angle) {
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

static __inline__ void placePoints(Vec3 *points, void *offsets, s32 count, U5Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
}

void func_801232AC(U5Ring *obj) {
    Vec3 target;
    Vec3 turn;
    s32 i;

    switch (obj->mode) {
    case 0:
        obj->angle += obj->step;
        break;
    case 1:
        switch (obj->phase) {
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
            if (obj->timer <= 0) {
                obj->phase++;
                obj->timer = obj->delay;
                obj->turns++;
            }
            break;
        case 1:
            if (--obj->timer <= 0) {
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
    for (i = obj->count - 1; i >= 0; i--) {
        switch ((u8) obj->boxes[i].unk1) {
        case 2:
            func_800735E0(obj, obj->boxes[i].unk8, (s32) D_80017058);
            playCycleKind((void *) obj->boxes[i].unk8, 1, 4);
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(obj, &D_8009C064->unk34, D_8012058C);
            playHit(&D_8009C064->unk34, 3, 0);
            break;
        }
        linkGlow(&obj->boxes[i]);
    }
    if (D_8009C064->unk3C > obj->matrix.t[2] + 0x20000) {
        TASK(obj)->update = 0;
    }
}

void func_80123828(Obj28 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}

void func_80123A80(Obj30_2 *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk28);
}

void func_80123AB8(void) {
}

void func_80123AC0(void *arg0) {
    func_80122FC0(arg0, 0, 0x10000, D_80120744);
    func_80122FC0(arg0, 0, 0x11000, D_80120744 + 0x18);
    func_80122FC0(arg0, 0, 0x12000, D_80120744 + 0x30);
    func_80122FC0(arg0, 0, 0x13000, D_80120744 + 0x48);
    func_80122FC0(arg0, 1, 0x14000, D_80120744 + 0x60);
    func_80122FC0(arg0, 1, 0x15000, D_80120744 + 0x78);
    func_80122FC0(arg0, 1, 0x16000, D_80120744 + 0x90);
    func_80122FC0(arg0, 1, 0x17000, D_80120744 + 0xA8);
}

void func_80123BA8(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_80120804);
    func_80122FC0(arg0, 2, 0x12000, D_80120804 + 0x18);
    func_80122FC0(arg0, 2, 0x14000, D_80120804 + 0x30);
    func_80122FC0(arg0, 2, 0x16000, D_80120804 + 0x48);
}

void func_80123C30(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_80120864);
    func_80122FC0(arg0, 2, 0x12000, D_80120864 + 0x18);
    func_80122FC0(arg0, 2, 0x14000, D_80120864 + 0x30);
    func_80122FC0(arg0, 2, 0x16000, D_80120864 + 0x48);
}

void func_80123CB8(void *arg0) {
    func_80122FC0(arg0, 0, 0x10000, D_801208C4);
    func_80122FC0(arg0, 0, 0x11000, D_801208C4 + 0x18);
    func_80122FC0(arg0, 0, 0x12000, D_801208C4 + 0x30);
    func_80122FC0(arg0, 0, 0x13000, D_801208C4 + 0x48);
    func_80122FC0(arg0, 1, 0x14000, D_801208C4 + 0x60);
    func_80122FC0(arg0, 1, 0x15000, D_801208C4 + 0x78);
    func_80122FC0(arg0, 1, 0x16000, D_801208C4 + 0x90);
    func_80122FC0(arg0, 1, 0x17000, D_801208C4 + 0xA8);
}

void func_80123DA0(void *arg0) {
    func_80122FC0(arg0, 1, 0x10000, D_80120984);
    func_80122FC0(arg0, 1, 0x12000, D_80120984);
    func_80122FC0(arg0, 1, 0x14000, D_80120984);
    func_80122FC0(arg0, 1, 0x16000, D_80120984);
}

void func_80123E28(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_8012099C);
}

void func_80123E54(void *arg0) {
    func_80122FC0(arg0, 1, 0x10000, D_801209B4);
    func_80122FC0(arg0, 1, 0x12000, D_801209B4 + 0x18);
    func_80122FC0(arg0, 1, 0x16000, D_801209B4 + 0x30);
}

void func_80123EC4(void *arg0) {
    void *temp_s1;
    Obj40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj40), func_80123F98, func_80124218, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80120BC8, 0x12, (s32) D_80120CE8, 1);
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk24 = D_80120AD4;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = temp_s1;
}

static __inline__ void setRenderColorRaw(s32 color) {
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    color &= 0xFFFFFF;
    state->triColor = color | 0x26000000;
    state->quadColor = color | 0x2E000000;
}

static __inline__ void scrollPageOf(Obj40 *arg0) {
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    state->unk4 = arg0->unk3C + 0x40;
    state->unk6 = 0x4000;
}

void func_80123F98(Obj40 *arg0) {
    Obj8_5 *entry;

    void (*func)(void *);
    s32 dist;
    RenderState *fog;
    FogTable *table;
    s32 z;
    s32 i;
    u8 *p;
    scrollPageOf(arg0);
    arg0->unk3C = (arg0->unk3C + (D_8009C030->unk4C >> 8)) & 0x7F;
    if (arg0->unk34 == 0) {
        if (arg0->unk30 == 0) {
            dist = arg0->unk2C;
            if ((dist > 0 && D_8009C064->unk3C >= dist) || (dist < 0 && TASK(arg0)->children == 0)) {
                entry = arg0->unk28 * 8 + *(s32 *) &arg0->unk24;
                func = *(void (**)(void *)) entry;
                if (func == NULL) {
                    arg0->unk30 = 0xB4;
                } else {
                    func(arg0);
                    dist = entry->unk4;
                    if (dist < 0) {
                        arg0->unk2C = dist;
                    } else {
                        arg0->unk2C += dist;
                    }
                    arg0->unk28++;
                }
            }
        } else {
            arg0->unk30--;
            if (arg0->unk30 == 0x5A) {
                func_801216E8(arg0);
                D_8009C030->unk4C = 0x800;
                arg0->unk38 = 1;
            }
            if (arg0->unk30 == 0) {
                func_80034104(D_8009C064);
                arg0->unk34 = 1;
            }
        }
        arg0->unk1 = 0;
        if (!(arg0->unk2 & 2)) {
            D_800A7F10 = arg0;
        }
        if (D_8009C064->unk72C == 0) {
            table = (FogTable *) ((u8 *) arg0 + 0x14);
            z = D_8009C064->unk3C;
            if (z <= 0) {
                p = table->map;
            } else {
                i = z >> 15;
                if (i >= arg0->unk1C) {
                    i = arg0->unk1C - 1;
                }
                p = table->map + i;
            }
            fog = arg0->unk18 + *p;
            if (fog != NULL) {
                setRenderColorRaw(fog->quadColor);
            } else {
                setRenderColorSemi(0x80, 0x80, 0x80);
            }
        }
    }
}

void func_80124218(Obj40 *arg0) {
    ModeTile *prim;
    u8 *ot;

    func_80070EA8((u8 *) arg0 + 0x14);
    if (arg0->unk38 != 0) {
        prim = (ModeTile *) D_8009C08C;
        *(s32 *) &prim->x0 = 0;
        *(s32 *) &prim->w = 0xE00140;
        prim->tpage = 0xE1000240;
        *(s32 *) &prim->r0 = 0x620B1616;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 4);
        D_8009C08C = (u8 *) (prim + 1);
    } else {
        func_80074B90(0x60000000);
    }
}
