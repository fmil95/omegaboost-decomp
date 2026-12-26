#include "common.h"
#include "s1.h"

s32 D_80120000 IN_RODATA = 5;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[26] IN_RODATA = {
    8068, 15840, 17284, 17416, 17548, 17680, 17812, 17944, 18076, 18208, 18340, 18472, 19716, 20672,
    22508, 22704, 23956, 24088, 24220, 24352, 24484, 24616, 24748, 24880, 25012, 25144,
};

s32 D_801200F4[400] IN_RODATA = {
#include "assets/s1/D_801200F4.inc"
};

u8 D_80120734[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120744[12] IN_RODATA = { 244, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120750[] IN_RODATA = "(%4d)\n";

const char D_80120758[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120768[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012077C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120794[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207A8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207BC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207D4[30] IN_RODATA = {
    0, 0, 0, 256, 60, 0xFF86A315, 0, 0, 256, 0x0001001E, 0, 0, 0, 256, 0x0001005A, 0, 0, 0, 256,
    0x0002003C, 0xFF49F4A0, 0, 0, 384, 90, 0xFF7268EE, 0, 0, 1280, 90,
};

s32 D_8012084C[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560, 5120, 5120 };

u8 D_80120874[32] IN_RODATA = {
    212, 7, 18, 128, 76, 8, 18, 128, 0, 0, 0, 0, 0, 32, 0, 0, 0, 192, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0,
};

s32 D_80120894[25] IN_RODATA = {
    0, 0, 0, 640, 75, 0xFFC3518B, 0xFFA4FA50, 0x005B05B0, 640, 60, 0xFFEBC5D9, 0xFE93E93F, 0xFFC3518B,
    384, 0x0001005A, 0x00F2B9D6, 0, 0, 640, 0x8000001E, 0x0050E89C, 0, 0, 1280, 0x8000005A,
};

s32 D_801208F8[6] IN_RODATA = { 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560 };

u8 D_80120910[32] IN_RODATA = {
    148, 8, 18, 128, 248, 8, 18, 128, 0, 0, 0, 0, 0, 32, 0, 0, 0, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0,
};

s32 D_80120930[35] IN_RODATA = {
    0, 0, 0, 640, 75, 0, 0, 0, 640, 0x00010007, 0, 0x00B60B60, 0, 640, 0x0001001E, 0x01111111, 0, 0, 640,
    0x0001003C, 0x02222222, 0, 0, 128, 0x0001001E, 0, 0, 0, 640, 0x0001005A, 0x0050E89C, 0, 0, 1280,
    0x8000005A,
};

s32 D_801209BC[6] IN_RODATA = { 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560 };

u8 D_801209D4[32] IN_RODATA = {
    48, 9, 18, 128, 188, 9, 18, 128, 0, 0, 0, 0, 0, 32, 0, 0, 0, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0,
    0, 0,
};

s32 D_801209F4[35] IN_RODATA = {
    0, 0, 0, 640, 75, 0, 0, 0, 640, 0x00010007, 0, 0, 0, 640, 0x0001001E, 0xFEEEEEEF, 0, 0, 640,
    0x0001003C, 0xFDDDDDDE, 0xFF777778, 0, 128, 0x0001001E, 0, 0, 0x016C16C1, 640, 0x0001005A, 0x0050E89C,
    0, 0, 1280, 0x8000005A,
};

s32 D_80120A80[6] IN_RODATA = { 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560 };

u8 D_80120A98[32] IN_RODATA = {
    244, 9, 18, 128, 128, 10, 18, 128, 0, 0, 0, 0, 0, 208, 255, 255, 0, 222, 254, 255, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
};

s32 D_80120AB8[40] IN_RODATA = {
    0, 0, 0x11C71C71, 640, 0x40000007, 0xFBBBBBBC, 0, 0x08888888, 640, 0x0002000F, 0, 0, 0, 640, 60,
    0xFD27D27E, 0, 0x02D82D82, 640, 0x0002002D, 0, 0, 0, 640, 24, 0x04444444, 0, 0, 640, 15, 0, 0,
    0x08888888, 640, 30, 0, 0, 0x08888888, 1280, 0x8000005A,
};

s32 D_80120B58[2] IN_RODATA = { 0 };

u8 D_80120B60[32] IN_RODATA = {
    184, 10, 18, 128, 88, 11, 18, 128, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0,
    0, 0,
};

s32 D_80120B80[40] IN_RODATA = {
    0, 0, 0x11C71C71, 640, 0x40000007, 0xFBBBBBBC, 0, 0x08888888, 640, 0x0002000F, 0, 0, 0, 640, 60,
    0xFD27D27E, 0, 0x02D82D82, 640, 0x0002002D, 0, 0, 0, 640, 24, 0x04444444, 0, 0, 640, 15, 0, 0,
    0x08888888, 640, 30, 0, 0, 0x08888888, 1280, 0x8000005A,
};

s32 D_80120C20[2] IN_RODATA = { 0 };

u8 D_80120C28[32] IN_RODATA = {
    128, 11, 18, 128, 32, 12, 18, 128, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 85, 85, 85, 85,
    0, 0, 0, 0,
};

s32 D_80120C48[40] IN_RODATA = {
    0, 0, 0x11C71C71, 640, 0x40000007, 0xFBBBBBBC, 0, 0x08888888, 640, 0x0002000F, 0, 0, 0, 640, 60,
    0xFD27D27E, 0, 0x02D82D82, 640, 0x0002002D, 0, 0, 0, 640, 24, 0x04444444, 0, 0, 640, 15, 0, 0,
    0x08888888, 640, 30, 0, 0, 0x08888888, 1280, 0x8000005A,
};

s32 D_80120CE8[2] IN_RODATA = { 0 };

u8 D_80120CF0[32] IN_RODATA = {
    72, 12, 18, 128, 232, 12, 18, 128, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 170, 170, 170,
    170, 0, 0, 0, 0,
};

const char D_80120D10[] IN_RODATA = "(%4d)\n";

const char D_80120D18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SVECTOR D_80120D94[6][17] IN_RODATA = {
    {
        { 4096, 0, 0, 0 }, { 3784, 0, 1567, 0 }, { 2896, 0, 2896, 0 }, { 1567, 0, 3784, 0 },
        { 0, 0, 4096, 0 }, { -1567, 0, 3784, 0 }, { -2896, 0, 2896, 0 }, { -3784, 0, 1567, 0 },
        { -4096, 0, 0, 0 }, { -3784, 0, -1567, 0 }, { -2896, 0, -2896, 0 }, { -1567, 0, -3784, 0 },
        { 0, 0, -4096, 0 }, { 1567, 0, -3784, 0 }, { 2896, 0, -2896, 0 }, { 3784, 0, -1567, 0 },
        { 4096, 0, 0, 0 },
    },
    {
        { 2560, 0, 0, 0 }, { 2365, 0, 979, 0 }, { 1810, 0, 1810, 0 }, { 979, 0, 2365, 0 }, { 0, 0, 2560, 0 },
        { -979, 0, 2365, 0 }, { -1810, 0, 1810, 0 }, { -2365, 0, 979, 0 }, { -2560, 0, 0, 0 },
        { -2365, 0, -979, 0 }, { -1810, 0, -1810, 0 }, { -979, 0, -2365, 0 }, { 0, 0, -2560, 0 },
        { 979, 0, -2365, 0 }, { 1810, 0, -1810, 0 }, { 2365, 0, -979, 0 }, { 2560, 0, 0, 0 },
    },
    {
        { 5632, 0, 0, 0 }, { 5203, 0, 2155, 0 }, { 3982, 0, 3982, 0 }, { 2155, 0, 5203, 0 },
        { 0, 0, 5632, 0 }, { -2155, 0, 5203, 0 }, { -3982, 0, 3982, 0 }, { -5203, 0, 2155, 0 },
        { -5632, 0, 0, 0 }, { -5203, 0, -2155, 0 }, { -3982, 0, -3982, 0 }, { -2155, 0, -5203, 0 },
        { 0, 0, -5632, 0 }, { 2155, 0, -5203, 0 }, { 3982, 0, -3982, 0 }, { 5203, 0, -2155, 0 },
        { 5632, 0, 0, 0 },
    },
    {
        { 4096, 1536, 0, 0 }, { 3784, 1536, 1567, 0 }, { 2896, 1536, 2896, 0 }, { 1567, 1536, 3784, 0 },
        { 0, 1536, 4096, 0 }, { -1567, 1536, 3784, 0 }, { -2896, 1536, 2896, 0 }, { -3784, 1536, 1567, 0 },
        { -4096, 1536, 0, 0 }, { -3784, 1536, -1567, 0 }, { -2896, 1536, -2896, 0 },
        { -1567, 1536, -3784, 0 }, { 0, 1536, -4096, 0 }, { 1567, 1536, -3784, 0 }, { 2896, 1536, -2896, 0 },
        { 3784, 1536, -1567, 0 }, { 4096, 1536, 0, 0 },
    },
    {
        { 4096, -1536, 0, 0 }, { 3784, -1536, 1567, 0 }, { 2896, -1536, 2896, 0 }, { 1567, -1536, 3784, 0 },
        { 0, -1536, 4096, 0 }, { -1567, -1536, 3784, 0 }, { -2896, -1536, 2896, 0 },
        { -3784, -1536, 1567, 0 }, { -4096, -1536, 0, 0 }, { -3784, -1536, -1567, 0 },
        { -2896, -1536, -2896, 0 }, { -1567, -1536, -3784, 0 }, { 0, -1536, -4096, 0 },
        { 1567, -1536, -3784, 0 }, { 2896, -1536, -2896, 0 }, { 3784, -1536, -1567, 0 },
        { 4096, -1536, 0, 0 },
    },
    {
        { 9512, 25652, 2601, 0 }, { 9512, 11364, 9504, 11364 }, { 9504, 10596, 10, 0 },
        { 9512, 25652, 8236, 13349 }, { 11364, 9504, 25652, 2601 }, { 0, 0, 29296, 28009 },
        { 29801, 30313, 8293, 8250 }, { 25637, 8236, 30757, 2664 }, { 0, 0, 9512, 25653 },
        { 8236, 13605, 11364, 9504 }, { 25653, 2601, 0, 0 }, { 9518, 25653, 8236, 13605 },
        { 11364, 9504, 25653, 2606 }, { 0, 0, 9563, 25653 }, { 8236, 13605, 11364, 9504 },
        { 25653, 8285, 9512, 10596 }, { 10, 0, 7764, 0 },
    },
};

s32 D_801210C4[6] IN_RODATA = { 5456, 3967, 6094, 6094, 3918, 3918 };

u8 D_801210DC[264] IN_RODATA = {
#include "assets/s1/D_801210DC.inc"
};

u8 D_801211E4[200] IN_RODATA = {
    0, 0, 233, 240, 80, 5, 0, 0, 151, 5, 64, 10, 239, 10, 0, 0, 105, 250, 64, 10, 239, 10, 0, 0, 161, 250,
    71, 10, 5, 11, 0, 0, 95, 5, 71, 10, 5, 11, 0, 0, 91, 252, 182, 251, 7, 241, 0, 0, 165, 3, 182, 251, 7,
    241, 0, 0, 69, 243, 111, 251, 117, 247, 0, 0, 187, 12, 111, 251, 117, 247, 0, 0, 232, 243, 167, 0,
    116, 10, 0, 0, 24, 12, 167, 0, 116, 10, 0, 0, 130, 255, 203, 13, 23, 8, 0, 0, 126, 0, 203, 13, 23, 8,
    0, 0, 5, 0, 56, 13, 253, 246, 0, 0, 245, 3, 203, 251, 21, 241, 0, 0, 6, 0, 96, 246, 199, 12, 0, 0,
    161, 250, 71, 10, 5, 11, 0, 0, 18, 0, 14, 8, 210, 13, 0, 0, 238, 255, 14, 8, 210, 13, 0, 0, 235, 6,
    236, 8, 85, 11, 0, 0, 21, 249, 236, 8, 85, 11, 0, 0, 197, 3, 8, 241, 52, 4, 0, 0, 59, 252, 8, 241, 52,
    4, 0, 0, 33, 5, 60, 241, 104, 3, 0, 0, 223, 250, 60, 241, 104, 3, 0, 0,
};

Vec3 D_801212AC IN_RODATA = { 0x10000000, 47104, 0x3A000080 };

s32 D_801212B8[15] IN_RODATA = {
    0x3A800000, 4096, 15, 0x3A000040, 0x3A400000, 4096, 1, 0x3A000020, 0x3A200000, 3072, 1, 0x3A000010,
    0x3A100000, 2048, 1,
};

u8 D_801212F4[20] IN_RODATA = { 72, 56, 40, 36, 136, 0, 0, 0, 0, 3, 0, 0, 60, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121308[28] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 28, 7, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0 };

s32 D_8012D1E8[9] = { 23972, 24104, 24236, 24368, 24500, 24632, 24764, 24896, 25028 };

s32 D_8012D20C[9] = { 17300, 17432, 17564, 17696, 17828, 17960, 18092, 18224, 18356 };

S1Obj_8012D230 *D_8012D230 = 0;

S1Obj_8012D234 *D_8012D234 = 0;

void func_80122144(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_80120734, 0, 0xB7FC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006476C(arg0, D_8009C03C + 0x1F84);
    setModelDepth(0xA);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801220F4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120744);
}

void func_80122310(void) {
    func_80067244(&D_80120088, 0x1B, D_8009C03C);
    setMainTask(func_80122144);
}

void func_80122370(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120874, 6, 5, arg0);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801223DC(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120910, 5, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122448(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_801209D4, 7, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801224B4(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120A98, 7, 3, arg0);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122520(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120B60, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_80122588(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120C28, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_801225F0(void *arg0) {
    void * tmp;
    u32 var_s0;
    S1Obj_80122370 *temp_s1;
    tmp = D_8009C064;
    temp_s1 = func_80058104(tmp, D_80120CF0, 8, 1, arg0);
    for (var_s0 = 0; var_s0 < 1; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

static __inline__ s32 sineAt(u32 index) {
    return ((S1Scratch *) 0x1F800000)->sines[index];
}

void func_80122658(void *arg0, Vec3 *pos) {
    S1Ring *obj;
    s32 i;
    u32 angle;

    obj = func_8007A198(arg0, sizeof(S1Ring), func_801228FC, func_80122CAC, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    for (i = 0; i < 16; i++) {
        setupGlow(&obj->boxes[i], &obj->points[i], 0x300, 5);
    }
    angle = 0;
    for (i = 0; i < 16; i++) {
        obj->points[i].x = sineAt((angle >> 0x13) + 0x800);
        obj->points[i].y = 0;
        obj->points[i].z = sineAt(angle >> 0x13);
        obj->points[i].x += obj->motion.pos.x;
        obj->points[i].y += obj->motion.pos.y;
        obj->points[i].z += obj->motion.pos.z;
        angle += 0xFA4FA4F;
    }
    if (D_800A7C34 != 0) {
        obj->push.y = 0x8E38E;
        obj->push.x = (nextRandom() >> 0x10) * 9 - 0x471C7;
        obj->push.z = (nextRandom() >> 0x10) * 9 - 0x471C7;
    } else {
        obj->push.y = 0x471C7;
        obj->push.x = (nextRandom() >> 0x10) - 0x16C1;
        obj->push.z = (nextRandom() >> 0x10) - 0x16C1;
    }
    obj->timer = 0x78;
    playSound(2, 4);
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void linkRingBox(Glow *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_801228FC(S1Ring *arg0) {
    s32 i;
    u32 angle;

    if (--arg0->timer < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    for (i = 0; i < 16; i++) {
        if ((u8) arg0->boxes[i].unk1 == 1) {
            playMonoFrom(getSound(), 1, 0xD);
        }
    }
    arg0->motion.accel.x += arg0->push.x;
    arg0->motion.accel.y += arg0->push.y;
    arg0->motion.accel.z += arg0->push.z;
    updateMotion(&arg0->motion, 0x199);
    angle = 0;
    for (i = 0; i < 16; i++) {
        arg0->points[i].x = sineAt((angle >> 0x13) + 0x800);
        arg0->points[i].y = 0;
        arg0->points[i].z = sineAt(angle >> 0x13);
        arg0->points[i].x += arg0->motion.pos.x;
        arg0->points[i].y += arg0->motion.pos.y;
        arg0->points[i].z += arg0->motion.pos.z;
        angle += 0x0FA4FA4F;
        linkRingBox(&arg0->boxes[i]);
    }
}







static __inline__ s32 toHaloDepth(s32 z) {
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


void func_80122CAC(S1Ring *obj) {
    DrumScratch *s;
    ModeQuad *prim;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 z;

    s = DRUM_SCRATCH;
    pushTranslateFar(&obj->motion.pos);
    if (isFarOutOfView(0x4000)) {
        popMatrix();
        return;
    }
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->height = 0xE0;
    s->mode = 0xE1000220;
    s->inner = 0x3A000080;
    s->outer = 0x3A000000;
    s->row = 0;
    prim = (ModeQuad *) D_8009C08C;
    while (++s->row < 5) {
        for (i = 0; i < 16; i++) {
            gte_ldv0(&D_80120D94[0][i]);
            gte_ldv1(&D_80120D94[0][i + 1]);
            gte_ldv2(&D_80120D94[s->row][i]);
            gte_rtpt();
            {
                s32 flag;

                gte_readcontrol(flag, 31);
                if (flag & 0x20000) {
                    continue;
                }
            }
            gte_stsxy3c(s->corners);
            gte_ldv0(&D_80120D94[s->row][i + 1]);
            gte_rtps();
            {
                s32 flag;

                gte_readcontrol(flag, 31);
                if (flag & 0x20000) {
                    continue;
                }
            }
            gte_stsxy(&s->corners[3]);
            rejectOffScreen(s->corners, s->width, s->height, continue)

            gte_avsz4_b();
            gte_read(s->z, 7);
            s->z = toHaloDepth(s->z << s->shift);
            w0 = s->inner;
            w1 = s->outer;
            w2 = s->mode;
            *(s32 *) &prim->r0 = w0;
            *(s32 *) &prim->r1 = w0;
            *(s32 *) &prim->r2 = w1;
            *(s32 *) &prim->r3 = w1;
            *(s32 *) &prim->mode = w2;
            w0 = *(s32 *) &s->corners[0];
            w1 = *(s32 *) &s->corners[1];
            w2 = *(s32 *) &s->corners[2];
            w3 = *(s32 *) &s->corners[3];
            *(s32 *) &prim->x0 = w0;
            *(s32 *) &prim->x1 = w1;
            *(s32 *) &prim->x2 = w2;
            *(s32 *) &prim->x3 = w3;
            {
                u8 *ot = (u8 *) D_8009C058 + (s->z * 4 + 0x90);
                addPrimFast(ot, prim, 9);
            }
            prim++;
        }
    }
    D_8009C08C = (u8 *) prim;
}

static __inline__ void setupLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initWingLock(S1Wing *obj, Vec3 *pos, s32 size, s32 kind, void *owner) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initWingGlow(S1Wing *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void setBoxState(Glow *box, s32 state) {
    box->unk18 = state;
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void *getWingModel(s32 frame) {
    return D_8009C03C + D_8012D1E8[frame];
}

static __inline__ s32 getWingOffset(s32 frame) {
    return D_8012D1E8[frame];
}

static __inline__ void setTranslation(S1Wing *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80123438(void *arg0, Vec3 *target, s32 index) {
    s32 i;
    Vec3 *at;
    S1Wing *obj = func_8007A198(arg0, sizeof(S1Wing), func_801237EC, func_80124B0C, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->target = target;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y += index * 0x55555555;
    func_80079DA8(&obj->motion.pos, &D_801212AC, &obj->spin.pos);
    at = obj->target;
    obj->motion.pos.x += at->x;
    obj->motion.pos.y += at->y;
    obj->motion.pos.z += at->z;
    obj->index = index;
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801210DC, D_801211E4, 33, 25, &obj->matrix);
    for (i = 0; i < 7; i++) {
        setupGlow(&obj->boxes[i], &obj->points[i], D_801210C0[i], 0);
        setBoxState(&obj->boxes[i], 0);
    }
    for (i = 0; i < 25; i++) {
        setupLock(&obj->locks[i], &obj->points[i + 7], 0xA000, 1, obj);
        setLockKind(&obj->locks[i], 1);
    }
    initWingGlow(obj, &obj->points[32], 0x400, 0);
    initWingLock(obj, &obj->points[32], 0xA000, 0x10, obj);
    obj->frame = 0;
    obj->frameTime = 0;
    obj->model = (void *) (D_8012D1E8[obj->frame] + D_8009C03C);
    obj->isOpening = 0;
    obj->shake.x = 0;
    obj->shake.y = 0;
    obj->shake.z = 0;
    obj->health = 0x12C;
    obj->isVisible = 1;
    obj->isGone = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
}

static __inline__ s16 playDirFrom(SoundState *snd, s32 id, s16 arg, s32 pitch, s32 yaw) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], id, arg, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playHitAt(void *pos, s32 id, s16 arg) {
    u32 dir;

    func_80028400(pos, &dir);
    return playDirFrom(getSound(), id, arg, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void playHitCycle(void *pos, s32 id, s32 base) {
    playHitAt(pos, id, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ void playGlowHit(Glow *glow) {
    playHitCycle((void *) glow->unk8, 1, 4);
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0) {
            if (--lock->unk28 < 0) {
                ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
                lock->unk24 = 0;
                lock->unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkBox(Glow *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the address of the hit box is not kept in a register */
static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void moveShake(S1Wing *obj, s32 factor) {
    obj->shake.y += obj->shake.x;
    obj->shake.y -= scaleFixed(obj->shake.y, factor);
    obj->shake.z += obj->shake.y >> 12;
    obj->shake.x = 0;
}

static __inline__ void setWingModel(S1Wing *obj) {
    obj->model = (void *) (D_8012D1E8[obj->frame] + D_8009C03C);
    obj->frameTime = 2;
}

static __inline__ void linkWingGlow(S1Wing *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkWingLock(S1Wing *obj) {
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

void func_801237EC(S1Wing *obj) {
    Glow *glow;
    s32 i;

    if (obj->health > 0) {
        for (i = 0; i < 7; i++) {
            if ((u8) obj->boxes[i].unk1 == 2) {
                func_800735E0(obj, (void *) obj->boxes[i].unk8, (s32) D_80017058);
                playGlowHit(&obj->boxes[i]);
                obj->health -= obj->boxes[i].unk6;
            }
        }
        glow = &obj->glow;
        if ((u8) obj->glow.unk1 == 2) {
            func_800735E0(obj, (void *) obj->glow.unk8, (s32) D_80017058);
            playGlowHit(glow);
            obj->health -= obj->glow.unk6;
        }
        for (i = 0; i < 25; i++) {
            if (obj->locks[i].unk1 != 0) {
                if (obj->locks[i].unk2 & 1) {
                    func_8005E2D8(obj, &obj->points[i + 7], D_801212B4, 4);
                    obj->shake.x += 0xE38E;
                } else {
                    func_80064F04(obj, &obj->points[i + 7], (s32) D_80015A24, 0x34);
                    playHitCycle(&obj->points[i + 7], 2, 3);
                    obj->health -= obj->locks[i].damage;
                }
            }
        }
        if (obj->lock.unk1 != 0) {
            func_80064F04(obj, &obj->points[32], (s32) D_80015A24, 0x34);
            playHitCycle(&obj->points[32], 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            D_8009C048.unk0 += 0x3E8;
            playSoundAt(&obj->motion.pos, 2, 3);
            obj->mode = 1;
            obj->step = 0;
        }
    }
    switch (obj->mode) {
    case 0:
        func_8012402C(obj);
        break;
    case 1:
        func_801242FC(obj);
        if (obj->isGone != 0) {
            return;
        }
        break;
    }
    obj->shake.x += getPull(0, obj->shake.z, 0x28);
    moveShake(obj, 0x199);
    springKeep(obj->shake, 0x800);
    if (obj->isOpening != 0) {
        if (--obj->frameTime < 0) {
            if (++obj->frame >= 9) {
                obj->frame = 8;
            }
            setWingModel(obj);
        }
    } else {
        if (--obj->frameTime < 0) {
            if (--obj->frame < 0) {
                obj->frame = 0;
            }
            setWingModel(obj);
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801210DC, D_801211E4, 33, 25, &obj->matrix);
    if (obj->health > 0) {
        for (i = 0; i < 7; i++) {
            linkBox(&obj->boxes[i]);
        }
        linkWingGlow(obj);
        for (i = 0; i < 25; i++) {
            linkLock(&obj->locks[i]);
        }
        linkWingLock(obj);
    }
}
#else
INCLUDE_ASM("asm/s1/nonmatchings/s1", func_801237EC);
#endif

void func_8012402C(S1Wing *obj) {
    Vec3 *target;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xD) + 0x78;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 9;
            obj->isOpening = 1;
            obj->step++;
            playSoundAt(&obj->motion.pos, 1, 1);
        }
        break;
    case 2:
        if (--obj->timer < 0) {
            obj->step++;
            switch (obj->index) {
            case 0:
                func_80122520(&obj->points[7]);
                break;
            case 1:
                func_80122588(&obj->points[7]);
                break;
            case 2:
                func_801225F0(&obj->points[7]);
                break;
            }
            obj->timer = 0x1E;
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->step = 1;
            obj->isOpening = 0;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x3C;
            playSoundAt(&obj->motion.pos, 1, 2);
        }
        break;
    }
    func_80079DA8(&obj->motion.pos, &D_801212AC, &obj->spin.pos);
    target = obj->target;
    obj->motion.pos.x += target->x;
    obj->motion.pos.y += target->y;
    obj->motion.pos.z += target->z;
    if (!func_80126D04()) {
        obj->mode = 1;
        obj->step = 0;
        obj->health = 0;
    }
    obj->shake.x += 0x38E38;
}

static __inline__ void unlock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void unlockWing(S1Wing *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

/* one of the points of the hull */
#define randomHullPoint() (((s32) ((nextRandom() >> 0x10) * 25) >> 0x10) + 7)

void func_801242FC(S1Wing *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        for (i = 0; i < 25; i++) {
            unlock(&obj->locks[i]);
        }
        unlockWing(obj);
        /* fallthrough */
    case 1:
        obj->motion.accel.y -= 0x2D82;
        obj->spin.accel.x -= 0x205D0;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            s32 i = randomHullPoint();

            func_80064F04(obj, &obj->points[i], (s32) D_80015A24, 0x34);
            func_8005C0A4(obj, &obj->points[i], D_801212F4);
            playHitCycle(&obj->points[i], 2, 3);
        }
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x2D;
        }
        break;
    case 2:
        obj->motion.accel.y -= 0x15555;
        obj->spin.accel.x -= 0x205D0;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            s32 i = randomHullPoint();

            func_80064F04(obj, &obj->points[i], (s32) D_80015A24, 0x34);
            func_8005C0A4(obj, &obj->points[i], D_801212F4);
            playHitCycle(&obj->points[i], 2, 3);
        }
        if (--obj->timer < 0) {
            func_8005E3F4(obj, &obj->motion.pos, D_80121308);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            playSoundB(1, 0xC);
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->isVisible = 0;
            obj->timer = 0x3C;
            obj->step++;
            func_80126CE4();
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            obj->isGone = 1;
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
}

const char D_80121338[] IN_RODATA = "(%4d)\n";

const char D_80121340[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121350[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121364[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012137C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121390[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801213A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801213BC[10] IN_RODATA = { 6761, 5944, 6091, 6533, 6434, 6026, 6026, 6107, 6107, 7415 };

u8 D_801213E4[416] IN_RODATA = {
#include "assets/s1/D_801213E4.inc"
};

u8 D_80121584[328] IN_RODATA = {
#include "assets/s1/D_80121584.inc"
};

Vec3 D_801216CC IN_RODATA = { 0, -32768, 0xFFFEC000 };

u8 D_801216D8[36] IN_RODATA = {
    199, 113, 28, 7, 0, 0, 0, 128, 0, 0, 0, 0, 0, 128, 255, 255, 161, 11, 4, 0, 144, 103, 0, 0, 0, 0, 0,
    0, 153, 1, 0, 0, 150, 0, 1, 0,
};

u8 D_801216FC[64] IN_RODATA = {
    128, 0, 0, 58, 0, 0, 128, 58, 0, 16, 0, 0, 15, 0, 0, 0, 64, 0, 0, 58, 0, 0, 64, 58, 0, 16, 0, 0, 1, 0,
    0, 0, 32, 0, 0, 58, 0, 0, 32, 58, 0, 12, 0, 0, 1, 0, 0, 0, 16, 0, 0, 58, 0, 0, 16, 58, 0, 8, 0, 0, 1,
    0, 0, 0,
};

u8 D_8012173C[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80121754[20] IN_RODATA = { 72, 56, 40, 36, 153, 0, 0, 0, 0, 3, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121768[12] IN_RODATA = { 128, 128, 112, 58, 85, 1, 0, 12, 7, 0, 0, 0 };

u8 D_80121774[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012178C[20] IN_RODATA = { 72, 56, 40, 36, 153, 0, 0, 0, 0, 3, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801217A0[12] IN_RODATA = { 128, 128, 112, 58, 85, 1, 0, 12, 7, 0, 0, 0 };

u8 D_801217AC[24] IN_RODATA = { 255, 255, 192, 58, 0, 24, 0, 0, 17, 1, 0, 0, 60, 0, 0, 0, 60, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801217C4[20] IN_RODATA = { 64, 16, 16, 34, 34, 0, 0, 0, 0, 1, 0, 0, 224, 1, 0, 0, 32, 2, 0, 225 };

void func_80124B0C(S1Body_80124B0C *arg0) {
    s32 temp;
    s32 i;

    if (arg0->unk97C != 0) {
        pushTranslateFar(&arg0->pos);
        if (isOutOfView(0x4000)) {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, arg0->unk4C);
        func_800512B4(D_8009C03C + 0x58C0);
        func_800512B4(arg0->unk964);
        popMatrix();
        for (i = 0; i < 25; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk78C.unk24 > 0)) {
            func_80065B0C(arg0->unk78C.model, arg0->unk78C.unk34);
        }
        temp = arg0->unk974;
        if (temp > 0) {
            func_8005D88C(&arg0->unk94C, 0x3AFF8010, 0x3A000000, temp);
        }
    }
}



























static __inline__ void initLock(S1Boss *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initCore(S1Boss *obj, Vec3 *pos) {
    obj->locks[0].type = 4;
    obj->locks[0].unk1 = 0;
    obj->locks[0].unk2 = 0;
    obj->locks[0].unk3 = 0;
    obj->locks[0].unkC = 0;
    obj->locks[0].pos = pos;
    obj->locks[0].size = 0xA000;
    obj->locks[0].unk18 = -0x424;
    obj->locks[0].unk1C = 0x10;
    obj->locks[0].owner = obj;
    obj->locks[0].unk28 = 0;
    obj->locks[0].unk24 = 0;
    obj->locks[0].unk2C = 0;
    obj->locks[0].unk30 = 0;
    obj->locks[0].unk38 = 1;
    obj->locks[0].unk3C = 1;
}

static __inline__ void initBossGlow(Glow *glow, Vec3 *pos, s32 size) {
    glow->type = 1;
    glow->unk1 = 0;
    glow->unk2 = 0;
    glow->unk3 = 0;
    glow->strength = 0;
    glow->unk6 = 0;
    glow->unk8 = 0;
    glow->unkC = 0;
    glow->pos = pos;
    glow->size = size;
    glow->unk18 = 1;
}

static __inline__ void placeBoss(S1Boss *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

void func_80124F5C(void *arg0) {
    S1Boss *obj = func_8007A198(arg0, sizeof(S1Boss), func_80125324, func_80126858, 0);
    s32 i;
    s16 sound;
    Obj7F4 *player;

    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_801216CC.x + player->unk34;
    obj->motion.pos.y = D_801216CC.y + player->unk38;
    obj->motion.pos.z = D_801216CC.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    D_8012D230 = (void *) obj;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801213E4, D_80121584, 52, 41, &obj->matrix);
    for (i = 0; i < 10; i++) {
        initBossGlow(&obj->glows[i], &obj->points[i], D_801213BC[i]);
    }
    for (i = 1; i < 41; i++) {
        initLock(obj, &obj->locks[i], &obj->points[i + 10], 0xA000, 1);
        setLockKind(&obj->locks[i], 0);
    }
    initCore(obj, &obj->points[10]);
    obj->locks[0].unk38 = 0x20;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x8000);
    obj->health = 0x5DC;
    obj->visible = 1;
    obj->leaveTime = 0x1E;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    for (i = 0; i < 3; i++) {
        func_80123438(obj, &obj->motion.pos, i);
    }
    obj->partsLeft = 3;
    obj->unkE68 = 7;
    obj->unkE6C = 0;
    func_8004EA58(obj, &obj->motion.pos, D_801216D8);
    obj->sound = playSound(2, 0);
    obj->soundTime = 0x96;
    setFlag0();
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 13 instructions are in another order or use other registers */
static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ void stopVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

static __inline__ void scoreLock(Lock *lock) {
    D_8009C048.unk4 = 1;
    D_8009C048.unk0 += lock->unk30 * 0x280;
}

static __inline__ s32 isBossNear(S1Boss *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_80125324(S1Boss *obj) {
    s32 i;

    if (obj->health > 0) {
        for (i = 0; i < 10; i++) {
            if ((u8) (obj->glows + i)->unk1 == 2) {
                func_800735E0(obj, (void *) obj->glows[i].unk8, (s32) D_80017058);
                playGlowHit(&obj->glows[i]);
                obj->health -= (obj->glows + i)->unk6;
                if (i == 0) {
                    obj->health -= obj->glows[0].unk6;
                }
                setGauge(obj->health);
                if (obj->health <= 0) {
                    for (i = 0; i < 41; i++) {
                        if (obj->locks[i].unk30 > 0) {
                            scoreLock(&obj->locks[i]);
                        }
                    }
                }
            }
        }
        for (i = 0; i < 41; i++) {
            if (obj->locks[i].unk1 != 0) {
                if (obj->locks[i].unk2 & 1) {
                    func_8005E2D8(obj, &obj->points[i + 10], D_801216FC, 4);
                } else {
                    func_80064F04(obj, &obj->points[i + 10], (s32) D_80015A24, 0x34);
                    playHitCycle(&obj->points[i + 10], 2, 3);
                    obj->health -= obj->locks[i].damage;
                    if (i == 0) {
                        obj->health -= obj->locks[0].damage * 4;
                    } else if (i >= 19) {
                        obj->health -= obj->locks[i].damage * 2;
                    }
                    setGauge(obj->health);
                }
            }
        }
        if (obj->health <= 0) {
            obj->mode = 1;
            obj->step = 0;
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x2710;
        }
    }
    switch (obj->mode) {
    case 0:
        func_80125C5C(obj);
        break;
    case 1:
        func_801261F4(obj);
        break;
    }
    if (obj->soundTime > 0) {
        if (--obj->soundTime <= 0) {
            stopVoice(obj->sound);
        }
    }
    if (obj->mode != 1 && !isBossNear(obj, D_8009C064, 0x20C000)) {
        obj->mode = 1;
        obj->step = 0;
        obj->health = 0;
    }
    updateMotion(&obj->motion, 0x199);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801213E4, D_80121584, 52, 41, &obj->matrix);
    if (obj->health > 0) {
        for (i = 0; i < 10; i++) {
            linkBox(&obj->glows[i]);
        }
        for (i = 0; i < 41; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}
#else
INCLUDE_ASM("asm/s1/nonmatchings/s1", func_80125324);
#endif

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

/* is the player near the lower end of the carrier? */
static __inline__ s32 isPlayerBelow(S1Boss *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->points[51].x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->points[51].y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->points[51].z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 isShown(Lock *lock) {
    return lock->unk18 < -0x423;
}

static __inline__ s32 randomOffset(void) {
    return (nextRandom() >> 0x14) - 0x800;
}

void func_80125C5C(S1Boss *obj) {
    s32 i;
    s32 fired;

    if (obj->step == 0) {
        obj->step = 1;
        obj->timer = 0;
        obj->launchTime = 0x12C;
        func_80122370(&obj->motion.pos);
    }
    if (D_800A7C34 != 0 && obj->launchTime > 0 && obj->health > 0x96 && obj->partsLeft > 0) {
        if (--obj->launchTime <= 0) {
            if (isEven(nextRandom() >> 0x10)) {
                func_80122448(&obj->motion.pos);
            } else {
                func_801224B4(&obj->motion.pos);
            }
            obj->launchTime = ((s32) ((nextRandom() >> 0x10) * 0xB4) >> 0x10) + 0x10E;
        }
    }
    if (D_8009C064->unk38 < obj->motion.pos.y - 0x2000) {
        fired = 0;
        for (i = 19; i < 41; i++) {
            if (isShown(&obj->locks[i]) && ((nextRandom() >> 0x10) & 0xF) == 0) {
                Vec3 dir;
                Vec3 target;

                target.x = D_8009C064->unk34;
                target.y = D_8009C064->unk38;
                target.z = D_8009C064->unk3C;
                target.x += randomOffset();
                target.y += randomOffset();
                target.z += randomOffset();
                func_80078A9C(&dir, &obj->points[i + 10], &target);
                func_8012BD74(obj, &obj->points[i + 10], &dir);
                fired = 1;
            }
        }
        if (fired && ((nextRandom() >> 0x10) & 3) == 0) {
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
    }
    if (isPlayerBelow(obj, D_8009C064, 0x4000)) {
        if (obj->timer > 0) {
            obj->timer--;
        } else {
            func_80122658(obj, &obj->points[10]);
            playSoundAtB(&obj->points[10], 2, 2);
            if (D_800A7C34 != 0) {
                obj->timer = 0xF;
            } else {
                obj->timer = 0x1E;
            }
        }
    }
    if (obj->leaveTime > 0 && obj->partsLeft <= 0) {
        if (--obj->leaveTime <= 0) {
            obj->thrust = 0x6000;
        }
    }
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void setFocus(Vec3 *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void shakePad(s32 frames, s32 power) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

static __inline__ s32 randomPoint(void) {
    return ((s32) ((nextRandom() >> 0x10) * 0x29) >> 0x10) + 10;
}

void func_801261F4(S1Boss *obj) {
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step++;
            for (i = 0; i < 41; i++) {
                unlock(&obj->locks[i]);
            }
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            obj->timer = 0x1E;
        case 1:
            if (--obj->timer < 0) {
                obj->timer = 0x5A;
                obj->thrust = 0x6000;
                obj->step++;
            }
            break;
        case 2:
            if (((nextRandom() >> 0x10) & 0xF) == 0) {
                Vec3 *pos;

                i = ((s32) ((nextRandom() >> 0x10) * 0x29) >> 0x10) + 10;
                pos = &obj->points[i];
                func_8005E340(obj, pos, D_8012173C);
                func_8005C0A4(obj, pos, D_80121754);
                func_800733D0(obj, pos, (s32) D_80121768);
                playSoundCycleB(&obj->points[i], 2, 3);
            }
            if (obj->partsLeft <= 0) {
                obj->timer = 0x5A;
                obj->step++;
            }
            break;
        case 3: {
            Vec3 *pos;

            i = ((s32) ((nextRandom() >> 0x10) * 0x29) >> 0x10) + 10;
            pos = &obj->points[i];
            func_8005E340(obj, pos, D_80121774);
            if (((nextRandom() >> 0x10) & 3) == 0) {
                func_8005C0A4(obj, pos, D_8012178C);
                func_800733D0(obj, pos, (s32) D_801217A0);
                playSoundCycleB(&obj->points[i], 2, 3);
            }
            if (--obj->timer < 0) {
                func_8005E340(obj, &obj->motion.pos, D_801217AC);
                shakePad(0x5A, 0x4B);
                setFocus(&obj->motion.pos);
                clearFlag0();
                obj->timer = 0x1E;
                obj->step++;
            }
            break;
        }
        case 4:
            if (--obj->timer < 0) {
                playSoundB(2, 6);
                obj->thrust = 0x8000;
                obj->visible = 0;
                obj->timer = 0x1E;
                obj->step++;
            }
            break;
        case 5:
            if (--obj->timer < 0) {
                func_8003B7D8(obj->node);
                setFocus(NULL);
                TASK(obj)->update = 0;
                func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
                func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
                func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
                func_8005C0A4(D_8009C064, &obj->motion.pos, D_801217C4);
                return;
            }
            break;
    }
    updateSpin(&obj->spin, 0x199);
}

u8 D_801217F0[40] IN_RODATA = {
    117, 3, 234, 0, 5, 0, 1, 0, 118, 3, 234, 0, 5, 0, 1, 0, 119, 3, 234, 0, 5, 0, 1, 0, 120, 3, 234, 0, 5,
    0, 1, 0, 121, 3, 234, 0, 5, 0, 1, 0,
};

const char D_80121818[] IN_RODATA = "(%4d)\n";

const char D_80121820[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121830[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121844[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012185C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121870[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121884[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012189C IN_RODATA = 0;

void func_80126858(S1Body_80126858 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 i;

    if (arg0->unkE44 != 0) {
        temp_v0 = arg0->unkE68 - 1;
        arg0->unkE68 = temp_v0;
        if (temp_v0 < 0) {
            arg0->unkE68 = 0xA;
            temp_v0_2 = arg0->unkE6C + 1;
            arg0->unkE6C = temp_v0_2;
            if (temp_v0_2 >= 5) {
                arg0->unkE6C = 0;
            }
            addMoveImage(&((MoveRect *) D_801217F0)[arg0->unkE6C], 0xEA0370);
        }
        pushTranslateFar(&arg0->pos);
        if (isOutOfView(0x4000)) {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, arg0->unk48);
        func_800512B4(D_8009C03C + 0x50D0);
        popMatrix();
        for (i = 0; i < 0x29; i++) {
            drawShadow(&arg0->shadows[i]);
        }
    }
}

void func_80126CE4(void) {
    D_8012D230->unkE64 = (s32) (D_8012D230->unkE64 - 1);
}

s32 func_80126D04(void) {
    return D_8012D230->unkE40 > 0;
}

void func_80126D1C(void *arg0, Vec3 *arg1) {
    MainTask *task;
    void *temp_a1;
    S1Obj_80126EB0_3 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S1Obj_80126EB0_3), func_80126EB0, func_80127B08, func_80127F68);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    func_80072A3C((u8 *) temp_v0 + 0x10);
    temp_a1 = &temp_v0->unk2C;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = arg1->x;
    temp_v0->unk30 = arg1->y;
    temp_v0->unk34 = arg1->z;
    temp_v0->unk5C = 1;
    temp_v0->unk70 = 0x800;
    temp_v0->unk78 = 4;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5D = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk5F = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk62 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0;
    temp_v0->unk6C = temp_a1;
    temp_v0->unk74 = 1;
    temp_v0->unk79 = 0;
    temp_v0->unk8C = 0xA000;
    temp_v0->unk7A = 0;
    temp_v0->unk7B = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = temp_a1;
    temp_v0->unk90 = -0x424;
    temp_v0->unk94 = 1;
    temp_v0->unk98 = temp_v0;
    temp_v0->unkA0 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkB0 = 1;
    temp_v0->unkB4 = 1;
    func_8003B7A8((u8 *) temp_v0 + 0xB8, temp_a1, 0x1000);
    temp_v0->unkC8 = 0x19;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0;
    temp_v0->unkDC = 0;
    temp_v0->unkE0 = 0;
    temp_v0->unkE4 = 0;
    temp_v0->unkE8 = 0;
    temp_v0->unkEC = 0;
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addBonus(S1Obj_80126EB0_2 *lock) {
    s32 *score = &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

void func_80126EB0(S1Obj_80126EB0_3 *arg0) {
    S1Obj_80126EB0 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S1Obj_80126EB0 *temp_a1;
    S1Obj_80126EB0_2 *lock;

    if (arg0->unkC8 > 0) {
        if (arg0->unk5D == 2) {
            func_800735E0(arg0, &arg0->unk2C, (s32) D_80017058);
            playSoundCycleB(&arg0->unk2C, 1, 4);
            arg0->unkC8 -= arg0->unk62;
            if (arg0->unkC8 <= 0) {
                lock = &arg0->unk78;
                if (arg0->unkA8 > 0) {
                    addBonus(lock);
                }
            }
        }
        if (arg0->unk79 != 0) {
            func_80064F04(arg0, &arg0->unk2C, (s32) D_8001567C, 0x1A);
            playSoundCycleB(&arg0->unk2C, 2, 3);
            arg0->unkC8 -= arg0->unk7E;
        }
        if (arg0->unkC8 <= 0) {
            func_800733D0(arg0, &arg0->unk2C, D_80016FD0);
            func_8005ECA4(arg0, arg0, &arg0->unk2C, &arg0->unk50, 0x3C);
            countKill();
            D_8009C048.unk0 += 0x12C;
            TASK(arg0)->update = 0;
            return;
        }
    }
    if (arg0->unkCC == 0) {
        func_80127254(arg0);
        if (TASK(arg0)->update == 0) {
            return;
        }
    }
    box = &arg0->unk5C;
    arg0->unk5D = 0U;
    if (!(arg0->unk5E & 2)) {
        list = &D_800A7EF8;
        arg0->unk68 = list->unkC;
        list->unkC = (s32) box;
    }
    temp_a1 = &arg0->unk78;
    box2 = temp_a1;
    arg0->unk79 = 0U;
    if (!(arg0->unk7A & 2)) {
        list2 = &D_800A7EF8;
        arg0->unk84 = list2->unk1C;
        list2->unk1C = (s32) box2;
        if (((arg0->unk9C > 0) && (arg0->unkA8 <= 0)) && (--arg0->unkA0 < 0)) {
            {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unk9C;
                arg0->unk9C = 0;
                arg0->unkA4 = 0;
            }
        }
        temp_v0_4 = temp_a1->unk2C;
        if (temp_v0_4 > 0) {
            temp_a1->unk2C = (s32) (temp_v0_4 - 1);
        }
    }
    func_8007897C(&arg0->unkDC, -0x200, arg0->unk50, arg0->unk54);
    arg0->unkDC += arg0->unk2C;
    arg0->unkE0 += arg0->unk30;
    arg0->unkE4 += arg0->unk34;
    arg0->unkEC += 0x55555555;
}







static __inline__ s32 randomTurn(void) {
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ s32 isNearPlayer(S1Mine *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_80127254(S1Mine *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->isFast = 0;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0x3C;
        obj->spin.accel.x += randomTurn();
        obj->spin.accel.y += randomTurn();
        /* fallthrough */
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0xF;
            obj->isFast = 1;
            obj->state++;
        }
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        break;
    case 2:
        updateSpin(&obj->spin, 0x199);
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->isFast = 1;
            obj->state++;
        }
        break;
    case 3: {
        Vec3 push;

        func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateSpin(&obj->spin, 0x199);
        if (isNearPlayer(obj, D_8009C064, 0x14000)) {
            if (--obj->timer < 0) {
                obj->state++;
            }
        } else {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    case 4: {
        Vec3 push;

        func_8007897C(&push, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        updateSpin(&obj->spin, 0x199);
        if (!isNearPlayer(obj, D_8009C064, 0x14000)) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x199);
}

const char D_801218B4[] IN_RODATA = "(%4d)\n";

const char D_801218BC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801218CC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801218E0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801218F8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012190C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121920[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121938[8] IN_RODATA = { 128, 128, 128, 58, 0, 0, 0, 58 };

u8 D_80121940[16] IN_RODATA = { 255, 128, 16, 58, 128, 64, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80121950[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121960[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121974[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012198C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801219A0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801219B4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801219CC[] IN_RODATA = "(%4d)\n";

const char D_801219D4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801219E4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801219F8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121A10[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121A24[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121A38[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121A50[20] IN_RODATA = { 104, 112, 120, 36, 153, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

SVec4 D_80121A64[2][16] IN_RODATA = {
    {
        { 8960, 0, 0, 0 }, { 8277, 3428, 0, 0 }, { 6335, 6335, 0, 0 }, { 3428, 8277, 0, 0 },
        { 0, 8960, 0, 0 }, { -3428, 8277, 0, 0 }, { -6335, 6335, 0, 0 }, { -8277, 3428, 0, 0 },
        { -8960, 0, 0, 0 }, { -8277, -3428, 0, 0 }, { -6335, -6335, 0, 0 }, { -3428, -8277, 0, 0 },
        { 0, -8960, 0, 0 }, { 3428, -8277, 0, 0 }, { 6335, -6335, 0, 0 }, { 8277, -3428, 0, 0 },
    },
    {
        { 11520, 0, 0, 0 }, { 10643, 4408, 0, 0 }, { 8145, 8145, 0, 0 }, { 4408, 10643, 0, 0 },
        { 0, 11520, 0, 0 }, { -4408, 10643, 0, 0 }, { -8145, 8145, 0, 0 }, { -10643, 4408, 0, 0 },
        { -11520, 0, 0, 0 }, { -10643, -4408, 0, 0 }, { -8145, -8145, 0, 0 }, { -4408, -10643, 0, 0 },
        { 0, -11520, 0, 0 }, { 4408, -10643, 0, 0 }, { 8145, -8145, 0, 0 }, { 10643, -4408, 0, 0 },
    },
};

s32 D_80121B64[2] IN_RODATA = { 5878, 2747 };

u8 D_80121B6C[24] IN_RODATA = { 62, 2, 63, 1, 239, 2, 0, 0, 88, 0, 106, 0, 14, 21, 0, 0, 87, 0, 11, 0, 118, 18, 0, 0 };

u8 D_80121B84[8] IN_RODATA = { 0, 0, 0, 0, 0, 16, 0, 0 };

Vec3 D_80121B8C IN_RODATA = { 0, -16384, 0xFFFF0000 };

u8 D_80121B98[36] IN_RODATA = {
    63, 233, 147, 254, 56, 142, 227, 120, 0, 0, 0, 0, 0, 176, 255, 255, 208, 5, 2, 0, 114, 17, 6, 0, 0, 0,
    0, 0, 153, 1, 0, 0, 120, 0, 1, 0,
};

void func_80127B08(S1Obj_80126EB0_3 *arg0) {
    SVec4 sp10;
    s32 temp_s2;
    s32 var_s1;
    void *temp_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk2C));
    if (!isOutOfView(0x1000)) {
        if (D_8009C010->t[2] > 0x10000) {
            var_s1 = 1;
            func_80072520((u8 *) arg0 + 0x10);
        } else {
            rotateMatrix(&arg0->unk50);
            func_80066718(arg0);
        }
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk9C > 0)) {
        func_80065B0C(arg0->unk88, (s32) ((u8 *) arg0 + 0xAC));
    }
    if ((arg0->unkE8 != 0) && (var_s1 == 0)) {
        temp_s2 = (getSine(arg0->unkEC) >> 5) + 0x400;
        getVectorBehind(&sp10, temp_s2, arg0->unk50, arg0->unk54);
        temp_s1 = &arg0->unkDC;
        temp_s2 = ((s32) (getSine(arg0->unkEC) * 0x19) >> 0xC) + 0x100;
        drawFlame(temp_s1, &sp10, temp_s2);
    }
}

void func_80127F68(S1Obj_80127F68 *arg0) {
    s32 tmp;

    arg0->unk79 = 0;
    tmp = arg0->unk9C;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unkA8));
    arg0->unkA0 = 0;
    arg0->unk9C = 0;
    arg0->unkA4 = 0;
    arg0->unkA8 = 0;
    arg0->unk7A = (u8) (arg0->unk7A | 2);
    func_8003B7D8((u8 *) arg0 + 0xB8);
}

void func_80127FC8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S1Obj_8012810C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S1Obj_8012810C), func_8012810C, func_801282A0, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    func_8007897C(&temp_v0->unkC, 0x500, arg2->x, arg2->y);
    temp_v0->unk18 = (u32) arg2->x;
    temp_v0->unk1C = (u32) arg2->y;
    temp_v0->unk20 = arg2->z;
    temp_v0->unk24 = 1;
    temp_v0->unk28 = 0x32;
    temp_v0->unk38 = 0x400;
    temp_v0->unk3C = 1;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk25 = 0;
    temp_v0->unk26 = 0;
    temp_v0->unk27 = 0;
    temp_v0->unk2A = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = temp_v0;
    temp_v0->unk4C = 0x78;
    temp_v0->unk50 = 0;
    playSoundAtB(arg1, 2, 2);
}

void func_8012810C(S1Obj_8012810C *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0_2;
    s32 temp_v1;
    u8 temp_s1;

    if (arg0->unk50 == 0) {
        temp_s1 = arg0->unk25;
        if (temp_s1 == 1) {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            arg0->unk50 = (s32) temp_s1;
            playSoundCycleB(arg0, 2, 3);
        }
        box = &arg0->unk24;
        arg0->unk25 = 0U;
        if (!(arg0->unk26 & 2)) {
            list = &D_800A7EF8;
            arg0->unk30 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    temp_v1 = arg0->unk48;
    if (temp_v1 < 0x2000) {
        arg0->unk48 = (s32) (temp_v1 + 0x500);
        func_8007A030((s32) (&arg0->unk40), (s32) (s16) ((s32) (u16) arg0->unk48 * -1), arg0->unk18, arg0->unk1C);
    }
    temp_v0_2 = arg0->unk4C - 1;
    arg0->unk4C = temp_v0_2;
    if (temp_v0_2 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_801282A0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x40;
    func_80059ADC(D_80121938, arg0, temp_s1, 0x02000200);
    func_80059ADC(D_80121940, arg0, temp_s1, 0x04000400);
}

void func_80128304(void *arg0, Vec3 *arg1) {
    S1Obj_801288C4 *obj;
    s32 i;

    obj = func_8007A104(arg0, 0x184, func_801288C4, func_80128564, 0);
    for (i = 0; i < 8; i++) {
        obj->items[i].a.pos.x = arg1->x;
        obj->items[i].a.pos.y = arg1->y;
        obj->items[i].a.pos.z = arg1->z;
        func_8007897C(&obj->items[i].a.vel, 0x80, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000, (nextRandom() >> 0x10) << 0x10);
        obj->items[i].b.pos.x = (nextRandom() >> 0x10) << 0x10;
        obj->items[i].b.pos.y = (nextRandom() >> 0x10) << 0x10;
        obj->items[i].b.pos.z = (nextRandom() >> 0x10) << 0x10;
        obj->items[i].b.vel.x = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
        obj->items[i].b.vel.y = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
        obj->items[i].b.vel.z = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
    }
    obj->timer = 0x1E;
}






























void func_80128564(void *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        S1Item30 *item = (S1Item30 *) arg0 + i;
        pushTranslateFar(&item->pos);
        if (isOutOfView(0x100)) {
            popMatrix();
        } else {
            rotateMatrix(&item->rot);
            func_80068FEC(D_8009C03C + 0x4D14);
            popMatrix();
        }
    }
}







void func_801288C4(S1Obj_801288C4 *arg0) {
    s32 i;

    if (--arg0->timer < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    for (i = 0; i < 8; i++) {
        arg0->items[i].a.pos.x += arg0->items[i].a.vel.x;
        arg0->items[i].a.pos.y += arg0->items[i].a.vel.y;
        arg0->items[i].a.pos.z += arg0->items[i].a.vel.z;
        arg0->items[i].b.pos.x += arg0->items[i].b.vel.x;
        arg0->items[i].b.pos.y += arg0->items[i].b.vel.y;
        arg0->items[i].b.pos.z += arg0->items[i].b.vel.z;
    }
}
































void func_80128960(S1Obj_80128960 *arg0, Vec3 *arg1, s32 arg2, s32 arg3) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk24 = arg1;
    arg0->unk4C = 1;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4D = 0;
    arg0->unk4E = 0;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk52 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk5C = (&arg0->unk18);
    arg0->unk60 = 0x800;
    arg0->unk64 = 1;
    arg0->unk68 = 4;
    arg0->unk69 = 0;
    arg0->unk6A = 0;
    arg0->unk6B = 0;
    arg0->unk74 = 0;
    arg0->unk78 = (&arg0->unk18);
    arg0->unk7C = 0x6000;
    arg0->unk80 = -0x424;
    arg0->unk84 = 1;
    arg0->unk88 = arg3;
    arg0->unk90 = 0;
    arg0->unk8C = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0;
    arg0->unkA0 = 1;
    arg0->unkA4 = 1;
    arg0->unkA8 = arg2;
    arg0->unkAC = 0x50;
    arg0->unkB0 = 0;
    arg0->unkB4 = 0;
    arg0->unkB8 = 0;
    arg0->unkBC = 0;
}

static __inline__ void unlockEscort(S1Escort *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_80128A68(S1Escort *obj) {
    Glow *hit;
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    void *pos;

    if (obj->dead == 0) {
    if (obj->health > 0 && obj->mode != 1) {
        hit = &obj->glow;
        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj->lock.owner, (void *) obj->glow.unk8, (s32) D_80017058);
            playSoundCycleB((void *) hit->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            break;
        case 1:
            playSoundCycle(&D_8009C064->unk34, 0, 3);
            break;
        }
        if (obj->lock.unk1 != 0) {
            obj->health -= obj->lock.damage;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            if (obj->health > 0) {
                func_80064F04(obj->lock.owner, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
            }
        }
        if (obj->health <= 0) {
            playSoundCycleB(&obj->motion.pos, 2, 3);
            pos = &obj->motion.pos;
            func_80064F04(obj->lock.owner, (s32) pos, (s32) D_80015A24, 0x34);
            unlockEscort(obj);
            func_8005C0A4(obj->lock.owner, pos, (s32) D_80121A50);
            D_8009C048.unk0 += 0xC8;
            obj->dead = 1;
            return;
        }
    }
    switch (obj->mode) {
        case 0:
            func_80128F20((S1Obj_80128F20 *) obj);
            break;
        case 1:
            func_80129100((S1Falling *) obj);
            break;
        }
    if (obj->health > 0 && obj->mode != 1) {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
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
    }
}

static __inline__ s32 pull(s32 v, s32 factor) {
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

static __inline__ void scaleVec(Vec3 *v, s32 factor) {
    v->x = (v->x >> 12) * factor;
    v->y = (v->y >> 12) * factor;
    v->z = (v->z >> 12) * factor;
}

static __inline__ void setVec(Vec3 *p, s32 x, s32 y, s32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ s32 randomRise(void) {
    return (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void move(S1Follower *obj, Vec3 *pos, s32 drag) {
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    updateSpin(&obj->spin, drag);
}

void func_80128F20(S1Obj_80128F20 *arg0) {
    if (((nextRandom() >> 0x10) & 0xF) == 0) {
        arg0->unk2C += randomRise();
    }
    move((S1Follower *) arg0, arg0->unk24, 0x28);
    if (func_8012BD5C() == 0) {
        arg0->unkB4 = 1;
        arg0->unkB8 = 0;
    }
}





static __inline__ void clearLock(S1Falling *obj) {
    s32 damage = obj->unk8C - obj->unk98;

    obj->unk69 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->unk90 = 0;
    obj->unk8C = 0;
    obj->unk94 = 0;
    obj->unk98 = 0;
    obj->unk6A |= 2;
}

void func_80129100(S1Falling *arg0) {
    switch (arg0->state) {
    case 0:
        arg0->state = 1;
        arg0->timer = (s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE;
        clearLock(arg0);
        arg0->unk4D = 0;
        /* fallthrough */
    case 1:
        if (--arg0->timer < 0) {
            playSoundCycleB(&arg0->pos, 2, 3);
            func_80064F04(arg0->unk88, &arg0->pos, D_80015A24, 0x34);
            func_8005C0A4(arg0->unk88, &arg0->pos, D_80121A50);
            arg0->unkB0 = 1;
            return;
        }
        break;
    }
    move((S1Follower *) arg0, arg0->target, 0x28);
}




void func_801293D0(S1Obj_801293D0 *arg0) {
    if (arg0->unkB0 == 0) {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (isOutOfView(0xA00)) {
            popMatrix();
            return;
        }
        rotateMatrix((u8 *) arg0 + 0x40);
        func_80068FEC(D_8009C03C + 0x4838);
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk8C > 0)) {
            func_80065B0C(arg0->unk78, (s32) ((u8 *) arg0 + 0x9C));
        }
    }
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void placeAtObj(Matrix *m, S1Mothership *obj) {
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

static __inline__ void resetSpin(Motion *m) {
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x = 0;
    m->speed.y = 0;
    m->speed.z = 0;
    m->pos.x = 0;
    m->pos.y = 0;
    m->pos.z = 0;
}

static __inline__ void transformPoints(Vec3 *out, void *in, s32 count, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(out, in, count);
}

static __inline__ void setRotation(Matrix *m, Vec3 *angle) {
    func_80078014(m, angle);
}

static __inline__ void placeMothership(S1Mothership *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void initMainLock(S1Mothership *obj, Vec3 *pos) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = 0x6000;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 0x10;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_801297A0(void *arg0) {
    S1Mothership *obj = func_8007A198(arg0, sizeof(S1Mothership), func_8012AB28, func_8012B920, 0);
    Obj7F4 *player;
    s32 i;
    s32 j;

    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80121B8C.x + player->unk34;
    obj->motion.pos.y = D_80121B8C.y + player->unk38;
    obj->motion.pos.z = D_80121B8C.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    D_8012D234 = (void *) obj;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeMothership(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, &obj->lock, D_80121B6C, D_80121B84, 3, 1, &obj->matrix);
    for (i = 0; i < 2; i++) {
        initBossGlow(&obj->glows[i], &obj->points[i], D_80121B64[i]);
    }
    obj->glows[0].unk18 = 0;
    initMainLock(obj, &obj->points[2]);
    obj->lock.unk38 = 8;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x4800);
    obj->frame = 0;
    obj->unk118 = 0;
    obj->model = D_8012D20C[obj->frame] + (s32) D_8009C03C;
    obj->unk120 = 0;
    obj->recoil.x = 0;
    obj->recoil.y = 0;
    obj->recoil.z = 0;
    for (i = 0; i < 2; i++) {
        resetSpin(&obj->armSpins[i]);
        obj->armSpins[i].pos.x = 0xC0000000;
        setRotation(&obj->armMatrices[i], &obj->armSpins[i].pos);
        placeAtObj(&obj->armMatrices[i], obj);
        transformPoints(obj->armPoints[i], D_80121A64[i], 16, &obj->armMatrices[i]);
        for (j = 0; j < 16; j++) {
            func_80128960((void *) obj->pods[j][i], &obj->armPoints[i][j], i == 0, obj);
        }
    }
    obj->health = 0x3E8;
    obj->unk33C = 1;
    obj->unk340 = 0;
    obj->unk344 = 0;
    obj->unk348 = 0;
    obj->unk34C = 0;
    func_8004EA58(obj, &obj->motion.pos, D_80121B98);
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

/* whether a point is less than range away from the player */
static __inline__ s32 isPointNear(Vec3 *pos, Obj7F4 *player, s32 range) {
    s32 d;

    d = pos->x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = pos->y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = pos->z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 randomSwing(void) {
    return (s32) (nextRandom() >> 0x10) * 0x51 + 0xFFD78BB2;
}

/* whether the player flies in front of the gun */
static __inline__ s32 isInSight(S1Mothership *obj, Vec3 *probe) {
    func_8007897C(probe, 0x3000, obj->spin.pos.x, obj->spin.pos.y);
    probe->x += obj->points[2].x;
    probe->y += obj->points[2].y;
    probe->z += obj->points[2].z;
    return isPointNear(probe, D_8009C064, 0x4000);
}

static __inline__ void swingArm(Motion *arm) {
    arm->accel.x += randomSwing();
}

static __inline__ void addTurn(s32 *speed, s32 turn) {
    *speed += turn;
}

void func_80129C68(S1Mothership *obj) {
    Vec3 angle;
    Vec3 probe;
    Vec3 aim;
    s32 i;

    switch (obj->unk348) {
    case 0:
        obj->unk34C = 6;
        obj->unk348++;
        /* fallthrough */
    case 1:
        if (--obj->unk34C < 0) {
            obj->unk120 = 1;
            obj->unk34C = 0x1E;
            obj->unk348++;
            playSoundAt(&obj->motion.pos, 1, 1);
        }
        break;
    case 2:
        obj->recoil.x += 0xE38E;
        if (--obj->unk34C < 0) {
            obj->unk350 = 0;
            obj->unk348++;
            obj->unk34C = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
        }
        break;
    case 3:
        obj->recoil.x += 0x38E38;
        if (--obj->unk350 < 0) {
            if (D_800A7C34 != 0 && isInSight(obj, &probe)) {
                func_80078A9C(&angle, &obj->points[2], &D_8009C064->unk34);
            } else {
                angle.x = obj->spin.pos.x;
                angle.y = obj->spin.pos.y;
                angle.z = obj->spin.pos.z;
            }
            func_80127FC8(obj, &obj->points[2], &angle);
            playSoundAtB(&obj->motion.pos, 2, 2);
            obj->unk350 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
        }
        if (--obj->unk34C < 0) {
            obj->unk120 = 0;
            obj->unk348++;
            obj->unk34C = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
            playSoundAt(&obj->motion.pos, 1, 2);
        }
        break;
    case 4:
        if (--obj->unk34C < 0) {
            obj->unk348 = 0;
        }
        break;
    }
    func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
    if (obj->unk120 == 0) {
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0xA3);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0xA3);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    } else {
        obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    }
    if (obj->unk120 != 0) {
        obj->armSpins[0].accel.x += getTurn(obj->spin.pos.x + 0xD5555556, obj->armSpins[0].pos.x, 4);
        obj->armSpins[1].accel.x += getTurn(obj->spin.pos.x + 0xAAAAAAAB, obj->armSpins[1].pos.x, 4);
    } else {
        for (i = 0; i < 2; i++) {
            if (((nextRandom() >> 0x10) & 7) == 0) {
                swingArm(&obj->armSpins[i]);
            }
        }
    }
    addTurn(&obj->armSpins[0].accel.x, getTurn(obj->spin.pos.x + 0xC0000000, obj->armSpins[0].pos.x, 4));
    addTurn(&obj->armSpins[1].accel.x, getTurn(obj->spin.pos.x + 0xC0000000, obj->armSpins[1].pos.x, 4));
    if (D_800A7C34 == 0) {
        obj->armSpins[0].accel.z += 0x26D60;
        obj->armSpins[1].accel.z += 0x205D0;
    } else {
        obj->armSpins[0].accel.z += 0x4DAC1;
        obj->armSpins[1].accel.z += 0x40BA1;
    }
    updateSpin(&obj->spin, 0x666);
}

u8 D_80121BD0[12] IN_RODATA = { 128, 128, 112, 58, 85, 1, 0, 12, 7, 0, 0, 0 };

u8 D_80121BDC[24] IN_RODATA = { 255, 255, 192, 58, 0, 24, 0, 0, 136, 0, 0, 0, 60, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80121BF4[12] IN_RODATA = { 128, 128, 128, 58, 128, 1, 0, 24, 30, 0, 0, 0 };

u8 D_80121C00[20] IN_RODATA = { 88, 88, 40, 36, 68, 0, 0, 0, 0, 2, 0, 0, 150, 0, 0, 0, 1, 0, 0, 0 };

static __inline__ void unlockMothership(S1Mothership *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ s32 randomShake(void) {
    return (s32) (nextRandom() >> 0x10) * 0x4BD + 0xFDA12F69;
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

/* an explosion with smoke and sound */
static __inline__ void explodeAt(S1Mothership *obj, Vec3 *pos) {
    func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
    func_80128304(obj, pos);
    func_800733D0(obj, pos, (s32) D_80121BD0);
    playSoundCycleB(pos, 2, 3);
}

void func_8012A3D0(S1Mothership *obj) {
    Vec3 spot;
    Vec3 spark;
    Vec3 flare;
    s32 i;

    switch (obj->unk348) {
    case 0:
        obj->unk348++;
        unlockMothership(obj);
        if (D_8009C054 != NULL) {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        countKill();
        D_8009C048.unk0 += 0xBB8;
        obj->unk34C = 0x3C;
        /* fallthrough */
    case 1:
        if (--obj->unk34C < 0) {
            obj->unk34C = 0x5A;
            obj->unk348++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_8007897C(&spot, 0x1800, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000, (nextRandom() >> 0x10) << 0x10);
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            explodeAt(obj, &spot);
            obj->spin.accel.x += randomShake();
            obj->spin.accel.y += randomShake();
        }
        if (obj->unk34C == 0x1E) {
            setFocus(&obj->motion.pos);
        }
        if (--obj->unk34C < 0) {
            obj->unk34C = 0x2D;
            obj->unk348++;
            playSoundB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80121BDC);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80121BF4);
            shakePad(0x1E, 0x40);
            for (i = 0; i < 16; i++) {
                func_8007897C(&spark, 0x1000, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000, (nextRandom() >> 0x10) << 0x10);
                spark.x += obj->motion.pos.x;
                spark.y += obj->motion.pos.y;
                spark.z += obj->motion.pos.z;
                func_8005C0A4(obj, &spark, D_80121C00);
            }
            clearFlag0();
            clearFlag1();
        }
        break;
    case 3:
        if (--obj->unk34C < 0) {
            obj->unk348++;
            setFocus(NULL);
            func_8003B7D8(obj->node);
            obj->unk33C = 0;
            obj->unk34C = 0x2D;
        }
        break;
    case 4:
        if (--obj->unk34C < 0) {
            for (i = 0; i < 6; i++) {
                func_8007897C(&flare, 0xC00, ((nextRandom() >> 0x10) << 0xF) + 0xC0000000, (nextRandom() >> 0x10) << 0x10);
                flare.x += obj->motion.pos.x;
                flare.y += obj->motion.pos.y;
                flare.z += obj->motion.pos.z;
                func_80126D1C(obj, &flare);
            }
            obj->unk340 = 1;
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateSpin(&obj->spin, 0x333);
}

u8 D_80121C28[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

const char D_80121C34[] IN_RODATA = "(%4d)\n";

const char D_80121C3C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121C4C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121C60[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121C78[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121C8C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121CA0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121CB8[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_80121CC4[] IN_RODATA = "(%4d)\n";

const char D_80121CCC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121CDC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121CF0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121D08[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121D1C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121D30[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121D48[20] IN_RODATA = { 128, 128, 128, 36, 153, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80121D5C[] IN_RODATA = "(%4d)\n";

const char D_80121D64[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121D74[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121D88[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121DA0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121DB4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121DC8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121DE0[25] IN_RODATA = {
    0, 0, 0, 256, 30, 0, 0, 0x00B60B60, 256, 0x0001001E, 0, 0xFF49F4A0, 0, 256, 0x0001001E, 0, 0xFBBBBBBC,
    0, 128, 0x8000001E, 0, 0, 0, 1280, 150,
};

s32 D_80121E44[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560, 5120, 5120 };

u8 D_80121E6C[32] IN_RODATA = {
    224, 29, 18, 128, 68, 30, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0,
};

s32 D_80121E8C[25] IN_RODATA = {
    0, 0, 0, 256, 30, 0, 0, 0xFF49F4A0, 256, 0x0001001E, 0, 0x00B60B60, 0, 256, 0x0001001E, 0, 0x04444444,
    0, 128, 0x8000001E, 0, 0, 0, 1280, 150,
};

s32 D_80121EF0[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A000A00, 2560, 5120, 5120 };

u8 D_80121F18[32] IN_RODATA = {
    140, 30, 18, 128, 240, 30, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0,
};

s32 D_80121F38[20] IN_RODATA = {
    0, 0, 0, 384, 60, 0, 0, 0xFF49F4A0, 384, 0x0001001E, 0, 0x00B60B60, 0, 384, 0x0001001E, 0, 0x00B60B60,
    0, 768, 0x80000096,
};

s32 D_80121F88[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80121FB0[32] IN_RODATA = {
    56, 31, 18, 128, 136, 31, 18, 128, 0, 200, 0, 0, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192,
    0, 0, 0, 0,
};

s32 D_80121FD0[20] IN_RODATA = {
    0, 0, 0, 384, 60, 0, 0, 0x00B60B60, 384, 0x0001001E, 0, 0xFF49F4A0, 0, 384, 0x0001001E, 0, 0xFF49F4A0,
    0, 768, 0x80000096,
};

s32 D_80122020[10] IN_RODATA = { 60416, 5120, 0x0A00F600, 2560, 0, 0, 0x0A00F600, 62976, 60416, 60416 };

u8 D_80122048[32] IN_RODATA = {
    208, 31, 18, 128, 32, 32, 18, 128, 0, 56, 255, 255, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    0, 0, 0, 0,
};

s32 D_80122068[15] IN_RODATA = { 0, 0, 0, 384, 60, 0xFD27D27E, 0, 0, 384, 0x0001005A, 0, 0xFF49F4A0, 0, 768, 0x80000096 };

s32 D_801220A4[12] IN_RODATA = { 0x0A00F600, 1280, 0xF600F600, 0, 0x0A000A00, 1280, 0xF6000A00, 0, 5120, 2560, 60416, 2560 };

u8 D_801220D4[32] IN_RODATA = {
    104, 32, 18, 128, 164, 32, 18, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 1, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0,
    0, 0, 0,
};

u8 D_801220F4[80] IN_RODATA = {
    156, 207, 18, 128, 150, 0, 0, 0, 188, 207, 18, 128, 150, 0, 0, 0, 24, 208, 18, 128, 150, 0, 0, 0, 116,
    208, 18, 128, 60, 0, 0, 0, 208, 208, 18, 128, 150, 0, 0, 0, 44, 209, 18, 128, 156, 255, 255, 255, 136,
    209, 18, 128, 156, 255, 255, 255, 168, 209, 18, 128, 156, 255, 255, 255, 200, 209, 18, 128, 156, 255,
    255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

#ifdef NON_MATCHING
/* Equivalent, but not matching: the drag of the movement is scheduled differently */
/* the hatch is open from the fourth frame on */
static __inline__ s32 isHatchOpen(S1Mothership *obj) {
    return obj->frame >= 4;
}

static __inline__ void setMothershipModel(S1Mothership *obj) {
    obj->model = D_8012D20C[obj->frame] + (s32) D_8009C03C;
    obj->unk118 = 1;
}

static __inline__ s32 isMothershipNear(S1Mothership *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void hitMothership(S1Mothership *obj) {
    func_80064F04(obj, &obj->points[2], D_80015A24, 0x34);
    playSoundCycleB(&obj->points[2], 2, 3);
    obj->health -= obj->lock.damage;
    setGauge(obj->health);
}

static __inline__ void moveArm(Motion *arm) {
    updateSpin(arm, 0x28);
}

static __inline__ void setAngle(Vec3 *angle, Matrix *m) {
    func_80078014(m, angle);
}

static __inline__ void addLockBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void pullToPlayer(S1Mothership *obj, s32 factor) {
    Vec3 pull;

    pull.x = D_8009C064->unk34 - obj->motion.pos.x;
    pull.y = D_8009C064->unk38 - obj->motion.pos.y;
    pull.z = D_8009C064->unk3C - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

static __inline__ void linkCore(S1Mothership *obj) {
    Glow *glow = &obj->glows[0];

    obj->glows[0].unk1 = 0;
    if (!(obj->glows[0].unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glows[0].unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkHatch(S1Mothership *obj) {
    Glow *glow = &obj->glows[1];

    obj->glows[1].unk1 = 0;
    if (!(obj->glows[1].unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glows[1].unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkMainLock(S1Mothership *obj) {
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0) {
            if (--obj->lock.unk28 < 0) {
                ((Obj18 *) list->unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

void func_8012AB28(S1Mothership *obj) {
    s32 i;
    s32 j;
    Glow *glow;

    if (obj->health > 0) {
        if (obj->glows[0].unk1 == 2) {
            func_800735E0(obj, (void *) obj->glows[0].unk8, D_80121C28);
        }
        glow = &obj->glows[1];
        if (obj->glows[1].unk1 == 2) {
            if (isHatchOpen(obj)) {
                func_800735E0(obj, (void *) obj->glows[1].unk8, D_80017058);
                playGlowHit(glow);
                obj->health -= obj->glows[1].unk6;
                setGauge(obj->health);
                if (obj->health <= 0) {
                    Lock *bonus = &obj->lock;

                    if (obj->lock.unk30 > 0) {
                        addLockBonus(bonus);
                    }
                }
            } else {
                func_80049120(obj, &obj->matrix, obj->glows[1].unk8, 0x1E);
                playSoundAt((void *) glow->unk8, 2, 1);
            }
        }
        switch (obj->lock.unk1) {
        case 7:
            if (obj->lock.unk2 & 1) {
                func_80049120(obj, &obj->matrix, &obj->points[2], 0x1E);
                playSoundAt(&obj->points[2], 1, 0);
            } else {
                hitMothership(obj);
            }
            break;
        case 8:
            hitMothership(obj);
            break;
        }
        if (obj->health <= 0) {
            obj->unk344 = 1;
            obj->unk348 = 0;
        }
    }
    switch (obj->unk344) {
    case 0:
        func_80129C68(obj);
        break;
    case 1:
        func_8012A3D0(obj);
        if (obj->unk340 != 0) {
            return;
        }
        break;
    }
    if (!isMothershipNear(obj, D_8009C064, 0x18000)) {
        pullToPlayer(obj, 1);
    }
    updateMotion(&obj->motion, 0x199);
    obj->recoil.x += pullBack(obj->recoil.z, 0x28);
    obj->recoil.y += obj->recoil.x;
    obj->recoil.y -= scaleFixed(obj->recoil.y, 0x199);
    obj->recoil.z += obj->recoil.y >> 12;
    obj->recoil.x = 0;
    springKeep(obj->recoil, 0x800);
    if (obj->unk120 != 0) {
        if (--obj->unk118 < 0) {
            if (++obj->frame >= 9) {
                obj->frame = 8;
            }
            setMothershipModel(obj);
        }
    } else {
        if (--obj->unk118 < 0) {
            if (--obj->frame < 0) {
                obj->frame = 0;
            }
            setMothershipModel(obj);
        }
    }
    if (obj->health > 0) {
        if (isHatchOpen(obj)) {
            obj->glows[1].unk18 = 1;
            obj->glows[1].unk2 &= ~1;
            if (obj->lock.unk2 & 1) {
                obj->lock.unk2 &= ~1;
            }
        } else {
            obj->glows[1].unk18 = 0;
            obj->glows[1].unk2 |= 1;
            if (!(obj->lock.unk2 & 1)) {
                obj->lock.unk2 |= 1;
            }
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeMothership(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, &obj->lock, D_80121B6C, D_80121B84, 3, 1, &obj->matrix);
    for (i = 0; i < 2; i++) {
        moveArm(&obj->armSpins[i]);
        setAngle(&obj->armSpins[i].pos, &obj->armMatrices[i]);
        placeAtObj(&obj->armMatrices[i], obj);
        transformPoints(obj->armPoints[i], D_80121A64[i], 16, &obj->armMatrices[i]);
    }
    if (obj->health > 0) {
        linkCore(obj);
        linkHatch(obj);
        linkMainLock(obj);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 16; j++) {
            func_80128A68((S1Escort *) obj->pods[j][i]);
        }
    }
}
#else
INCLUDE_ASM("asm/s1/nonmatchings/s1", func_8012AB28);
#endif

void func_8012B920(S1Obj_8012B920 *arg0) {
    s32 i;
    s32 j;

    if (arg0->unk33C != 0) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 16; j++) {
                func_801293D0(&((S1S1Cell (*)[2]) ((u8 *) arg0 + 0x354))[j][i]);
            }
        }
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (isOutOfView(0x1400)) {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x48);
        func_800512B4(D_8009C03C + 0x3DF0);
        func_800512B4(arg0->unk11C);
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkE8 > 0)) {
            func_80065B0C(arg0->unkD4, (s32) ((u8 *) arg0 + 0xF8));
        }
        if (arg0->unk12C > 0) {
            func_8005D88C((u8 *) arg0 + 0x80, 0x3A1080FF, 0x3A000000, arg0->unk12C);
        }
    }
}

s32 func_8012BD5C(void) {
    return D_8012D234->unk338 > 0;
}

void func_8012BD74(void *arg0, Vec3 *arg1, Obj8_3 *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8012BE94, func_8012BFFC, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    func_8007A030(&temp_v0->unk24, -0x400, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x355555, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_8012BE94(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0) {
        SoundState *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80121CB8);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = &D_800A7C20;
        if (snd->disabled == 0) {
            func_8008B978(snd->banks[0], 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_8012BFFC(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E40C0C0);
}

void func_8012C05C(S1Obj_80122370 *arg0, s32 arg1) {
    MainTask *task;
    s32 temp_v1;
    u32 temp_a2;
    S1Obj_8012C220 *temp_v0;
    Vec3 *temp_v1_2;

    temp_v0 = func_8007A198(arg0, sizeof(S1Obj_8012C220), func_8012C220, func_8012CA68, func_8012CF58);
    temp_v1 = &temp_v0->unk80;
    temp_v0->unk0 = 1;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_v1;
    temp_v0->unk14 = 0x400;
    temp_v0->unk18 = 1;
    temp_v0->unk1C = 4;
    temp_v0->unk1D = 0;
    temp_v0->unk1E = 0;
    temp_v0->unk1F = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = temp_v1;
    temp_v0->unk30 = 0x10000;
    temp_v0->unk34 = -0x424;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 1;
    func_80072A3C((u8 *) temp_v0 + 0x5C);
    temp_v0->unk60 = arg0;
    temp_v0->unk64 = arg1;
    temp_v1_2 = arg0->unk4 + (arg1 * 0xC);
    temp_v0->unk68 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = temp_v1_2->x;
    temp_v0->unk84 = temp_v1_2->y;
    temp_v0->unk88 = temp_v1_2->z;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = arg0->unk34;
    temp_v0->unkA8 = arg0->unk38;
    temp_v0->unkAC = arg0->unk3C;
    temp_v0->unkB0 = 1;
    temp_a2 = nextRandom();
    temp_v0->unkB4 = (s32) ((temp_a2 >> 0x10) << 0x10);
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addDroneBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void shootDrone(Drone *obj) {
    Vec3 *pos = &obj->motion.pos;

    func_8012BD74(D_8009C064, pos, &obj->spin.pos);
    playSoundAtB(pos, 2, 0);
}

static __inline__ Vec3 *getDronePoint(DroneGroup *group, s32 index) {
    return &group->points[index];
}

static __inline__ void pullDrone(Drone *obj, Vec3 *target, s32 factor) {
    Vec3 pull;

    pull.x = target->x - obj->motion.pos.x;
    pull.y = target->y - obj->motion.pos.y;
    pull.z = target->z - obj->motion.pos.z;
    pull.x *= factor;
    pull.y *= factor;
    pull.z *= factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

/* turns a part of the way towards a direction */
static __inline__ void turnDrone(Drone *obj, DroneGroup *group, s32 factor) {
    Vec3 turn;

    turn.x = group->angle.x - obj->spin.pos.x;
    turn.y = group->angle.y - obj->spin.pos.y;
    turn.z = group->angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

void func_8012C220(Drone *obj) {
    Obj20 *list;
    Obj20 *list2;
    Lock *lock;
    Glow *glow;

    if (obj->life > 0) {
        if (obj->glow.unk1 == 2) {
            obj->life -= obj->glow.unk6;
            if (obj->life <= 0) {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0) {
                    addDroneBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0) {
            obj->life -= obj->lock.damage;
        }
        if (obj->life <= 0) {
            Vec3 *pos = &obj->motion.pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_800733D0(obj, pos, D_80016FD0);
            playSoundCycleB(pos, 2, 3);
            func_8005C0A4(obj, &obj->motion.pos, D_80121D48);
            obj->group->left--;
        countKill();
            D_8009C048.unk0 += 0x64;
            TASK(obj)->update = 0;
            return;
        }
    }
    if (D_800A7C34 == 0) {
        if ((obj->group->flags & 2) && ((nextRandom() >> 0x10) & 0xF) == 0) {
            shootDrone(obj);
        }
    } else {
        if ((obj->group->flags & 1) && ((nextRandom() >> 0x10) & 0xF) == 0) {
            shootDrone(obj);
        }
    }
    pullDrone(obj, getDronePoint(obj->group, obj->index), 0x28);
    turnDrone(obj, obj->group, 0xCC);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    glow = &obj->glow;
    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
    lock = &obj->lock;
    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        list2 = &D_800A7EF8;
        obj->lock.unkC = list2->unk1C;
        list2->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0) {
            if (--obj->lock.unk28 < 0) {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
    obj->roll += 0x55555555;
}

void func_8012CA68(S1Obj_8012C220 *arg0) {
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_s2;
    s32 var_s1;

    var_s1 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk80));
    if (isOutOfView(0x400)) {
        popMatrix();
        return;
    }
    if (D_8009C010->t[2] > 0xC800) {
        func_80072520((u8 *) arg0 + 0x5C);
        var_s1 = 1;
    } else {
        rotateMatrix(&arg0->unkA4);
        func_80068FEC(D_8009C03C + 0x6248);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk40 > 0)) {
        func_80065B0C(arg0->unk2C, (s32) ((u8 *) arg0 + 0x50));
    }
    if (var_s1 == 0) {
        pos = &sp10;
        temp_s2 = (getSine(arg0->unkB4) >> 5) + 0x400;
        func_8007897C(pos, -0x200, arg0->unkA4, arg0->unkA8);
        sp10.x += arg0->unk80;
        sp10.y += arg0->unk84;
        sp10.z += arg0->unk88;
        getVectorBehind(&sp20, temp_s2, arg0->unkA4, arg0->unkA8);
        temp_s2 = ((s32) (getSine(arg0->unkB4) * 0x19) >> 0xC) + 0xC0;
        drawFlame(pos, &sp20, temp_s2);
    }
}

void func_8012CF58(Obj50 *arg0) {
    s32 tmp;

    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
}

void func_8012CF9C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012CFBC(void *arg0) {
    u32 var_s0;
    S1Obj_80122370 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121E6C, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D018(void *arg0) {
    u32 var_s0;
    S1Obj_80122370 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121F18, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D074(void *arg0) {
    u32 var_s0;
    S1Obj_80122370 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121FB0, 4, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D0D0(void *arg0) {
    u32 var_s0;
    S1Obj_80122370 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122048, 4, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D12C(void *arg0) {
    u32 var_s0;
    S1Obj_80122370 *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801220D4, 3, 6);
    for (var_s0 = 0; var_s0 < 6; var_s0++) {
        func_8012C05C(temp_s1, var_s0);
    }
}

void func_8012D188(void *arg0) {
    func_801297A0(arg0);
}

void func_8012D1A8(void *arg0) {
    func_80056ED8(arg0);
}

void func_8012D1C8(void *arg0) {
    func_80124F5C(arg0);
}
