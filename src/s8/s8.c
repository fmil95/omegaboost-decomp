#include "common.h"
#include "s8.h"

s32 D_80120000 IN_RODATA = 11;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s8/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[13] IN_RODATA = {
    11804, 15064, 50264, 0x000102D8, 0x000131E4, 0x00013FA8, 0x00014194, 0x00014560, 0x0001492C,
    0x000159C0, 0x000163AC, 0x00017038, 0x000171AC,
};

u8 D_80120700[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120710[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_8012071C[] IN_RODATA = "(%4d)\n";

const char D_80120724[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120734[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120748[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120760[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120774[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120788[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207A0[36] IN_RODATA = {
    0, 0, 0, 32, 0, 0, 0, 96, 0, 0, 0, 0, 0, 192, 255, 255, 0, 0, 0, 0, 19, 29, 10, 0, 0, 0, 0, 0, 153, 1,
    0, 0, 255, 255, 0, 0,
};

u8 D_801207C4[8][4] IN_RODATA = {
    { 0, 1, 2, 3 }, { 1, 5, 3, 7 }, { 5, 9, 7, 11 }, { 9, 8, 11, 10 }, { 8, 4, 10, 6 }, { 4, 0, 6, 2 },
    { 2, 3, 6, 7 }, { 6, 7, 10, 11 },
};

const char D_801207E4[] IN_RODATA = "(%4d)\n";

const char D_801207EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120810[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120828[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012083C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120850[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s16 D_80120868[16][2] IN_RODATA = {
    { 1024, 0 }, { 989, 265 }, { 886, 511 }, { 724, 724 }, { 512, 886 }, { 265, 989 }, { 0, 1023 },
    { -265, 989 }, { -1023, 0 }, { -989, -265 }, { -886, -511 }, { -724, -724 }, { -512, -886 },
    { -265, -989 }, { 0, -1023 }, { 265, -989 },
};

s32 D_801208A8[8] IN_RODATA = { 288, 320, 352, 384, 416, 448, 480, 512 };

u8 D_801208C8[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801208E0[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 149, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801208F8[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80120904[28] IN_RODATA = {
    0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 128, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120920[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120930[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120944[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012095C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120970[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120984[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012099C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_801209A8[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_801209B0[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801209C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209E4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209FC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A3C[10] IN_RODATA = {
    0x3A80C0FF, 0x3A63A0E2, 0x3A478CC6, 0x3A2A50AA, 0x3A0E288E, 0x3A001471, 0x3A000A57, 0x3A00003E,
    0x3A000025, 0x3A000000,
};

S8TrailDef D_80120A64 IN_RODATA = { (s32)&D_80120A3C, 0, { 0 } };

SVec4 D_80120A6C IN_RODATA = { -1, 15040, 128, 0 };

s32 D_80120A74[4] IN_RODATA = { 341, 6, 30, 2 };

SVec4 D_80120A84 IN_RODATA = { -1, 15040, 256, 3072 };

s32 D_80120A8C IN_RODATA = 3;

MATRIX D_80120A90 IN_RODATA = { { { 0, 0, 21845 }, { 85, 0, 0 }, { 0, 16384, 0 } }, { 0, 0x64342528, 2601 } };

const char D_80120AB0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120AC0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AD4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AEC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B00[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B14[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120B2C[8] IN_RODATA = { 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF, 0x3A00C0FF };

S8Obj_80120B4C D_80120B4C IN_RODATA = { { 44, 11, 18, 128 }, 0 };

u8 D_80120B51 IN_RODATA = 0;

u8 D_80120B52 IN_RODATA = 1;

u8 D_80120B54[24] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 0, 85, 0, 0, 0, 6, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120B6C[24] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

const char D_80120B84[] IN_RODATA = "(%4d)\n";

const char D_80120B8C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B9C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BB0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BC8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120BDC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120BF0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C08[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120C14[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120C1C[16] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120C2C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C3C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C50[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C68[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C7C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C90[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SparkForce4 D_80120CA8 IN_RODATA = { 128 };

const SparkLook D_80120CAC IN_RODATA = { 0x520080FF, 30 };

CVECTOR D_80120CB4 IN_RODATA = { 0, 0, 0, 82 };

const char D_80120CB8[] IN_RODATA = "(%4d)\n";

const char D_80120CC0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120CD0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120CE4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120CFC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D3C[8] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0 };

u8 D_80120D44[20] IN_RODATA = { 128, 128, 64, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120D58[112] IN_RODATA = {
    0, 0, 59, 1, 22, 0, 0, 0, 144, 253, 195, 255, 10, 1, 0, 0, 102, 254, 185, 3, 134, 253, 0, 0, 253, 251,
    195, 255, 181, 252, 0, 0, 0, 0, 66, 2, 181, 5, 0, 0, 0, 0, 16, 3, 140, 251, 0, 0, 154, 1, 185, 3, 134,
    253, 0, 0, 3, 4, 195, 255, 181, 252, 0, 0, 112, 2, 195, 255, 10, 1, 0, 0, 0, 0, 166, 4, 151, 5, 0, 0,
    0, 0, 218, 255, 161, 12, 0, 0, 0, 0, 226, 255, 106, 243, 0, 0, 144, 253, 2, 255, 10, 1, 0, 0, 112, 2,
    2, 255, 10, 1, 0, 0,
};

u8 D_80120DC8[72] IN_RODATA = {
    126, 240, 28, 252, 142, 0, 0, 0, 121, 246, 1, 12, 106, 251, 0, 0, 130, 240, 50, 252, 210, 254, 0, 0,
    0, 0, 64, 1, 243, 15, 0, 0, 177, 255, 249, 13, 55, 248, 0, 0, 135, 9, 1, 12, 106, 251, 0, 0, 126, 15,
    50, 252, 210, 254, 0, 0, 130, 15, 28, 252, 142, 0, 0, 0, 0, 0, 205, 15, 130, 2, 0, 0,
};

Vec3 D_80120E10 IN_RODATA = { 0, 8192, 40960 };

Vec3 D_80120E1C IN_RODATA = { 0, 0x80000000, 0 };

Vec3 D_80120E28[4] IN_RODATA = {
    { 0, 0x071C71C7, 0 }, { 0, 0xF8E38E39, 0 }, { 0xF8E38E39, 0x071C71C7, 0 },
    { 0xF8E38E39, 0xF8E38E39, 0 },
};

Vec3 D_80120E58[1] IN_RODATA = { { 0xF9800000, 62314, 0x64342528 } };

s32 D_80120E64 IN_RODATA = 2601;

const char D_80120E68[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120E78[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120E8C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120EA4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120EB8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120ECC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120EE4[600] IN_RODATA = {
#include "assets/s8/D_80120EE4.inc"
};

s32 D_80121844[900] IN_RODATA = {
#include "assets/s8/D_80121844.inc"
};

s32 D_80122654[10] IN_RODATA = {
    0x3A7171F0, 0x3A5555D4, 0x3A3838B8, 0x3A1C1C9C, 0x3A000080, 0x3A000064, 0x3A00004B, 0x3A000032,
    0x3A000019, 0x3A000000,
};

S8TrailDef D_8012267C IN_RODATA = { (s32)&D_80122654, 0, { 1, 0, 0 } };

s32 D_80122684[10] IN_RODATA = {
    0x3A7171F0, 0x3A5555D4, 0x3A3838B8, 0x3A1C1C9C, 0x3A000080, 0x3A000064, 0x3A00004B, 0x3A000032,
    0x3A000019, 0x3A000000,
};

S8TrailDef D_801226AC IN_RODATA = { (s32)&D_80122684, 0, { 0 } };

u8 D_801226B4[12] IN_RODATA = { 0, 1, 0, 0, 255, 64, 128, 82, 15, 0, 0, 0 };

s32 D_801226C0[5] IN_RODATA = { 0x3A40CDCD, 0x3A40CDCD, 0x3A2A8888, 0x3A154444, 0x3A000000 };

S8TrailDef D_801226D4 IN_RODATA = { (s32)&D_801226C0, 0, { 0 } };

u8 D_801226DC[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_801226E8[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_801226F0[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_801226F8[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_80122700[20] IN_RODATA = { 96, 64, 32, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122714[8] IN_RODATA = { 0, 32, 0, 0, 0, 0, 0, 0 };

u8 D_8012271C[8] IN_RODATA = { 0, 224, 0, 0, 0, 0, 0, 0 };

Vec3 D_80122724[3] IN_RODATA = { { 0x0011AB2F, 0, 0x0041F0C6 }, { 0, 0, 0x00444444 }, { 0xFFEE54D1, 0, 0x0041F0C6 } };

u8 D_80122748[8] IN_RODATA = { 0, 0, 74, 2, 119, 254, 0, 0 };

u8 D_80122750[16] IN_RODATA = { 255, 32, 0, 66, 64, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0 };

s32 D_80136B88 = 0;

s32 D_80136B8C = 0;

s32 D_80136B90 = 0;

void *D_80136B94 = 0;

void func_80122F54(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 1);
    func_800769C0(D_80120700, 5, 0xA4A6, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(3);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setRenderTPage(getTPage(0, 2, 0x300, 0));
    func_80039128(arg0);
    func_8006000C(arg0);
    func_80133380(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_80133408(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120710);
}

void func_80123128(void) {
    func_80067244(&D_801206C8, 0xE, D_8009C03C);
    setMainTask(func_80122F54);
}

void func_80123188(void *arg0) {
    S8Obj_80123258 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S8Obj_80123258), func_80123258, func_801233C4, 0);
    temp_v0->pos.x = D_8009C064->unk34;
    temp_v0->pos.y = D_8009C064->unk38;
    temp_v0->pos.z = D_8009C064->unk3C;
    temp_v0->pos.x = D_8009C064->unk34;
    temp_v0->pos.y = 0;
    temp_v0->pos.z = (s32) (D_8009C064->unk3C + 0x4000);
    func_8003B7A8(temp_v0->glow, temp_v0, 0x3000);
    temp_v0->heightAccel = 0;
    temp_v0->heightSpeed = 0;
    temp_v0->height = 0;
    temp_v0->widthAccel = 0;
    temp_v0->widthSpeed = 0;
    temp_v0->width = 0;
    temp_v0->state = 0;
    temp_v0->timer = 0;
    func_8004EA58(temp_v0, temp_v0, D_801207A0);
    D_800A7E9C = 1;
    func_80133268();
}

static __inline__ void updateScale(s32 *s, s32 drag) {
    s32 d;

    s[1] += s[0];
    d = (s[1] >> 12) * drag;
    s[1] -= d;
    s[2] += s[1] >> 12;
    s[0] = 0;
}

static __inline__ void springTo(s32 *s, s32 target, s32 k) {
    s[0] += (target - s[2]) * k;
}

static __inline__ s32 scale(s32 v, s32 k) {
    return v * k;
}

static __inline__ s32 spring(s32 target, s32 v, s32 k) {
    s32 d = target - v;

    d = d * k;
    return d;
}

static __inline__ s32 spring2(s32 target, s32 v, s32 k) {
    v = target - v;
    v *= k;
    return v;
}

void func_80123258(S8Obj_80123258 *arg0) {
    switch (arg0->state) {
    case 0:
        arg0->state = 1;
        arg0->timer = 0x96;
    case 1:
        arg0->heightAccel += spring(0x1000, arg0->height, 0xA);
        arg0->heightSpeed += arg0->heightAccel;
        arg0->heightSpeed -= scaleFixed(arg0->heightSpeed, 0x199);
        arg0->height += arg0->heightSpeed >> 12;
        arg0->heightAccel = 0;
        if (--arg0->timer < 0) {
            arg0->timer = 0xF0;
            arg0->state++;
        }
        break;
    case 2:
        arg0->widthAccel += 0x1234;
        arg0->widthSpeed += arg0->widthAccel;
        arg0->widthSpeed -= scaleFixed(arg0->widthSpeed, 0x199);
        arg0->width += arg0->widthSpeed >> 12;
        arg0->widthAccel = 0;
        if (--arg0->timer < 0) {
            arg0->timer = 0x2D;
            arg0->state++;
        }
        break;
    case 3:
        if (--arg0->timer < 0) {
            func_8003B7D8(arg0->glow);
            arg0->state++;
        }
        break;
    }
}





void func_801233C4(S8Obj_80123258 *obj) {
    WallScratch *s;
    s32 i;
    s32 z;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 width;
    s32 height;
    s32 far;
    WallQuad *prim;
    WallFlat *flat;

    s = WALL_SCRATCH;
    pushTranslateFar(&obj->pos);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->height = 0xE0;
    s->inner = 0x3A80FFFF;
    s->outer = 0x3A000000;
    s->fill = 0x28FFFFFF;
    s->mode = 0xE1000220;
    width = obj->width;
    height = obj->height;
    far = 0x2000;
    for (i = 0; i < 12; i++) {
        if (i & 1) {
            s->points[i].vx = -width;
        } else {
            s->points[i].vx = width;
        }
        if ((i & 3) < 2) {
            s->points[i].vy = height;
        } else {
            s->points[i].vy = 0;
        }
        if (i < 4) {
            s->points[i].vz = -0x2000;
        } else if (i < 8) {
            s->points[i].vz = 0;
        } else {
            s->points[i].vz = far;
        }
    }
    prim = (WallQuad *) D_8009C08C;
    for (i = 0; i < 6; i++) {
        gte_ldv0(&s->points[D_801207C4[i][0]]);
        gte_ldv1(&s->points[D_801207C4[i][1]]);
        gte_ldv2(&s->points[D_801207C4[i][2]]);
        gte_rtpt();
        gte_stsxy3c(s->corners);
        gte_ldv0(&s->points[D_801207C4[i][3]]);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue)
        w0 = s->outer;
        w1 = s->inner;
        prim->color0 = w0;
        prim->color1 = w0;
        prim->color2 = w1;
        prim->color3 = w1;
        w0 = ((WallWords *) s->corners)->xy0;
        w2 = ((WallWords *) s->corners)->xy1;
        w1 = ((WallWords *) s->corners)->xy2;
        w3 = ((WallWords *) s->corners)->xy3;
        prim->xy0 = w0;
        prim->xy1 = w2;
        prim->xy2 = w1;
        prim->xy3 = w3;
        prim->mode = s->mode;
        gte_avsz4_b();
        gte_read(z, 7);
        z <<= s->shift;
        toLineDepth(z)
        s->depth = z;
        {
            u8 *ot = (u8 *) D_8009C058 + (z * 4 + 0x90);

            addPrimFast(ot, prim, 9);
        }
        prim++;
    }
    flat = (WallFlat *) prim;
    for (; i < 8; i++) {
        gte_ldv0(&s->points[D_801207C4[i][0]]);
        gte_ldv1(&s->points[D_801207C4[i][1]]);
        gte_ldv2(&s->points[D_801207C4[i][2]]);
        gte_rtpt();
        gte_stsxy3c(s->corners);
        gte_ldv0(&s->points[D_801207C4[i][3]]);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue)
        {
            s32 w0;
            s32 w1;
            s32 w2;
            s32 w3;

            w0 = *(s32 *) &s->corners[0];
            w1 = *(s32 *) &s->corners[1];
            w2 = *(s32 *) &s->corners[2];
            w3 = *(s32 *) &s->corners[3];
            flat->xy0 = w0;
            flat->xy1 = w1;
            flat->xy2 = w2;
            flat->xy3 = w3;
        }
        flat->color = s->fill;
        gte_avsz4_b();
        gte_read(z, 7);
        z <<= s->shift;
        toLineDepth(z)
        s->depth = z;
        {
            u8 *ot = (u8 *) D_8009C058 + (z * 4 + 0x90);

            addPrimFast(ot, flat, 5);
        }
        flat++;
    }
    D_8009C08C = (u8 *) flat;
}

void func_80123D54(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S8Blade *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S8Blade), func_80123EA0, func_801243F8, 0);
    temp_v0->glow.type = 1;
    temp_v0->glow.strength = 0x50;
    temp_v0->glow.pos = &temp_v0->motion.pos;
    temp_v0->glow.size = 0x400;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.unk18 = 1;
    temp_v0->motion.accel.x = 0;
    temp_v0->motion.accel.y = 0;
    temp_v0->motion.accel.z = 0;
    temp_v0->motion.speed.x = 0;
    temp_v0->motion.speed.y = 0;
    temp_v0->motion.speed.z = 0;
    temp_v0->motion.pos.x = arg1->x;
    temp_v0->motion.pos.y = arg1->y;
    temp_v0->motion.pos.z = arg1->z;
    temp_v0->spin.accel.x = 0;
    temp_v0->spin.accel.y = 0;
    temp_v0->spin.accel.z = 0;
    temp_v0->spin.speed.x = 0;
    temp_v0->spin.speed.y = 0;
    temp_v0->spin.speed.z = 0;
    temp_v0->spin.pos.x = arg2->x;
    temp_v0->spin.pos.y = arg2->y;
    temp_v0->spin.pos.z = arg2->z;
    func_8007897C(&temp_v0->motion.speed, 0x444444, temp_v0->spin.pos.x, temp_v0->spin.pos.y);
    temp_v0->life = 0x5A;
    temp_v0->roll = 0;
    temp_v0->age = 0;
    temp_v0->matrix.m[0] = 0x1000;
    temp_v0->matrix.m[1] = 0;
    temp_v0->matrix.m[2] = 0x1000;
    temp_v0->matrix.m[3] = 0;
    temp_v0->matrix.m[4] = 0x1000;
    temp_v0->matrix.t[0] = 0;
    temp_v0->matrix.t[1] = 0;
    temp_v0->matrix.t[2] = 0;
}

static __inline__ void linkBlade(S8Blade *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
}

static __inline__ void stepBy(s32 *v, s32 speed) {
    *v += speed >> 12;
}

void func_80123EA0(S8Blade *obj) {
    Vec3 dir;
    Vec3 far;
    Vec3 near;
    Vec3 *pos;
    s32 age;
    Vec3 *angle;

    if (obj->glow.unk1 != 0) {
        playSoundCycleB(&obj->motion.pos, 2, 3);
        pos = &obj->motion.pos;
        func_8005E340(obj, pos, D_801208C8);
        func_800733D0(obj, pos, D_80016FD0);
        TASK(obj)->update = 0;
        return;
    }
    age = obj->age++;
    if (D_800A7C30.unk4 != 0) {
        if (age >= 0xF && age < 0x35) {
            func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->unk34);
            {
            s32 scale = 0xCC;

            scale = 0xCC;
            far.x = dir.x - obj->spin.pos.x;
            far.y = dir.y - obj->spin.pos.y;
            far.z = dir.z - obj->spin.pos.z;
            far.x = scaleFixed(far.x, scale);
            far.y = scaleFixed(far.y, scale);
            far.z = scaleFixed(far.z, scale);
            obj->spin.accel.x += far.x;
            obj->spin.accel.y += far.y;
            obj->spin.accel.z += far.z;
            }
        }
    } else if (age >= 0xF && age < 0x26) {
        func_80078A9C(&dir, &obj->motion.pos, &D_8009C064->unk34);
        {
            s32 scale = 0xCC;

            scale = 0xCC;
            near.x = dir.x - obj->spin.pos.x;
            near.y = dir.y - obj->spin.pos.y;
            near.z = dir.z - obj->spin.pos.z;
            near.x = scaleFixed(near.x, scale);
            near.y = scaleFixed(near.y, scale);
            near.z = scaleFixed(near.z, scale);
            obj->spin.accel.x += near.x;
            obj->spin.accel.y += near.y;
            obj->spin.accel.z += near.z;
            }
    }
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    dir.x = scaleFixed(obj->spin.speed.x, 0x333);
    dir.y = scaleFixed(obj->spin.speed.y, 0x333);
    dir.z = scaleFixed(obj->spin.speed.z, 0x333);
    obj->spin.speed.x -= dir.x;
    obj->spin.speed.y -= dir.y;
    obj->spin.speed.z -= dir.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    angle = &obj->spin.pos;
    func_8007897C(&obj->motion.speed, 0x444444, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->roll += 0x11111111;
    stepBy(&obj->motion.pos.x, obj->motion.speed.x);
    stepBy(&obj->motion.pos.y, obj->motion.speed.y);
    stepBy(&obj->motion.pos.z, obj->motion.speed.z);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;

    if (obj->motion.pos.y <= 0) {
        playSoundCycleB(&obj->motion.pos, 2, 3);
        func_800547C4(obj, &obj->motion.pos, D_801208E0);
        dir.x = obj->motion.pos.x;
        dir.y = obj->motion.pos.y;
        dir.z = obj->motion.pos.z;
        dir.y = 0;
        func_800539C8((s32) obj, &dir, D_801208F8, (s32) D_80120904);
        TASK(obj)->update = 0;
    } else if (--obj->life < 0) {
        TASK(obj)->update = 0;
    } else {
        func_80078014(&obj->matrix, angle);
        obj->matrix.t[0] = obj->motion.pos.x;
        obj->matrix.t[1] = obj->motion.pos.y;
        obj->matrix.t[2] = obj->motion.pos.z;
        linkBlade(obj);
    }
}

static __inline__ void scale2(s32 *out, s32 *rot, s16 *v) {
    *out++ = (rot[1] * v[0]) >> 0xC;
    *out = (rot[0] * v[1]) >> 0xC;
}
void func_801243F8(S8Blade *arg0) {
    s32 in[2];
    Vec4 out;
    s32 rot[2];
    s32 i;

    getSinCos(rot, arg0->roll);
    for (i = 0xF; i >= 0; i--) {
        scale2(in, rot, D_80120868[i]);
        applyMatrix(&out, in, &arg0->matrix.m);
        func_8005D88C(&out, 0x3A80FFFF, 0x3A000000, D_801208A8[i & 7]);
    }
}

void func_80124560(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80124670, func_801247F8, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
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
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

static __inline__ void playHitSound(u32 pos, s32 id) {
    SoundState *snd = (SoundState *) &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0) {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

void func_80124670(Obj4C *arg0) {
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    pos = &arg0->pos;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.z += arg0->vel.z >> 0xC;
    box = &arg0->unk30;
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, (s32) &D_8012099C);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y <= 0) {
        func_80073720(arg0, pos, (s32) &D_8012099C);
        killTask(arg0);
        return;
    }
    if (--arg0->unk2C < 0) {
        killTask(arg0);
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = (s32) box;
    }
}











void func_801247F8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_801209A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801209B0, temp_s1, temp_s0, 0x02000200);
}

static __inline__ s32 randomSpread(void) {
    return (nextRandom() >> 0x10) * 0x2AAB - 0x15555555;
}

void func_80124860(void *arg0, Vec3 *pos, Vec3 *dir) {
    S8Homing *obj;
    Vec3 angle;
    Trail *trail;
    Vec3 *start;
    Vec3 *from;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S8Homing), func_80124B10, func_80124EEC, func_80124F18);
    from = &obj->motion.pos;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    angle.x = dir->x;
    angle.y = dir->y;
    angle.z = dir->z;
    angle.z += randomSpread();
    func_80079C58(&obj->motion.speed, &D_80120A90, &angle);
    obj->trail.style = (s32 *) &D_80120A64;
    obj->trail.count = 0xA;
    obj->trail.index = 0;
    obj->trail.shift = D_80120A64.shift;
    obj->trail.age = 0;
    trail = &obj->trail;
    start = from;
    obj->trail.points = func_8007A53C((0xA << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if ((obj->trail.count << obj->trail.shift) > 0) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

            p->x = start->x;
            p->y = start->y;
            p->z = start->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.type = 1;
    obj->glow.strength = 0x28;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x200;
    obj->glow.unk18 = 1;
    obj->life = 0x40;
    obj->timer = 6;
    obj->motion.accel.x = (((D_8009C064->unk34 - obj->motion.pos.x) << 12) >> 11) - (obj->motion.speed.x >> 5);
    obj->motion.accel.y = (((D_8009C064->unk38 - obj->motion.pos.y) << 12) >> 11) - (obj->motion.speed.y >> 5);
    obj->motion.accel.z = (((D_8009C064->unk3C - obj->motion.pos.z) << 12) >> 11) - (obj->motion.speed.z >> 5);
    obj->unk64 = 0;
    obj->timer--;
}

static __inline__ void splash(void *obj, Vec3 *hit) {
    func_800547C4(obj, hit, &D_80120A6C);
    func_800539C8(obj, hit, &D_80120A84, &D_80120A9C);
}

void func_80124B10(S8Homing *obj) {
    Glow *box;
    Obj20 *list;
    s32 time;
    s32 shift;
    void *pos;
    Vec3 *center;
    Trail *trail;
    Vec3 *point;
    Vec3 hit;

    if (obj->unk64 == 0 && obj->glow.unk1 == 1) {
        pos = &obj->motion.pos;
        func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
        playSoundCycleB(pos, 2, 3);
        obj->unk64 = 1;
        obj->life = 0;
    }
    if (obj->unk64 == 0) {
        time = --obj->life;
        if (time >= 5) {
            shift = obj->timer;
            if (time == (1 << shift)) {
                obj->motion.accel.x = (((D_8009C064->unk34 - obj->motion.pos.x) << 0xC) >> (shift * 2 - 1)) - (obj->motion.speed.x >> (shift - 1));
                obj->motion.accel.y = (((D_8009C064->unk38 - obj->motion.pos.y) << 0xC) >> (shift * 2 - 1)) - (obj->motion.speed.y >> (shift - 1));
                obj->motion.accel.z = (((D_8009C064->unk3C - obj->motion.pos.z) << 0xC) >> (shift * 2 - 1)) - (obj->motion.speed.z >> (shift - 1));
                obj->timer--;
            }
        }
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.pos.x += obj->motion.speed.x >> 0xC;
        obj->motion.pos.y += obj->motion.speed.y >> 0xC;
        obj->motion.pos.z += obj->motion.speed.z >> 0xC;
        center = &obj->motion.pos;
        if (obj->motion.pos.y < 0) {
            hit.x = obj->motion.pos.x;
            hit.y = obj->motion.pos.y;
            hit.z = obj->motion.pos.z;
            hit.y = 0;
            splash(obj, &hit);
            playSoundCycleB(center, 2, 3);
            obj->unk64 = 1;
        }
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk10;
            list->unk10 = (s32) box;
        }
    } else if (isPast(++obj->trail.age, obj->trail.count - 1)) {
        TASK(obj)->update = 0;
        return;
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_80124EEC(S8Obj_80124EEC *arg0) {
    func_8004B9D8(&arg0->unk2C, 0x20, *arg0->unk2C);
}

void func_80124F18(S8Obj_80124F18 *arg0) {
    func_8007A6BC(arg0->unk34);
}

void func_80124F3C(S8BossShot *obj, Vec3 *pos, s32 owner) {
    Trail *trail;
    s32 i;
    s32 j;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    obj->muzzle = pos;
    obj->trail.style = (s32 *) &D_80120B4C;
    obj->trail.count = 8;
    obj->trail.index = 0;
    obj->trail.shift = D_80120B4C.unk4;
    obj->trail.age = 0;
    trail = &obj->trail;
    obj->trail.points = func_8007A53C((8 << obj->trail.shift) * 0xC);
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    for (j = 0; j < 8; j++) {
        Vec3 *point = (Vec3 *) ((s32) obj->trail.points + j * 0xC);
        setupGlow((Glow *) (j * 0x1C + (u8 *) obj + 0x3C), point, 0x300, 0x14);
    }
    obj->unk120 = 0;
    obj->unk124 = 0;
    obj->isActive = 0;
    obj->owner = owner;
    obj->unk12C = 0;
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playBoltSound(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playBoltSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playBoltSound(getSound(), dir, kind, id);
}

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

static __inline__ s16 shotSine(u32 index) {
    return ((S8SineTable *) 0x1F80039C)->sine[index];
}

static __inline__ u32 getHeadingFrom(Vec3 *pos) {
    return func_8007A858(D_8009C064->unk34 - pos->x, D_8009C064->unk3C - pos->z);
}

static __inline__ void linkShotGlow(Glow *glow) {
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        glow->unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

static __inline__ void copyPoint(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static __inline__ void linkShotGlows(S8BossShot *obj) {
    s32 i;

    for (i = 0; i < 8; i++) {
        linkShotGlow(&obj->glows[i]);
    }
}

static __inline__ Vec3 *getPoint(Trail *trail, s32 i) {
    return (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);
}

static __inline__ void placeShotTrail(S8BossShot *obj) {
    Vec3 step;
    Vec3 *muzzle = obj->muzzle;
    Trail *trail;
    Vec3 *end;
    s32 i;

    step.x = obj->motion.pos.x - muzzle->x;
    step.y = obj->motion.pos.y - muzzle->y;
    step.z = obj->motion.pos.z - muzzle->z;
    step.x /= 8;
    step.y /= 8;
    step.z /= 8;
    trail = &obj->trail;
    copyPoint(&trail->points[0], obj->muzzle);
    end = trail->points;
    end[7].x = obj->motion.pos.x;
    end[7].y = obj->motion.pos.y;
    end[7].z = obj->motion.pos.z;
    for (i = 1; i < 7; i++) {
        s32 previous = i - 1;
        Vec3 *from = &obj->trail.points[previous];
        Vec3 *to = getPoint(&obj->trail, i);

        to->x = from->x + step.x;
        to->y = from->y + step.y;
        to->z = from->z + step.z;
    }
}

void func_801250D0(S8BossShot *obj) {
    s32 i;
    Vec3 *pos;

    if (obj->isActive == 0) {
        return;
    }
    switch (obj->unk120) {
    case 0:
        obj->unk120 = 1;
        obj->unk124 = 0;
    case 1:
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.pos.x += obj->motion.speed.x >> 12;
        obj->motion.pos.y += obj->motion.speed.y >> 12;
        obj->motion.pos.z += obj->motion.speed.z >> 12;
        if (obj->motion.pos.y < 0) {
            u32 index = getHeadingFrom(&obj->motion.pos) >> 0x13;

            obj->motion.speed.x = shotSine(index) * 0x180;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = shotSine(index + 0x800) * 0x180;
            obj->motion.pos.y = 0;
            obj->unk120++;
            obj->unk124 = 0x1E;
        }
        break;
    case 2: {
        u32 index = getHeadingFrom(&obj->motion.pos) >> 0x13;

        obj->motion.accel.x += shotSine(index) * 0x71;
        obj->motion.accel.z += shotSine(index + 0x800) * 0x71;
        updateMotion(&obj->motion, 0xCC);
        pos = &obj->motion.pos;
        if (!(obj->unk124 & 1)) {
            func_800547C4(obj->owner, pos, D_80120B54);
            if (isEven(nextRandom() >> 0x10)) {
                playSoundAt(pos, 1, 6);
            }
        }
        if (--obj->unk124 < 0) {
            obj->isActive = 0;
            return;
        }
        break;
    }
    }
    placeShotTrail(obj);
    if (obj->unk12C <= 0) {
        for (i = 0; i < 8; i++) {
            if (obj->glows[i].unk1 == 1) {
                playBoltSoundAt(&D_8009C064->unk34, 1, 0xD);
                obj->unk12C = 0xF;
            }
        }
    }
    if (obj->unk12C > 0) {
        obj->unk12C--;
    }
    linkShotGlows(obj);
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void initLock(S8Boss *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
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

static __inline__ void initBossGlow(S8Boss *obj, Vec3 *pos) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0x28;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
}

static __inline__ void transformPoint(Vec3 *out, Matrix *m, void *in) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeBoss(S8Boss *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

void func_80125804(void *arg0, Vec3 *pos, Vec3 *angle, s32 arg3) {
    S8Boss *obj = func_8007A104(arg0, sizeof(S8Boss), func_80125C3C, func_8012739C, func_80127780);
    Vec3 *center;
    s32 i;

    func_8006730C(obj, D_8009C03C + 0x3AD8);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    center = &obj->motion.pos;
    transformPoint(&obj->points[0], &obj->matrix, &obj->anim.frame[4]);
    transformPoint(&obj->points[1], &obj->matrix, &obj->anim.frame[3]);
    transformPoint(&obj->points[2], &obj->matrix, &obj->anim.frame[17]);
    transformPoint(&obj->points[3], &obj->matrix, &obj->anim.frame[18]);
    initBossGlow(obj, center);
    for (i = 0; i < 4; i++) {
        initLock(obj, &obj->locks[i], &obj->points[i], 0x7000, 4);
        setLockKind(&obj->locks[i], 4);
    }
    obj->unk1E0 = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x1000);
    obj->unk1D4 = arg3;
    obj->health = 0x5DC;
    obj->unk1DC = 1;
    obj->unk1E4 = 0;
    obj->unk1E8 = 0;
    obj->unk1EC = 0;
    obj->unk1F0 = 1;
    func_80124F3C(&obj->shot, obj->points, (s32) obj);
    countSpawn();
    setFlag0();
    setFlag1();
    obj->gauge = func_80049080((s32) obj, obj->health, arg3);
    playSoundB(4, 4);
}

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base) {
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ void addLockBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardLock(Lock *lock, s32 hits) {
    if (hits > 0) {
        addLockBonus(lock);
    }
}

static __inline__ void unlockTarget(Lock *lock) {
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkBossGlow(S8Boss *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void emptyGauge(Obj24_2 *g) {
    if (g != NULL) {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void setBossGauge(Obj24_2 *g, s32 v) {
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

void func_80125C3C(S8Boss *obj) {
    s32 i;

    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            setBossGauge(obj->gauge, obj->health -= obj->glow.unk6);
            if (obj->health <= 0) {
                for (i = 0; i < 4; i++) {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            setBossGauge(obj->gauge, obj->health = 0);
            break;
        }
        for (i = 0; i < 4; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->motion.pos, 2, 3);
                func_80064F04((s32) obj, &obj->motion.pos, (s32) D_8001567C, 0x1A);
                setBossGauge(obj->gauge, obj->health -= obj->locks[i].damage);
                break;
            }
        }
        if (obj->health <= 0) {
            obj->unk1E0 = 2;
            obj->unk1E4 = 0;
            for (i = 0; i < 4; i++) {
                unlockTarget(&obj->locks[i]);
            }
            countKill();
            emptyGauge(obj->gauge);
            D_8009C048.unk0 += 0x2710;
        }
    }
    switch (obj->unk1E0) {
    case 0:
        func_80126428(obj);
        break;
    case 1:
        func_80126AF4(obj);
        break;
    case 2:
        func_80127234((S8Obj_80127234 *) obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeBoss(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    transformPoint(&obj->points[0], &obj->matrix, &obj->anim.frame[4]);
    transformPoint(&obj->points[1], &obj->matrix, &obj->anim.frame[3]);
    transformPoint(&obj->points[2], &obj->matrix, &obj->anim.frame[17]);
    transformPoint(&obj->points[3], &obj->matrix, &obj->anim.frame[18]);
    func_801250D0(&obj->shot);
    if (obj->health > 0) {
        linkBossGlow(obj);
        for (i = 0; i < 4; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ void playBossAnim(S8Boss *obj) {
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride) {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ s32 getBossHeading(S8Boss *obj) {
    if (obj->unk1D4 == 0) {
        return obj->spin.pos.y + 0xC0000000;
    }
    return obj->spin.pos.y + 0x40000000;
}

static __inline__ void getBossTurn(Vec3 *out, Vec3 *aim, S8Boss *obj, s32 factor) {
    out->x = aim->x - obj->spin.pos.x;
    out->y = aim->y - obj->spin.pos.y;
    out->z = aim->z - obj->spin.pos.z;
    out->x = scaleFixed(out->x, factor);
    out->y = scaleFixed(out->y, factor);
    out->z = scaleFixed(out->z, factor);
}

void func_80126428(S8Boss *obj) {
    Vec3 push;
    Vec3 sway;
    Vec3 aim;

    switch (obj->unk1E4) {
    case 0:
        obj->unk1E4 = 1;
        obj->unk1E8 = 0x3C;
        func_8007897C(&push, 0x1AAAAA, 0xD5555556, getBossHeading(obj));
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->spin.accel.z += 0x28744E;
    case 1:
        if (obj->motion.pos.y < 0x680 && obj->motion.speed.y < 0) {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = -obj->motion.speed.y;
        }
        func_8007897C(&sway, 0x5B05, 0, getBossHeading(obj));
        obj->motion.accel.x += sway.x;
        obj->motion.accel.y += sway.y;
        obj->motion.accel.z += sway.z;
        if (--obj->unk1E8 < 0) {
            obj->unk1F0 = 0;
            obj->unk1E4++;
            obj->unk1E8 = 0x3C;
            playSoundAt(&obj->motion.pos, 1, 4);
        }
        break;
    case 2:
        playBossAnim(obj);
        obj->motion.accel.y += spring(0x1000, obj->motion.pos.y, 0x51);
        func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
        {
            Vec3 turn;

            getBossTurn(&turn, &aim, obj, 0x28);
            obj->spin.accel.x += turn.x;
            obj->spin.accel.y += turn.y;
            obj->spin.accel.z += turn.z;
        }
        if (--obj->unk1E8 < 0) {
            obj->unk1E0 = 1;
            obj->unk1E4 = 0;
        }
        break;
    }
    obj->motion.accel.y += 0xFFFF1C72;
    updateMotion(&obj->motion, 0x199);
    if (obj->unk1E4 < 2) {
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
    } else {
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ s32 getPlayerYawFrom(Vec3 *pos) {
    return func_8007A858(D_8009C064->unk34 - pos->x, D_8009C064->unk3C - pos->z);
}

void func_80126AF4(S8Boss *obj) {
    switch (obj->unk1E4) {
    case 0:
        obj->unk1E4 = 1;
        if (obj->unk1D4 == 0) {
            obj->unk1E8 = 0x1E;
        } else {
            obj->unk1E8 = 0x3C;
        }
        obj->unk1EC = 0;
    case 1:
        obj->spin.accel.y += 0xCA4587;
        obj->motion.accel.y += 0xE38E;
        if (--obj->unk1E8 < 0) {
            obj->unk1EC = 0;
            obj->unk1E4++;
        }
        break;
    case 2: {
        Vec3 speed;
        Vec3 angle;

        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        if (obj->unk1EC > 0) {
            s32 yaw = getPlayerYawFrom(&obj->motion.pos);

            if (D_800A7C34 != 0) {
                obj->spin.accel.y += getTurn(yaw, obj->spin.pos.y, 0x3D);
            } else {
                obj->spin.accel.y += getTurn(yaw, obj->spin.pos.y, 0x28);
            }
            if (--obj->unk1EC <= 0) {
                obj->unk1EC = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x2D;
            }
        } else if (++obj->unk1EC > 0) {
            obj->unk1EC = ((s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10) + 0x1E;
            speed.x = 0;
            speed.y = 0xFFCAAAAB;
            speed.z = 0;
            {
                S8BossShot *shot = &obj->shot;

                if (obj->shot.isActive == 0) {
                    Vec3 *from = shot->muzzle;

                    obj->shot.motion.accel.x = 0;
                    obj->shot.motion.accel.y = 0;
                    obj->shot.motion.accel.z = 0;
                    obj->shot.motion.speed.x = 0;
                    obj->shot.motion.speed.y = 0;
                    obj->shot.motion.speed.z = 0;
                    obj->shot.motion.pos.x = from->x;
                    obj->shot.motion.pos.y = from->y;
                    obj->shot.motion.pos.z = from->z;
                    obj->shot.isActive = 1;
                    obj->shot.unk120 = 0;
                    obj->shot.motion.speed.x = speed.x;
                    obj->shot.motion.speed.y = speed.y;
                    obj->shot.motion.speed.z = speed.z;
                    playSoundAtB(shot->muzzle, 2, 2);
                }
            }
            playSoundAt(&obj->motion.pos, 1, 5);
        }
            angle.x = 0;
            angle.y = obj->spin.pos.y;
            angle.z = 0;
            if (D_800A7C34 != 0) {
                func_8007897C(&speed, 0x2AAAA, angle.x, angle.y);
            } else {
                func_8007897C(&speed, 0x1C71C, angle.x, angle.y);
            }
            obj->motion.accel.x += speed.x;
            obj->motion.accel.y += speed.y;
            obj->motion.accel.z += speed.z;
        break;
    }
    }
    playBossAnim(obj);
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0x680 && obj->motion.speed.y < 0) {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

void func_80127234(S8Obj_80127234 *arg0) {
    void *temp_s0;

    switch (arg0->unk1E4) {
    case 0:
        arg0->unk1E4 = 1;
        clearFlag0();
        clearFlag1();
    case 1:
        temp_s0 = (u8 *) arg0 + 0x28;
        func_8005E340(arg0, temp_s0, (s32) D_80120B6C);
        func_800733D0(arg0, temp_s0, (s32) D_80016FD0);
        func_8005ECA4(arg0, arg0, temp_s0, (s32) ((u8 *) arg0 + 0x4C), 0x3C);
        playSoundAtB(temp_s0, 1, 0xB);
        func_8003B7D8((u8 *) arg0 + 0x1C4);
        arg0->unk1E8 = 0x1E;
        arg0->unk1DC = 0;
        arg0->unk1E4++;
        break;
    case 2:
        if (--arg0->unk1E8 < 0) {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_8012739C(S8Body_8012739C *arg0) {
    s32 i;

    if (arg0->unk1DC != 0) {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x800)) {
            func_80077CE0(D_8009C010, arg0->unk88);
            if (arg0->unk1F0 != 0) {
                func_80068FEC(D_8009C03C + 0x159D0);
            } else {
                func_80066718(arg0);
            }
        }
        popMatrix();
        for (i = 0; i < 4; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        if (arg0->unk310 != 0) {
            func_8004B9D8(&arg0->unk21C, 0x10, *arg0->unk21C);
        }
    }
}

























void func_80127780(S8Obj_80127780 *arg0) {
    func_8007A6BC(arg0->unk224);
}

static __inline__ void transform(Vec3 *out, SVec4 *in, MATRIX *matrix) {
    gte_SetRotMatrix(matrix);
    gte_SetTransMatrix(matrix);
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void moveArc(S8Arc *obj, s32 factor) {
    obj->length.y += obj->length.x;
    obj->length.y -= scaleFixed(obj->length.y, factor);
    obj->length.z += obj->length.y >> 12;
    obj->length.x = 0;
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

static __inline__ void emitArc(s32 owner, Vec3 *from, S8Arc *obj, void *color) {
    Vec3 dir;

    dir.x = obj->end.x - from->x;
    dir.y = obj->end.y - from->y;
    dir.z = obj->end.z - from->z;
    func_80050244(owner, from, &dir, color);
}

void func_801277A4(S8Arc *obj, Vec3 *from, MATRIX *matrix) {
    s32 length;

    springPull(obj->length, 0x28);
    moveArc(obj, 0x333);
    if (obj->length.z < 0x401) {
        obj->end.x = 0;
        obj->end.y = 0;
        obj->end.z = 0;
        obj->middle.x = 0;
        obj->middle.y = 0;
        obj->middle.z = 0;
        return;
    }
    if (obj->box.unk1 == 1) {
        hurtPlayer(0x3C);
        playSoundAtB(&D_8009C064->unk34, 1, 0xD);
        obj->delay = 0x1E;
        obj->box.unk1 = 0;
    }
    switch (obj->side) {
    case 0:
        length = -obj->length.z;
        obj->local.x = length;
        break;
    case 1:
        length = obj->length.z;
        obj->local.x = length;
        break;
    case 2:
        length = obj->length.z;
        obj->local.z = length;
        break;
    }
    transform(&obj->end, &obj->local, matrix);
    if (isEven(nextRandom() >> 0x10)) {
        emitArc(obj->owner, from, obj, D_80120C08);
    }
    obj->middle.x = (from->x + obj->end.x) / 2;
    obj->middle.y = (from->y + obj->end.y) / 2;
    obj->middle.z = (from->z + obj->end.z) / 2;
    if (obj->delay <= 0) {
        HitBox *box = &obj->box;

        obj->box.unk1 = 0;
        if (!(obj->box.unk2 & 2)) {
            Obj20 *list = &D_800A7EF8;

            obj->box.unkC = list->unkC;
            list->unkC = (s32) box;
        }
    } else {
        obj->delay--;
    }
}

void func_80127B1C(S8Obj_80127B1C *arg0, s32 arg1, s32 arg2) {
    arg0->unk2C = 1;
    arg0->unk30 = 0x32;
    arg0->unk3C = (void *) (&arg0->unk18);
    arg0->unk40 = 0x600;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2D = 0;
    arg0->unk2E = 0;
    arg0->unk2F = 0;
    arg0->unk32 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk44 = 1;
    arg0->unk48 = arg1;
    arg0->unk4C = 0;
    arg0->unk50 = arg2;
}

void func_80127B98(S8Obj_80127B98 *arg0, Vec3 *arg1) {
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    if (arg0->unk8 >= 0x401) {
        temp_s1 = &arg0->unkC;
        d10 = arg1->z - arg0->unk14;
        sp10.xy = ((arg1->y - arg0->unk10) << 0x10) | ((arg1->x - arg0->unkC) & 0xFFFF);
        sp10.z = d10;
        sp10_p = &sp10;
        func_8005911C(D_80120C14, (s32) temp_s1, (s32) sp10_p, 0x01800180);
        func_8005911C(D_80120C1C, (s32) temp_s1, (s32) sp10_p, 0x140);
    }
}

static __inline__ void randomSpeed(SVECTOR *out, s16 length) {
    s32 rx = -((nextRandom() >> 0x10) << 14);
    s32 ry = nextRandom();

    func_8007A030(out, length, rx, ry);
}

static __inline__ void setSpark4(Spark *spark, SparkForce4 *from) {
    s32 length = from->word;

    *(s32 *) &spark->pos.vx = 0;
    *(s32 *) &spark->pos.vz = 0;
    randomSpeed(&spark->speed, length);
}

void func_80127C48(void *parent, Vec3 *pos, Vec3 *speed) {
    S8Sparks *obj;
    s32 i;

    obj = func_8007A104(parent, sizeof(S8Sparks), func_80128384, func_80127DC0, 0);
    for (i = 15; i >= 0; i--) {
        setSpark4(&obj->sparks[i], &D_80120CA8);
    }
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->speed.x = speed->x;
    obj->speed.y = speed->y;
    obj->speed.z = speed->z;
    *(s32 *) &obj->color = D_80120CAC.color;
    obj->light = D_80120CAC.light;
    obj->isNew = 1;
}

static __inline__ s32 toSparkDepth(s32 z) {
    s32 depth = z >> 5;

    if (z >= 0x4000) {
        depth = ((z - 0x4000) >> 8) + 0x200;
    }
    depth++;
    if (depth >= 0x400) {
        depth = 0x3FF;
    }
    return depth;
}

void func_80127DC0(S8Sparks *obj) {
    SparkLine *prim;
    Spark *spark;
    s32 i;
    s32 depth;
    SparkScratch *s;
    s32 color;

    pushTranslateFar(&obj->pos);
    if (isOutOfView(0x400)) {
        obj->isNew = 1;
        popMatrix();
        return;
    }
    SPARK_SHIFT = loadShiftedMatrix(D_8009C010);
    popMatrix();
    if (obj->light < 0) {
        gte_ldrgb(&obj->color);
        gte_lddp(-obj->light << 8);
        gte_dpcs();
        SPARK_IS_NEW = obj->isNew;
        gte_strgb(&SPARK_COLOR);
    } else {
        SPARK_COLOR = *(s32 *) &obj->color;
        SPARK_IS_NEW = obj->isNew;
    }
    spark = obj->sparks;
    prim = (SparkLine *) D_8009C08C;
    s = SPARK_SCRATCH;
    s->mode = 0xE1000220;
    SPARK_FAR_COLOR = *(s32 *) &D_80120CB4;
    for (i = 16; i > 0; i--) {
        gte_ldv0(&spark->pos);
        color = s->color;
        gte_nop();
        gte_rtps_b();
        *(s32 *) &prim->r1 = s->farColor;
        *(s32 *) &prim->r0 = color;
        gte_stsxy(&prim->x0);
        if (s->isNew) {
            gte_stsxy(&prim->x1);
        } else {
            *(s32 *) &prim->x1 = *(s32 *) &spark->last;
        }
        gte_stsxy(&spark->last);
        prim->mode = s->mode;
        gte_read(depth, 19);
        depth <<= s->shift;
        depth = toSparkDepth(depth);
        {
            u8 *ot = D_8009C058;
            ot += depth * 4 + 0x90;
            addPrimFast(ot, prim, 5);
        }
        prim++;
        spark++;
    }
    D_8009C08C = (u8 *) prim;
    obj->isNew = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 10 instructions are in another order or use other registers */
static __inline__ s32 sumXY(s32 a, s32 b) {
    s32 y;
    s32 v;
    s32 x;
    s32 w;

    y = a >> 16;
    x = (s16) a;
    v = b >> 16;
    y += v;
    w = (s16) b;
    y = y << 16;
    x += w;
    x &= 0xFFFF;
    return y | x;
}

static __inline__ void addPacked(S8Packed *v, S8Packed *d) {
    v->xy = sumXY(v->xy, d->xy);
    v->z = ((s16) v->z + (s16) d->z) & 0xFFFF;
}

void func_80128384(S8Shards *obj) {
    s32 i;

    for (i = 15; i >= 0; i--) {
        addPacked(&obj->shards[i].pos, &obj->shards[i].vel);
    }
    obj->pos.x += obj->vel.x;
    obj->pos.y += obj->vel.y;
    obj->pos.z += obj->vel.z;
    if (--obj->timer < -15) {
        TASK(obj)->update = 0;
    }
}
#else
INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128384);
#endif

void func_80128438(S8Arm *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    void *temp_a1;

    arg0->motion.accel.x = 0;
    arg0->motion.accel.y = 0;
    arg0->motion.accel.z = 0;
    arg0->motion.speed.x = 0;
    arg0->motion.speed.y = 0;
    arg0->motion.speed.z = 0;
    arg0->motion.pos.x = arg1->x;
    arg0->motion.pos.y = arg1->y;
    arg0->motion.pos.z = arg1->z;
    arg0->spin.accel.x = 0;
    arg0->spin.accel.y = 0;
    arg0->spin.accel.z = 0;
    arg0->spin.speed.x = 0;
    arg0->spin.speed.y = 0;
    arg0->spin.speed.z = 0;
    arg0->spin.pos.x = arg2->x;
    arg0->spin.pos.y = arg2->y;
    temp_a1 = &arg0->motion.pos.x;
    arg0->spin.pos.z = arg2->z;
    arg0->glow.type = 1;
    arg0->glow.unk1 = 0;
    arg0->glow.unk2 = 0;
    arg0->glow.unk3 = 0;
    arg0->glow.strength = 0;
    arg0->glow.unk6 = 0;
    arg0->glow.unk8 = 0;
    arg0->glow.unkC = 0;
    arg0->glow.pos = temp_a1;
    arg0->glow.size = 0x600;
    arg0->glow.unk18 = 1;
    arg0->lock.type = 4;
    arg0->lock.unk1 = 0;
    arg0->lock.unk2 = 0;
    arg0->lock.unk3 = 0;
    arg0->lock.unkC = 0;
    arg0->lock.pos = temp_a1;
    arg0->lock.size = 0x8000;
    arg0->lock.unk18 = -0x424;
    arg0->lock.unk1C = 2;
    arg0->lock.owner = arg3;
    arg0->lock.unk28 = 0;
    arg0->lock.unk24 = 0;
    arg0->lock.unk2C = 0;
    arg0->lock.unk30 = 0;
    arg0->lock.unk38 = 1;
    arg0->lock.unk3C = 1;
    arg0->matrix.m[0] = 0x1000;
    arg0->matrix.m[1] = 0;
    arg0->matrix.m[2] = 0x1000;
    arg0->matrix.m[3] = 0;
    arg0->matrix.m[4] = 0x1000;
    arg0->matrix.t[0] = 0;
    arg0->matrix.t[1] = 0;
    arg0->matrix.t[2] = 0;
    arg0->owner = arg3;
    arg0->health = 1;
    arg0->alive = 1;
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

static __inline__ void setTilt(Vec3 *p, s32 x, s32 y) {
    p->y = y;
    p->x = x;
}

void func_80128564(S8Obj_80128564_2 *arg0, Vec3 *arg1, Vec3 *arg2) {
    S8Obj_80128564 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    S8Obj_80128564 *temp_a1;
    s32 y;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk40 = arg2->y + 0x40000000;
    arg0->unk3C = -arg2->z;
    updateSpin(((Motion *) ((u8 *) arg0 + 0x24)), 0x199);
    func_80078014((u8 *) arg0 + 0xA4, &arg0->unk3C);
    arg0->unkB8 = ((Vec3 *) (&arg0->unk18))->x;
    arg0->unkBC = ((Vec3 *) (&arg0->unk18))->y;
    arg0->unkC0 = ((Vec3 *) (&arg0->unk18))->z;
    if (arg0->unkC8 > 0) {
        box = (u8 *) arg0 + 0x48;
        arg0->unk49 = 0U;
        if (!(arg0->unk4A & 2)) {
            list = &D_800A7EF8;
            arg0->unk54 = list->unkC;
            list->unkC = (s32) box;
        }
        temp_a1 = (u8 *) arg0 + 0x64;
        box2 = temp_a1;
        arg0->unk65 = 0U;
        if (!(arg0->unk66 & 2)) {
            list2 = &D_800A7EF8;
            arg0->unk70 = list2->unk1C;
            list2->unk1C = (s32) box2;
            if (((arg0->unk88 > 0) && (arg0->unk94 <= 0)) && (--arg0->unk8C < 0)) {
                {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unk88;
                    arg0->unk88 = 0;
                    arg0->unk90 = 0;
                }
            }
            temp_v0_4 = temp_a1->unk2C;
            if (temp_v0_4 > 0) {
                temp_a1->unk2C = (s32) (temp_v0_4 - 1);
            }
        }
    }
}





void func_801287AC(S8Obj_801287AC *arg0) {
    if (arg0->unkCC != 0) {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, (u8 *) arg0 + 0xA4);
            func_80068FEC(D_8009C03C + 0x159D0);
        }
        popMatrix();
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk88 > 0)) {
            func_80065B0C(arg0->unk74, (s32) ((u8 *) arg0 + 0x98));
        }
    }
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 on, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = on;
    lock->unk3C = on;
}

static __inline__ s32 playDir32(s32 arg1, s16 arg2, s32 pitch, s32 yaw) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[1], arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s32 playAt32(void *pos, s32 arg1, s16 arg2) {
    u32 dir;

    func_80028400(pos, &dir);
    return playDir32(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ void startSound(S8SoundHandle *h, void *pos, s32 kind, s32 id) {
    h->id = playAt32(pos, kind, id);
    if (h->id >= 0) {
        h->unk2 = 0;
    }
}

static __inline__ void initCoreGlow(S8Core *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->points[0];
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void setTranslation(S8Core *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

void func_80128B14(void *arg0) {
    s32 i;
    Vec3 *pos;
    void *defs;
    S8Core *obj = func_8007A198(arg0, sizeof(S8Core), func_80128EBC, func_8012A8EC, 0);
    Obj7F4 *player = D_8009C064;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80120E10.x + player->unk34;
    obj->motion.pos.y = D_80120E10.y + player->unk38;
    obj->motion.pos.z = D_80120E10.z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = D_80120E1C.x;
    obj->spin.pos.y = D_80120E1C.y;
    obj->spin.pos.z = D_80120E1C.z;
    initCoreGlow(obj, 0x698, 0);
    for (i = 0; i < 9; i++) {
        setupLock(&obj->locks[i], &obj->points[i + 1], 0x8000, 1, obj);
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    pos = &obj->motion.pos;
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80120D58, D_80120DC8, 14, 9, &obj->matrix);
    func_8003B7A8(obj->node, pos, 0x2000);
    obj->health = 0xFA0;
    obj->unk380 = 0;
    obj->step = 0;
    obj->timer = 0;
    func_80128438(&obj->arms[0], &D_80120E10, &D_80120E1C, (s32) obj);
    func_80128438(&obj->arms[1], &D_80120E10, &D_80120E1C, (s32) obj);
    func_80127B1C(&obj->trails[0], (s32) obj, 0);
    func_80127B1C(&obj->trails[1], (s32) obj, 1);
    startSound(&obj->sound, pos, 1, 0);
    setFlag0();
    setFlag1();
    func_80049080(obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

static __inline__ void rewardLocks(S8Core *obj) {
    s32 i;

    for (i = 0; i < 9; i++) {
        rewardLock(&obj->locks[i], obj->locks[i].unk30);
    }
}

#define unlockArm(obj, n) \
    { \
        Obj20 *list = &D_800A7EF8; \
        s32 left = (obj)->arms[n].lock.unk24 - (obj)->arms[n].lock.unk30; \
    \
        (obj)->arms[n].lock.unk1 = 0; \
        ((Obj18 *) list->unk4)->unk14 -= left; \
        (obj)->arms[n].lock.unk28 = 0; \
        (obj)->arms[n].lock.unk24 = 0; \
        (obj)->arms[n].lock.unk2C = 0; \
        (obj)->arms[n].lock.unk30 = 0; \
        (obj)->arms[n].lock.unk2 |= 2; \
    }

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

static __inline__ void stopSound(S8SoundHandle *sound) {
    if (sound->id >= 0) {
        if ((u16) sound->id < 0x18) {
            func_8008BA70(sound->id);
        }
        sound->id = -1;
    }
}

static __inline__ void linkCoreGlow(S8Core *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

#define hitCoreArm(obj, n, total) \
    { \
        S8Arm *arm = &(obj)->arms[n]; \
        s32 hits = 0; \
    \
        if ((obj)->arms[n].health > 0) { \
            if ((obj)->arms[n].glow.unk1 == 2) { \
                func_800735E0((obj)->arms[n].owner, &arm->motion.pos, D_80017058); \
                playSoundCycleB(&arm->motion.pos, 1, 4); \
                hits += arm->glow.unk6; \
            } \
            switch (arm->lock.unk1) { \
            case 7: \
            case 8: \
                playSoundCycleB(&arm->motion.pos, 2, 3); \
                func_80064F04(arm->owner, &arm->motion.pos, D_8001567C, 0x1A); \
                hits += arm->lock.damage; \
                break; \
            } \
        } \
        total += hits; \
    }

static __inline__ void linkCore(S8Core *obj) {
    s32 i;

    linkCoreGlow(obj);
    for (i = 0; i < 9; i++) {
        linkLock(&obj->locks[i]);
    }
}

static __inline__ void unlockCore(S8Core *obj) {
    s32 i;

    for (i = 0; i < 9; i++) {
        unlock(&obj->locks[i]);
    }
}

void func_80128EBC(S8Core *obj) {
    Vec3 *angle;
    s32 damage;
    s32 lift;
    s32 i;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            if (obj->health <= 0) {
                rewardLocks(obj);
            }
        }
        for (i = 0; i < 9; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8:
                playSoundCycleB(&obj->points[i], 2, 3);
                func_80064F04(obj, &obj->points[i], D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                break;
            }
        }
        damage = 0;
        hitCoreArm(obj, 0, damage);
        hitCoreArm(obj, 1, damage);
        if (damage > 0) {
            obj->health -= damage;
            setGauge(obj->health);
        }
        if (obj->health <= 0) {
            obj->unk380 = 1;
            obj->step = 0;
            unlockCore(obj);
            unlockArm(obj, 0);
            unlockArm(obj, 1);
            countKill();
            emptyGauge(D_8009C054);
            clearFlag0();
            clearFlag1();
            D_8009C048.unk0 += 0x5DC0;
            obj->arms[0].health = 0;
            obj->arms[1].health = 0;
            stopSound(&obj->sound);
        }
    }
    switch (obj->unk380) {
    case 0:
        func_80129DB0((S8Strider *) obj);
        break;
    case 1:
        func_8012A3D8(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x199);
    angle = &obj->spin.pos;
    if (obj->motion.pos.y < 0x400) {
        obj->motion.pos.y = 0x400;
    }
    func_80078014(&obj->matrix, angle);
    setTranslation(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80120D58, D_80120DC8, 14, 9, &obj->matrix);
    if (obj->health > 0) {
        linkCore(obj);
    }
    obj->motion.accel.y -= 0x1C71C;
    lift = 0x680 - obj->points[10].y;
    if (lift > 0) {
        obj->motion.speed.y = 0;
        obj->motion.pos.y += lift;
        for (i = 0; i < 14; i++) {
            obj->points[i].y += lift;
        }
    }
    lift = 0x680 - obj->points[11].y;
    if (lift > 0) {
        obj->motion.speed.y = 0;
        obj->motion.pos.y += lift;
        for (i = 0; i < 14; i++) {
            obj->points[i].y += lift;
        }
    }
    func_80128564((S8Obj_80128564_2 *) &obj->arms[0], &obj->points[10], &obj->spin.pos);
    func_80128564((S8Obj_80128564_2 *) &obj->arms[1], &obj->points[11], &obj->spin.pos);
    func_801277A4((S8Arc *) &obj->trails[0], &obj->points[12], (MATRIX *) &obj->matrix);
    func_801277A4((S8Arc *) &obj->trails[1], &obj->points[13], (MATRIX *) &obj->matrix);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void aimShot(Vec3 *dir, s32 speed, S8Strider *obj) {
    func_8007897C(dir, speed, obj->spin.pos.x, obj->spin.pos.y);
}

static __inline__ s32 getPlayerHeading(S8Strider *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

void func_80129DB0(S8Strider *obj) {
    Vec3 step;
    Vec3 angle;
    Vec3 muzzle;
    Vec3 dir;
    Vec3 *pos;
    s32 heading;
    s32 diff;
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0;
        case 1:
            pos = &obj->motion.pos;
            diff = getPlayerHeading(obj);
            diff -= obj->spin.pos.y;
            if (diff > -0x71C71C7 && diff < 0x71C71C7) {
                obj->step++;
                playSoundAt(pos, 1, 2);
                playSoundAt(&obj->motion.pos, 1, 1);
            }
            if (diff > 0) {
                obj->spin.accel.y += 0x50E89C;
                obj->spin.accel.z -= 0x50E89C;
            } else {
                obj->spin.accel.y -= 0x50E89C;
                obj->spin.accel.z += 0x50E89C;
            }
            func_8007897C(&step, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += step.x;
            obj->motion.accel.y += step.y;
            obj->motion.accel.z += step.z;
            obj->unk3B8 += 0x01948B0F;
            obj->unk488 += 0x0329161F;
            if (obj->timer > 0) {
                if (((nextRandom() >> 0x10) & 0xF) == 0) {
                    for (i = 0; i < 4; i++) {
                        angle.x = obj->spin.pos.x + D_80120E28[i].x;
                        angle.y = obj->spin.pos.y + D_80120E28[i].y;
                        angle.z = obj->spin.pos.z + D_80120E28[i].z;
                        func_80135A58(obj, &obj->motion.pos, &angle);
                    }
                    playSoundAt(&obj->motion.pos, 1, 6);
                }
                if (--obj->timer <= 0) {
                    obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x2D;
                }
            } else {
                if (++obj->timer > 0) {
                    obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
                }
            }
            if (((nextRandom() >> 0x10) & 3) == 0) {
                    func_80079DA8(&muzzle, D_80120E58, &obj->spin.pos);
                    muzzle.x += obj->motion.pos.x;
                    muzzle.y += obj->motion.pos.y;
                    muzzle.z += obj->motion.pos.z;
                    if (muzzle.y < 0x700) {
                        aimShot(&dir, -0x100, obj);
                        func_80127C48(obj, &muzzle, &dir);
                        playSoundAt(&muzzle, 1, 7);
                    }
            }
            break;
        case 2:
            heading = getPlayerHeading(obj);
            obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 4);
            heading -= obj->spin.pos.y;
            if (heading < -0x40000000 || heading > 0x40000000) {
                obj->step--;
            }
            func_8007897C(&dir, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += dir.x;
            obj->motion.accel.y += dir.y;
            obj->motion.accel.z += dir.z;
            obj->unk3B8 += 0x50E89C;
            obj->unk488 += 0x0329161F;
            obj->spin.accel.x -= 0x50E89C;
            obj->springs[0].spring.accel += getPull(0x1800, obj->springs[0].spring.pos, 0xCC);
            obj->springs[1].spring.accel += getPull(0x1800, obj->springs[1].spring.pos, 0xCC);
            break;
    }
}

static __inline__ s32 randomSide(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ s32 randomSwing(void) {
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

void func_8012A3D8(S8Core *obj) {
    Vec3 spot;
    Vec3 push;
    Vec3 burst;
    Vec3 *pos;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
    case 1:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = (nextRandom() >> 0x14) - 0x800;
            spot.y = (nextRandom() >> 0x14) - 0x800;
            spot.z = (nextRandom() >> 0x14) - 0x800;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, &spot, (s32) D_80016174, 0x1A);
            obj->spin.accel.z += randomSwing();
        }
        obj->spin.accel.y += getTurn(func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z), obj->spin.pos.y, 4);
        func_8007897C(&push, 0x4444, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        obj->arms[0].spin.accel.z += 0x50E89C;
        obj->arms[1].spin.accel.z += 0x50E89C;
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        if (randomSide()) {
            pos = &burst;
            burst.x = (nextRandom() >> 0x14) - 0x800;
            burst.y = (nextRandom() >> 0x14) - 0x800;
            burst.z = (nextRandom() >> 0x14) - 0x800;
            burst.x += obj->motion.pos.x;
            burst.y += obj->motion.pos.y;
            burst.z += obj->motion.pos.z;
            func_8005E150((s32) obj, pos, D_80120D3C, 0x1E);
            func_8005C0A4(obj, pos, D_80120D44);
            playSoundCycleB(pos, 2, 3);
        }
        if (obj->timer == 0xF) {
            Vec3 *angle = &obj->arms[0].spin.pos;

            obj->arms[0].alive = 0;
            func_80125804(obj, &obj->arms[0].motion.pos, angle, 0);
            obj->arms[1].alive = 0;
            func_80125804(obj, &obj->arms[1].motion.pos, angle, 1);
        }
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 3:
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
        break;
    }
}

void func_8012A8EC(void *arg0) {
    s32 var_s0;

    pushTranslateFar((Vec3 *) (arg0 + 0x18));
    func_80028658(arg0 + 0x5D4);
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, arg0 + 0x34C);
        func_80068FEC(D_8009C03C + 0x163BC);
    }
    popMatrix();
    for (var_s0 = 0; var_s0 < 9; var_s0++) {
        drawShadow(arg0 + var_s0 * 0x40 + 0x64);
    }
    func_801287AC(arg0 + 0x38C);
    func_801287AC(arg0 + 0x45C);
    func_80127B98(arg0 + 0x52C, arg0 + 0x334);
    func_80127B98(arg0 + 0x580, arg0 + 0x340);
}

static __inline__ void initTankGlow(S8Tank *obj, Vec3 *pos, s32 size, s32 strength) {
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

static __inline__ void setupTankLock(S8Tank *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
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

static __inline__ void initTankLock(S8Tank *obj, Vec3 *pos, s32 size, s32 kind) {
    obj->locks[4].type = 4;
    obj->locks[4].unk1 = 0;
    obj->locks[4].unk2 = 0;
    obj->locks[4].unk3 = 0;
    obj->locks[4].unkC = 0;
    obj->locks[4].pos = pos;
    obj->locks[4].size = size;
    obj->locks[4].unk18 = -0x424;
    obj->locks[4].unk1C = kind;
    obj->locks[4].owner = obj;
    obj->locks[4].unk28 = 0;
    obj->locks[4].unk24 = 0;
    obj->locks[4].unk2C = 0;
    obj->locks[4].unk30 = 0;
    obj->locks[4].unk38 = 1;
    obj->locks[4].unk3C = 1;
}

static __inline__ void applyPoint(void *in, void *out) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void setPointMatrix(Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
}

static __inline__ void placeTank(S8Tank *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_8012ACB0(void *arg0, Vec3 *pos) {
    Vec3 rot;
    s32 i;
    s32 j;
    void *ptr;
    Vec3 *vertex;
    Vec3 *middle;
    S8Tank *obj = func_8007A198(arg0, sizeof(S8Tank), func_8012B374, func_8012B754, func_8012F8CC);
    Obj7F4 *player = D_8009C064;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + player->unk34;
    obj->motion.pos.y = pos->y + player->unk38;
    obj->motion.pos.z = pos->z + player->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->tilt.accel = 0;
    obj->tilt.vel = 0;
    obj->tilt.pos = 0;
    func_8006730C(&obj->anims[0], D_8009C03C + 0xC458);
    func_8006730C(&obj->anims[1], D_8009C03C + 0x102D8);
    rot.x = obj->spin.pos.x;
    rot.y = obj->spin.pos.y;
    rot.z = obj->spin.pos.z;
    rot.x += obj->tilt.pos;
    ptr = (Vec3 *) &obj->matrix;
    func_80078014(ptr, &rot);
    middle = &obj->motion.pos;
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    setPointMatrix(ptr);
    vertex = &obj->anims[0].frame[6];
    applyPoint(vertex, &obj->points[0]);
    vertex = &obj->anims[0].frame[7];
    applyPoint(vertex, &obj->points[1]);
    vertex = &obj->anims[1].frame[0];
    applyPoint(vertex, &obj->points[2]);
    vertex = &obj->anims[1].frame[1];
    applyPoint(vertex, &obj->points[3]);
    initTankGlow(obj, middle, 0x600, 0xA);
    for (i = 0; i < 4; i++) {
        setupTankLock(obj, &obj->locks[i], &obj->points[i], 0xB400, 3);
        setLockKind(&obj->locks[i], 3);
    }
    ptr = &obj->motion.pos;
    initTankLock(obj, ptr, 0xB400, 4);
    setLockKind(&obj->locks[4], 4);
    func_8003B7A8(obj->node, ptr, 0x800);
    {
        Trail *trail = &obj->trails[0];
        Vec3 *start = &obj->motion.pos;

        obj->trails[0].style = (s32 *) &D_801226D4;
        obj->trails[0].count = 5;
        obj->trails[0].index = 0;
        obj->trails[0].shift = D_801226D4.shift;
        obj->trails[0].age = 0;
        obj->trails[0].points = func_8007A53C((5 << obj->trails[0].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[0].count << obj->trails[0].shift) > 0) {
            do {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    {
        Trail *trail = &obj->trails[1];
        Vec3 *start = &obj->motion.pos;

        obj->trails[1].style = (s32 *) &D_801226D4;
        obj->trails[1].count = 5;
        obj->trails[1].index = 0;
        obj->trails[1].shift = D_801226D4.shift;
        obj->trails[1].age = 0;
        obj->trails[1].points = func_8007A53C((5 << obj->trails[1].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[1].count << obj->trails[1].shift) > 0) {
            do {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    {
        Trail *trail = &obj->trails[2];
        Vec3 *start = &obj->motion.pos;

        obj->trails[2].style = (s32 *) &D_801226D4;
        obj->trails[2].count = 5;
        obj->trails[2].index = 0;
        obj->trails[2].shift = D_801226D4.shift;
        obj->trails[2].age = 0;
        obj->trails[2].points = func_8007A53C((5 << obj->trails[2].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[2].count << obj->trails[2].shift) > 0) {
            do {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    {
        Trail *trail = &obj->trails[3];
        Vec3 *start = &obj->motion.pos;

        obj->trails[3].style = (s32 *) &D_801226D4;
        obj->trails[3].count = 5;
        obj->trails[3].index = 0;
        obj->trails[3].shift = D_801226D4.shift;
        obj->trails[3].age = 0;
        obj->trails[3].points = func_8007A53C((5 << obj->trails[3].shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trails[3].count << obj->trails[3].shift) > 0) {
            do {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
    }
    obj->health = 0x36B0;
    D_80136B88 = 0;
    obj->unk284 = 0;
    obj->unk288 = 0;
    obj->unk28C = 0;
    obj->unk290 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->dashes = 0;
    obj->dashShift = 0;
    obj->unk2A8 = 0;
    obj->unk368 = 0;
    obj->unk36C = 0;
    D_80136B8C = 0;
    D_80136B90 = D_80121844[0];
    setFlag0();
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
}

static __inline__ void applyCurrent(void *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeWork(S8Tank *obj) {
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(s32 health) {
    s32 result = 0;

    if (health <= 8400) {
        if (health > 4200) {
            result = isZero((nextRandom() >> 0x10) & 0xF);
        } else if (((nextRandom() >> 0x10) & 3) == 0) {
            result = 1;
        }
    }
    return result;
}

void func_8012B374(S8Tank *obj) {
    Vec3 points[3];
    Vec3 angle;
    Vec3 dir;
    Vec3 *pos;

    func_8012BB7C(obj);
    if (hasSparks(obj->health)) {
        randomAngle(&angle);
        placeWork(obj);
        pos = &obj->motion.pos;
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_801226E8, WORK_MATRIX);
        applyCurrent(&points[1], D_801226F0);
        applyCurrent(&points[2], D_801226F8);
        drawSpark(obj, points[0], points[1], dir, D_801226DC);
        drawSpark(obj, points[1], points[2], dir, D_801226DC);
        playSoundAt(pos, 2, 3);
    }
    updateFlicker(D_80136B88, D_80136B8C, D_80136B90, D_80121844);
}

void func_8012B754(void *arg0) {
    s32 i;

    pushTranslateFar((Vec3 *) (arg0 + 0x38));
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, arg0 + 0x74);
        pushRenderState();
        setRenderColorSemi(0x80, 0x80, 0x80);
        func_80066AD0(arg0);
        func_80066AD0(arg0 + 0x10);
        popRenderState();
    }
    popMatrix();
    for (i = 0; i < 5; i++) {
        drawShadow(arg0 + i * 0x40 + 0xB0);
    }
    func_8012F7A4(arg0);
}

























static __inline__ void addTankBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardHits(Lock *lock, s32 hits) {
    if (hits > 0) {
        addTankBonus(lock);
    }
}

static __inline__ s32 randomJolt(void) {
    return (s32) (nextRandom() >> 0x10) * 0xCA5 - 0x6522C3F;
}

static __inline__ void enableLock(Lock *lock) {
    lock->unk2 &= ~2;
}

static __inline__ void linkTankGlow(S8Tank *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

void func_8012BB7C(S8Tank *obj) {
    Vec3 angle;
    Vec3 push;
    s32 i;
    Vec3 *vertex;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->unk284 == 0) {
        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj, &obj->motion.pos, (s32) D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            if (obj->health > 0) {
                obj->health -= obj->glow.unk6;
                setGauge(obj->health);
            } else {
                for (i = 0; i < 5; i++) {
                    rewardHits(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(obj, &obj->motion.pos, D_80015208);
            playSoundAt(&obj->motion.pos, 2, 4);
            index = nextRandom() >> 0x13;
            cosine = sineAt(index + 0x800) * 0x7E6B;
            sine = sineAt(index) * 0x7E6B;
            D_8009C064->unk104 += cosine;
            D_8009C064->unk108 += sine;
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            func_8007897C(&push, 0x8E38E, angle.x, angle.y);
            D_8009C064->accel.x += push.x;
            D_8009C064->accel.y += push.y;
            D_8009C064->accel.z += push.z;
            break;
        }
        for (i = 0; i < 5; i++) {
            switch ((u8) obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04((s32) obj, obj->locks[i].pos, (s32) D_8001567C, 0x1A);
                func_8005C0A4(obj, obj->locks[i].pos, D_80122700);
                if (obj->health > 0) {
                    obj->health -= obj->locks[i].damage;
                    setGauge(obj->health);
                }
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                obj->spin.accel.z += randomJolt();
                break;
            }
        }
        if (obj->mode == 0 && obj->health <= 0) {
            obj->mode = 1;
            obj->step = 0;
            for (i = 0; i < 5; i++) {
                enableLock(&obj->locks[i]);
            }
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x13880;
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    switch (obj->mode) {
    case 0:
        func_8012C6F8(obj);
        break;
    case 1:
        func_8012DB34(obj);
        break;
    case 2:
        func_8012E230(obj);
        if (obj->unk284 != 0) {
            for (i = 0; i < 5; i++) {
                unlock(&obj->locks[i]);
            }
            obj->mode = 3;
            obj->step = 0;
        }
        break;
    case 3:
        func_8012F04C(obj);
        break;
    }
    if (obj->unk2A8 > 0) {
        obj->unk2A8--;
    }
    if (obj->unk368 > 0) {
        s32 size = obj->anims[0].model->stride * sizeof(Vec3);
        if ((u32) obj->anims[0].frame < (u32) obj->anims[0].end - size) {
            obj->anims[0].frame = (Vec3 *) ((u8 *) obj->anims[0].frame + size);
        }
        obj->unk368--;
    }
    if (obj->unk36C > 0) {
        s32 size = obj->anims[1].model->stride * sizeof(Vec3);
        if ((u32) obj->anims[1].frame < (u32) obj->anims[1].end - size) {
            obj->anims[1].frame = (Vec3 *) ((u8 *) obj->anims[1].frame + size);
        }
        obj->unk36C--;
    }
    if (obj->motion.pos.y < 0x800 && obj->motion.speed.y < 0) {
        obj->motion.pos.y -= obj->motion.speed.y >> 12;
        obj->motion.speed.y = 0;
    }
    angle.x = obj->spin.pos.x;
    angle.y = obj->spin.pos.y;
    angle.z = obj->spin.pos.z;
    angle.x += obj->tilt.pos;
    func_80078014(&obj->matrix, &angle);
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    setPointMatrix(&obj->matrix);
    vertex = &obj->anims[0].frame[6];
    applyPoint(vertex, &obj->points[0]);
    vertex = &obj->anims[0].frame[7];
    applyPoint(vertex, &obj->points[1]);
    vertex = &obj->anims[1].frame[0];
    applyPoint(vertex, &obj->points[2]);
    vertex = &obj->anims[1].frame[1];
    applyPoint(vertex, &obj->points[3]);
    if (obj->unk284 == 0) {
        linkTankGlow(obj);
        for (i = 0; i < 5; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

/* bits of the current entry of the script; negative entries only mark a wait */
static __inline__ s32 getCommand(void) {
    if (D_80121844[D_80136B88] < 0) {
        return D_80121844[D_80136B88 - 1];
    }
    return D_80121844[D_80136B88];
}

static __inline__ s32 isRandomTurn(void) {
    return ((nextRandom() >> 0x10) & 0xF) == 0;
}

static __inline__ void setBody(S8Tank *obj, s32 model, s32 frames) {
    func_80067358(&obj->anims[0], D_8009C03C + model, frames);
    obj->unk368 = frames;
}

static __inline__ void setTurret(S8Tank *obj, s32 model, s32 frames) {
    func_80067358(&obj->anims[1], D_8009C03C + model, frames);
    obj->unk36C = frames;
}

static __inline__ void changeTurret(S8Tank *obj, ModelAnim *anim, s32 model, s32 frames) {
    if (obj->anims[1].start != D_8009C03C + model) {
        func_80067358(anim, D_8009C03C + model, frames);
        obj->unk36C = frames;
    }
}

static __inline__ s32 isAtPlayer(S8Tank *obj, Obj7F4 *player, s32 range) {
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

static __inline__ s32 getGap(s32 target, s32 angle) {
    s32 gap = -angle;

    gap += target;
    return gap;
}

static __inline__ void enableLocks(S8Tank *obj) {
    s32 i;

    for (i = 0; i < 5; i++) {
        enableLock(&obj->locks[i]);
    }
}

/* leaves the point that was just transformed in one of the trails of the tank */
#define addTrailPoint(obj, n) \
    { \
        Trail *trail = &(obj)->trails[n]; \
    \
        if (--(obj)->trails[n].index < 0) { \
            (obj)->trails[n].index = ((obj)->trails[n].count << (obj)->trails[n].shift) - 1; \
        } \
        copyVec(&trail->points[trail->index], &aim); \
    }

void func_8012C6F8(S8Tank *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 pos;
    Vec3 *vertex;
    s32 i;

    if (getCommand() & 1) {
        obj->spin.accel.y += 0xCA4587;
    }
    if (getCommand() & 2) {
        obj->spin.accel.y += -0xCA4587;
    }
    if (getCommand() & 4) {
        obj->spin.accel.x += -0xCA4587;
    }
    if (getCommand() & 8) {
        obj->spin.accel.x += 0xCA4587;
    }
    if (getCommand() & 0x400) {
        if (obj->anims[0].start != D_8009C03C + 0x208FC && obj->unk368 == 0) {
            if (isRandomTurn()) {
                setBody(obj, 0x1ACF8, 0x1F);
            } else if (isRandomTurn()) {
                setBody(obj, 0x18E74, 0x1F);
            }
        }
        if (obj->unk36C == 0) {
            if (isRandomTurn()) {
                setTurret(obj, 0x1BB80, 0x1F);
            } else if (isRandomTurn()) {
                setTurret(obj, 0x19CFC, 0x1F);
            }
        }
    } else {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->tilt.accel += 0x329161F;
        changeTurret(obj, &obj->anims[1], 0x1CB7C, 0x1F);
        if (obj->unk2A8 <= 0 && isAtPlayer(obj, D_8009C064, 0x2000)) {
            if (randomSide()) {
                playSound(2, 5);
            } else {
                playSound(2, 6);
            }
            obj->unk2A8 = 0x3C;
        }
    }
    if (getCommand() & 0x400000) {
        changeTurret(obj, &obj->anims[1], 0x121E8, 0x1F);
    }
    if (getCommand() & 0x100) {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->unk34);
        step.x = getGap(turn.x, obj->spin.pos.x);
        step.y = getGap(turn.y, obj->spin.pos.y);
        step.z = getGap(turn.z, obj->spin.pos.z);
        step.x = scaleFixed(step.x, 0xA3);
        step.y = scaleFixed(step.y, 0xA3);
        step.z = scaleFixed(step.z, 0xA3);
        obj->spin.accel.x += step.x;
        obj->spin.accel.y += step.y;
        obj->spin.accel.z += step.z;
    } else {
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
    }
    if (getCommand() & 0x200) {
        obj->spin.accel.y += 0xFCD6E9E;
        changeTurret(obj, &obj->anims[1], 0x1BB80, 0x1F);
    }
    if (getCommand() & 0x800000) {
        if (randomSide()) {
            func_80079F48(&step, D_80122714, &obj->matrix);
        } else {
            func_80079F48(&step, D_8012271C, &obj->matrix);
        }
        obj->motion.pos.x += step.x;
        obj->motion.pos.y += step.y;
        obj->motion.pos.z += step.z;
        playSoundAt(&obj->motion.pos, 2, 2);
        if (D_800A7C34 != 0) {
            for (i = 0; i < 5; i++) {
                unlock(&obj->locks[i]);
            }
            obj->unk290 = 0xF;
        }
    }
    if (getCommand() & 0x40000) {
        if (obj->anims[0].start != D_8009C03C + 0x208FC) {
            setBody(obj, 0x208FC, 0x1F);
        } else {
            setBody(obj, 0x203D4, 0xB);
        }
    }
    if (getCommand() & 0x80) {
        if (obj->anims[0].start == D_8009C03C + 0x208FC) {
            obj->unk28C--;
            if ((getCommand() & 0x200) || obj->unk28C < 0) {
                func_80079C58(&aim, &D_80122724[0], &obj->spin.pos);
                func_80124560(obj, &obj->points[1], &aim);
                func_80079C58(&aim, &D_80122724[1], &obj->spin.pos);
                func_80124560(obj, &obj->points[1], &aim);
                func_80079C58(&aim, &D_80122724[2], &obj->spin.pos);
                func_80124560(obj, &obj->points[1], &aim);
                playSoundAt(&obj->points[1], 2, 0);
                obj->unk28C = 1;
            }
        }
    }
    if (getCommand() & 0x20000) {
        transformPoint(&aim, &obj->matrix, D_80122748);
        func_80124860(obj, &aim, &obj->spin.pos);
        playSoundAtB(&aim, 2, 2);
    }
    vertex = &obj->anims[0].frame[6];
    transformPoint(&aim, &obj->matrix, vertex);
    addTrailPoint(obj, 0);
    vertex = &obj->anims[0].frame[7];
    applyPoint(vertex, &aim);
    addTrailPoint(obj, 1);
    vertex = &obj->anims[1].frame[2];
    applyPoint(vertex, &aim);
    addTrailPoint(obj, 2);
    vertex = &obj->anims[1].frame[3];
    applyPoint(vertex, &aim);
    addTrailPoint(obj, 3);
    if (getCommand() & 0x10000) {
        if (obj->unk288 <= 0) {
            obj->unk288 = 0x29;
            obj->unk368 = 0x29;
            obj->unk36C = 0x29;
            func_80067358(&obj->anims[0], D_8009C03C + 0x1DB78, 0x29);
            func_80067358(&obj->anims[1], D_8009C03C + 0x1EEB0, 0x29);
        }
    }
    if (obj->unk288 > 0) {
        if (--obj->unk288 == 0x10) {
            Vec3 *tip = &obj->anims[1].frame[3];

            transformPoint(&pos, &obj->matrix, tip);
            func_80123D54(obj, &pos, &obj->spin.pos);
            playSoundAt(&pos, 2, 1);
        }
    }
    if (obj->unk290 > 0) {
        if (--obj->unk290 == 0) {
            enableLocks(obj);
        }
    }
    obj->motion.accel.y += D_8009C030->unk44 / 2;
    updateMotion(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    pos.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    pos.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    pos.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= pos.x;
    obj->spin.speed.y -= pos.y;
    obj->spin.speed.z -= pos.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->tilt.accel += getTurn(0, obj->tilt.pos, 0x199);
    obj->tilt.vel += obj->tilt.accel;
    obj->tilt.vel -= scaleFixed(obj->tilt.vel, 0x4CC);
    obj->tilt.pos += obj->tilt.vel;
    obj->tilt.accel = 0;
}

static __inline__ s32 randomShake(void) {
    return (s32) (nextRandom() >> 0x10) * 0x7E7 - 0x3F35BA7;
}

static __inline__ void moveTilt(S8Tank *obj, s32 factor) {
    obj->tilt.vel += obj->tilt.accel;
    obj->tilt.vel -= scaleFixed(obj->tilt.vel, factor);
    obj->tilt.pos += obj->tilt.vel;
    obj->tilt.accel = 0;
}

static __inline__ void spinTank(S8Tank *obj, s32 factor) {
    Vec3 drag;

    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    drag.x = scaleFixed(obj->spin.speed.x, factor);
    drag.y = scaleFixed(obj->spin.speed.y, factor);
    drag.z = scaleFixed(obj->spin.speed.z, factor);
    obj->spin.speed.x -= drag.x;
    obj->spin.speed.y -= drag.y;
    obj->spin.speed.z -= drag.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
}

void func_8012DB34(S8Tank *obj) {
    Vec3 spot;

    switch (obj->step) {
    case 0:
        obj->timer = 0x1E;
        obj->step = 1;
        if (obj->anims[0].start == (Vec3 *) (D_8009C03C + 0x208FC)) {
            func_80067358(obj, (s32) (D_8009C03C + 0x203D4), 0xB);
            obj->unk368 = 0xB;
        }
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 shake;

            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, &spot, (s32) D_80016174, 0x1A);
            shake.x = randomShake();
            shake.y = randomShake();
            shake.z = randomShake();
            obj->spin.accel.x += shake.x;
            obj->spin.accel.y += shake.y;
            obj->spin.accel.z += shake.z;
        }
        if (--obj->timer < 0) {
            obj->mode = 2;
            obj->glow.strength = 0x50;
            obj->step = 0;
        }
        break;
    }
    obj->tilt.accel += getTurn(0, obj->tilt.pos, 0x199);
    moveTilt(obj, 0x4CC);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0xCC);
    spinTank(obj, 0x4CC);
}

static __inline__ void startTrail(Trail *trail, S8TrailDef *def, Vec3 *pos, s32 count) {
    s32 i;

    trail->style = (s32 *) def;
    trail->count = count;
    trail->index = 0;
    trail->shift = def->shift;
    trail->age = 0;
    trail->points = func_8007A53C((count << trail->shift) * sizeof(Vec3));
    for (i = 0; i < (trail->count << trail->shift); i++) {
        Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

        p->x = pos->x;
        p->y = pos->y;
        p->z = pos->z;
    }
}

static __inline__ void freeTrail(Trail *trail) {
    func_8007A6BC((s32) trail->points);
}

static __inline__ void freeBeams(S8Tank *obj) {
    s32 i;

    for (i = 0; i < 5; i++) {
        freeTrail(&obj->beams[i]);
    }
}

static __inline__ void getStep(Vec3 *step, s32 length, Vec3 *angle) {
    func_8007897C(step, length, angle->x, angle->y);
}

static __inline__ void shootTrail(Trail *trail, S8Tank *obj, Vec3 *step) {
    s32 i;
    Vec3 *first = trail->points;

    first->x = obj->motion.pos.x;
    first->y = obj->motion.pos.y;
    first->z = obj->motion.pos.z;
    for (i = 1; i < (trail->count << trail->shift); i++) {
        Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);

        p->x = p[-1].x + step->x;
        p->y = p[-1].y + step->y;
        p->z = p[-1].z + step->z;
    }
}

static __inline__ s32 randomBend(void) {
    return (s32) (nextRandom() >> 0x10) * 0x16C + 0x16C16C1;
}

static __inline__ void addSpeed(S8Tank *obj) {
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
}

static __inline__ void aimDash(S8Tank *obj, Obj7F4 *player, s32 shift) {
    s32 pull = shift * 2 - 1;
    s32 drag = shift - 1;

    obj->motion.accel.x = (((player->unk34 - obj->motion.pos.x) << 12) >> pull) - (obj->motion.speed.x >> drag);
    obj->motion.accel.y = (((player->unk38 - obj->motion.pos.y) << 12) >> pull) - (obj->motion.speed.y >> drag);
    obj->motion.accel.z = (((player->unk3C - obj->motion.pos.z) << 12) >> pull) - (obj->motion.speed.z >> drag);
}

void func_8012E230(S8Tank *obj) {
    Vec3 step;
    s32 i;
    s32 j;
    s32 k;
    s32 shift;
    s32 value;
    s32 pull;
    s32 drag;
    Obj7F4 *player;
    Trail *trail;
    Trail *path;
    Vec3 *start;
    Vec3 *point;

    switch (obj->step) {
    case 0:
        obj->timer = 0x78;
        obj->step++;
        func_80067358(&obj->anims[0], (s32) (D_8009C03C + 0x21784), 0x79);
        obj->unk368 = 0x79;
        func_80067358(&obj->anims[1], (s32) (D_8009C03C + 0x2503C), 0x79);
        obj->unk36C = 0x79;
        trail = &obj->trail;
        start = &obj->motion.pos;
        obj->trail.style = (s32 *) &D_8012267C;
        obj->trail.count = 0xA;
        obj->trail.index = 0;
        obj->trail.shift = D_8012267C.shift;
        obj->trail.age = 0;
        obj->trail.points = func_8007A53C((0xA << obj->trail.shift) * sizeof(Vec3));
        j = 0;
        if ((obj->trail.count << obj->trail.shift) > 0) {
            do {
                Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

                p->x = start->x;
                p->y = start->y;
                p->z = start->z;
                j++;
            } while (j < (trail->count << trail->shift));
        }
        for (i = 0; i < 5; i++) {
            startTrail(&obj->beams[i], &D_801226AC, &obj->motion.pos, 0xA);
            obj->beamAngles[i].x = (nextRandom() >> 0x10) << 0x10;
            obj->beamAngles[i].y = (nextRandom() >> 0x10) << 0x10;
            obj->beamAngles[i].z = 0;
        }
        obj->beamsOn = 1;
        obj->beamFade = 0;
        playSoundB(0, 0);
    case 1:
        for (k = 0; k < 5; k++) {
            getStep(&step, 0x400, &obj->beamAngles[k]);
            shootTrail(&obj->beams[k], obj, &step);
            obj->beamAngles[k].x += randomBend();
            obj->beamAngles[k].y += randomBend();
        }
        obj->beamFade += 0x22;
        if (obj->timer >= 0x10) {
            func_80026EC8(obj, D_80122750, &obj->motion.pos);
        }
        if (--obj->timer < 0) {
            obj->dashes = 0xC;
            obj->beamFade = 0x60;
            obj->beamsOn = 0;
            obj->step++;
            obj->motion.speed.y += 0x10AAAAA;
        }
        updateMotion(&obj->motion, 0xCC);
        spinTank(obj, 0x333);
        break;
    case 2:
        obj->timer = 0x10;
        obj->step++;
        obj->dashShift = 4;
        addSpeed(obj);
        break;
    case 3:
        value = obj->timer;
        if (value >= 5 && value == 1 << obj->dashShift) {
            aimDash(obj, D_8009C064, obj->dashShift);
            obj->dashShift--;
        }
        if (--obj->timer == 0) {
            Vec3 dir;

            func_8007897C(&dir, 0xA00000, ((nextRandom() >> 0x10) << 0xE) | 0xC0000000, (nextRandom() >> 0x10) << 0x10);
            obj->motion.speed.x = dir.x;
            obj->motion.speed.y = dir.y;
            obj->motion.speed.z = dir.z;
            playSoundAtB(&obj->motion.pos, 0, 1);
            if (--obj->dashes <= 0) {
                obj->step++;
            } else {
                obj->step--;
            }
        }
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        addSpeed(obj);
        if (D_8009C030->unk40 != 0 && obj->motion.pos.y < 0x800) {
            if (obj->motion.speed.y < 0) {
                obj->motion.pos.y -= obj->motion.speed.y >> 12;
                obj->motion.speed.y = -obj->motion.speed.y;
            }
            shift = obj->dashShift;
            shift++;
            obj->dashShift = shift;
            obj->timer = 1 << shift;
            player = D_8009C064; /* same as aimDash */
            pull = shift * 2 - 1;
            drag = shift - 1;
            value = player->unk34 - obj->motion.pos.x;
            obj->motion.accel.x = ((value << 12) >> pull) - (obj->motion.speed.x >> drag);
            obj->motion.accel.y = (((player->unk38 - obj->motion.pos.y) << 12) >> pull) - (obj->motion.speed.y >> drag);
            obj->motion.accel.z = (((player->unk3C - obj->motion.pos.z) << 12) >> pull) - (obj->motion.speed.z >> drag);
        }
        func_800735E0(obj, &obj->motion.pos, (s32) D_801226B4);
        break;
    case 4:
        func_8007A6BC((s32) obj->trail.points);
        freeBeams(obj);
        obj->unk284 = 1;
        break;
    }
    path = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (path->index * 0xC + (s32) path->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
    if (obj->step < 2) {
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        spinTank(obj, 0x199);
    } else {
        func_80078CBC(&obj->spin.pos, &obj->motion.speed);
        obj->tilt.accel += getTurn(0x40000000, obj->tilt.pos, 0x199);
        moveTilt(obj, 0x4CC);
    }
}

u8 D_80122774[12] IN_RODATA = { 228, 14, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

u8 D_80122780[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 64, 5, 0, 0, 6, 0, 0, 0, 60, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80122798[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 15, 0, 0, 0 };

u8 D_801227A4[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

const char D_801227B0[] IN_RODATA = "(%4d)\n";

const char D_801227B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801227C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801227DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801227F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122808[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012281C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122834[16] IN_RODATA = { 128, 2, 0, 0, 0, 1, 0, 0, 128, 253, 0, 0, 0, 1, 0, 0 };

u8 D_80122844[24] IN_RODATA = { 255, 255, 192, 58, 128, 0, 0, 0, 149, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_8012285C[12] IN_RODATA = { 255, 255, 192, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80122868[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

const char D_80122874[] IN_RODATA = "(%4d)\n";

const char D_8012287C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012288C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801228A0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801228B8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801228CC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801228E0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801228F8[32] IN_RODATA = {
    131, 8, 22, 4, 227, 255, 0, 0, 125, 247, 22, 4, 227, 255, 0, 0, 0, 0, 159, 254, 33, 11, 0, 0, 16, 0,
    58, 6, 167, 7, 0, 0,
};

SVec4 D_80122918[3] IN_RODATA = { { 0, 0, 640, 0 }, { 1536, 0, -1280, 0 }, { -1536, 0, -1280, 0 } };

u8 D_80122930[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80122948[32] IN_RODATA = {
    48, 48, 16, 58, 0, 0, 0, 58, 80, 80, 16, 58, 48, 48, 16, 58, 0, 0, 0, 58, 0, 0, 0, 58, 40, 37, 52,
    100, 41, 10, 0, 0,
};

const char D_80122968[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122978[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012298C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801229A4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801229B8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801229CC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801229E4[32] IN_RODATA = {
    24, 24, 16, 58, 0, 0, 0, 58, 32, 32, 16, 58, 16, 16, 8, 58, 0, 0, 0, 58, 0, 0, 0, 58, 40, 37, 52, 100,
    41, 10, 0, 0,
};

const char D_80122A04[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122A14[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122A28[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122A40[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122A54[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122A68[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122A80[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

u8 D_80122A8C[236] IN_RODATA = {
    155, 2, 250, 0, 5, 0, 1, 0, 171, 2, 250, 0, 5, 0, 1, 0, 187, 2, 250, 0, 5, 0, 1, 0, 203, 2, 250, 0, 5,
    0, 1, 0, 219, 2, 250, 0, 5, 0, 1, 0, 235, 2, 250, 0, 5, 0, 1, 0, 251, 2, 250, 0, 5, 0, 1, 0, 11, 3,
    250, 0, 5, 0, 1, 0, 27, 3, 250, 0, 5, 0, 1, 0, 43, 3, 250, 0, 5, 0, 1, 0, 59, 3, 250, 0, 5, 0, 1, 0,
    75, 3, 250, 0, 5, 0, 1, 0, 91, 3, 250, 0, 5, 0, 1, 0, 107, 3, 250, 0, 5, 0, 1, 0, 123, 3, 250, 0, 5,
    0, 1, 0, 107, 3, 250, 0, 5, 0, 1, 0, 91, 3, 250, 0, 5, 0, 1, 0, 75, 3, 250, 0, 5, 0, 1, 0, 59, 3, 250,
    0, 5, 0, 1, 0, 43, 3, 250, 0, 5, 0, 1, 0, 27, 3, 250, 0, 5, 0, 1, 0, 11, 3, 250, 0, 5, 0, 1, 0, 251,
    2, 250, 0, 5, 0, 1, 0, 235, 2, 250, 0, 5, 0, 1, 0, 219, 2, 250, 0, 5, 0, 1, 0, 203, 2, 250, 0, 5, 0,
    1, 0, 187, 2, 250, 0, 5, 0, 1, 0, 171, 2, 250, 0, 5, 0, 1, 0, 0, 0, 0, 96, 40, 37, 52, 100, 41, 10, 0,
    0,
};

const char D_80122B78[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122B88[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122B9C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122BB4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122BC8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122BDC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122BF4[12] IN_RODATA = { 0, 0, 0, 0, 0, 40, 0, 0, 0, 128, 255, 255 };

u8 D_80122C00[12] IN_RODATA = { 0, 0, 0, 0, 0, 24, 0, 0, 0, 128, 0, 0 };

u8 D_80122C0C[12] IN_RODATA = { 0, 0, 0, 0, 0, 80, 0, 0, 0, 128, 0, 0 };

u8 D_80122C18[12] IN_RODATA = { 0, 0, 0, 0, 0, 16, 0, 0, 0, 128, 255, 255 };

u8 D_80122C24[12] IN_RODATA = { 0, 0, 0, 0, 0, 16, 0, 0, 0, 128, 0, 0 };

u8 D_80122C30[12] IN_RODATA = { 0, 128, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0 };

u8 D_80122C3C[12] IN_RODATA = { 0, 128, 255, 255, 0, 16, 0, 0, 0, 0, 0, 0 };

u8 D_80122C48[36] IN_RODATA = {
    0, 240, 255, 255, 0, 24, 0, 0, 0, 112, 255, 255, 0, 0, 0, 0, 0, 16, 0, 0, 0, 128, 255, 255, 0, 16, 0,
    0, 0, 20, 0, 0, 0, 112, 255, 255,
};

u8 D_80122C6C[60] IN_RODATA = {
    0, 60, 0, 0, 0, 8, 0, 0, 0, 116, 255, 255, 0, 30, 0, 0, 0, 8, 0, 0, 0, 136, 255, 255, 0, 0, 0, 0, 0,
    8, 0, 0, 0, 156, 255, 255, 0, 226, 255, 255, 0, 8, 0, 0, 0, 136, 255, 255, 0, 196, 255, 255, 0, 8, 0,
    0, 0, 116, 255, 255,
};

u8 D_80122CA8[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 254, 255 };

u8 D_80122CB4[208] IN_RODATA = {
    44, 52, 19, 128, 150, 0, 0, 0, 144, 52, 19, 128, 156, 255, 255, 255, 216, 52, 19, 128, 0, 0, 0, 0, 76,
    52, 19, 128, 156, 255, 255, 255, 248, 52, 19, 128, 90, 0, 0, 0, 248, 52, 19, 128, 90, 0, 0, 0, 28, 53,
    19, 128, 90, 0, 0, 0, 248, 52, 19, 128, 90, 0, 0, 0, 28, 53, 19, 128, 90, 0, 0, 0, 248, 52, 19, 128,
    60, 0, 0, 0, 28, 53, 19, 128, 60, 0, 0, 0, 248, 52, 19, 128, 60, 0, 0, 0, 64, 53, 19, 128, 30, 0, 0,
    0, 100, 53, 19, 128, 90, 0, 0, 0, 108, 52, 19, 128, 150, 0, 0, 0, 180, 52, 19, 128, 30, 0, 0, 0, 144,
    52, 19, 128, 156, 255, 255, 255, 216, 53, 19, 128, 156, 255, 255, 255, 216, 53, 19, 128, 60, 0, 0, 0,
    136, 53, 19, 128, 156, 255, 255, 255, 84, 54, 19, 128, 156, 255, 255, 255, 116, 54, 19, 128, 156, 255,
    255, 255, 148, 54, 19, 128, 156, 255, 255, 255, 184, 54, 19, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156,
    255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80122D84[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122D94[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122DA8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122DC0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122DD4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122DE8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SVec4 D_80122E00 IN_RODATA = { 0, -640, -320, 0 };

SVec4 D_80122E08 IN_RODATA = { 0, -1152, -576, 0 };

s32 D_80122E10[2] IN_RODATA = { 0x3A000000, 0x3A000080 };

const char D_80122E18[] IN_RODATA = "(%4d)\n";

const char D_80122E20[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122E30[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122E44[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122E5C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122E70[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122E84[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80122E9C[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S8Obj_80122EBC D_80122EBC IN_RODATA = { { 156, 46, 18, 128 }, 2 };

u8 D_80122EC1 IN_RODATA = 0;

u8 D_80122EC2 IN_RODATA = 1;

const char D_80122EC4[] IN_RODATA = "(%4d)\n";

const char D_80122ECC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122EDC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122EF0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122F08[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122F1C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122F30[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122F48[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

static __inline__ void vibrate(s32 port, s32 strength, s32 time) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

static __inline__ void setTarget(void *pos) {
    D_800A7DC0.unk8 = pos;
    D_800A7DC0.unkC = 0;
}

void func_8012F04C(S8Tank *obj) {
    Vec3 spot;
    Vec3 ground;
    Vec3 *pos;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x96;
        func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_80122774);
    case 1:
        if (--obj->timer < 0) {
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, &spot, (s32) D_80016174, 0x1A);
        }
        obj->spin.accel.x += getTurn(0x80000000, obj->spin.pos.x, 0x51);
        obj->motion.accel.y -= 0x1C71C;
        obj->spin.accel.y += 0xCA4587;
        pos = &obj->motion.pos;
        if (obj->motion.pos.y < 0xC00) {
            playSoundB(1, 0xC);
            func_800547C4(obj, pos, D_80122780);
            vibrate(1, 0x58, 0xF);
            ground.x = obj->motion.pos.x;
            ground.y = obj->motion.pos.y;
            ground.z = obj->motion.pos.z;
            ground.y = 0;
            func_800539C8((s32) obj, &ground, D_80122798, (s32) D_801227A4);
            obj->timer = 9;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->step++;
            func_8003B7D8(obj->node);
            func_8005E9D8(obj, &obj->anims[0], &obj->motion.pos, &obj->spin.pos, 0x3C);
            func_8005E9D8(obj, &obj->anims[1], &obj->motion.pos, &obj->spin.pos, 0x3C);
            setTarget(NULL);
            clearFlag0();
            clearFlag1();
            killTask(obj);
            return;
        }
        break;
    }
    obj->tilt.accel += getTurn(0, obj->tilt.pos, 0x199);
    moveTilt(obj, 0x4CC);
    updateMotion(&obj->motion, 0xCC);
    spinTank(obj, 0x333);
}

void func_8012F7A4(S8Obj_8012B754 *arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    if (arg0->unk294 == 2) {
        temp_v0 = arg0->unk298;
        if (temp_v0 > 0) {
            if (temp_v0 >= 2) {
                func_8004B9D8(&arg0->unk2AC, arg0->unk2C0, *arg0->unk2AC);
            } else {
                func_8005D88C((u8 *) arg0 + 0x38, 0x3A2080FF, 0x3A000000, arg0->unk2C0);
            }
    var_s1 = 0;
    if (arg0->unk364 != 0) {
        var_s0 = 0;
        do {
            s32 p = var_s0 + (s32) arg0;
            p += 0x2C4;
            func_8004B9D8(p, 0x18, **(s32 **) p);
            var_s0 += 0x14;
            var_s1++;
        } while (var_s1 < 5);
    }
        }
    }
    if (arg0->unk294 == 0) {
        func_8004B9D8(&arg0->unk230, 0x18, *arg0->unk230);
        func_8004B9D8(&arg0->unk244, 0x18, *arg0->unk244);
        func_8004B9D8(&arg0->unk258, 0x18, *arg0->unk258);
        func_8004B9D8(&arg0->unk26C, 0x18, *arg0->unk26C);
    }
}

void func_8012F8CC(S8Obj_8012F8CC *arg0) {
    func_8007A6BC(arg0->unk274);
    func_8007A6BC(arg0->unk260);
    func_8007A6BC(arg0->unk24C);
    func_8007A6BC(arg0->unk238);
}

static __inline__ void initGlow(S8Gunship *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

void func_8012F91C(void *arg0, Vec3 *arg1) {
    Vec3 rot;
    s32 i;
    S8Gunship *obj = func_8007A198(arg0, sizeof(S8Gunship), func_8012FBD8, func_80130E94, 0);

    func_8006730C(obj, D_8009C03C + 0x2E1C);
    initGlow(obj, 0x800, 0xA);
    for (i = 0; i < 2; i++) {
        setupLock(&obj->locks[i], &obj->guns[i], 0x7000, 1, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.z += D_8009C064->unk3C;
    rot.y = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
    rot.x = 0;
    rot.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = rot.x;
    obj->spin.pos.y = rot.y;
    obj->spin.pos.z = rot.z;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    obj->pitch.pos = 0x2AAAAAAA;
    obj->pitch.accel = 0;
    obj->pitch.vel = 0;
    obj->health = 0x64;
    obj->mode = 0;
    obj->state = 0;
    obj->timer = 0;
    startSound(&obj->sound, &obj->motion.pos, 0, 3);
    countSpawn();
}

static __inline__ void linkGunshipGlow(S8Gunship *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void placeGunship(S8Gunship *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_8012FBD8(S8Gunship *obj) {
    s32 i;
    Vec3 *angle;

    switch (obj->mode) {
    case 0:
        func_80130480(obj);
        break;
    case 1:
        func_801305D0(obj);
        break;
    case 2:
        func_801309C4(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    case 3:
        func_80130B18(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->health > 0) {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                for (i = 0; i < 2; i++) {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 2; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->guns[i], 2, 3);
                func_80064F04((s32) obj, &obj->guns[i], (s32) D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0) {
            obj->mode = 3;
            obj->state = 0;
            for (i = 0; i < 2; i++) {
                unlockTarget(&obj->locks[i]);
            }
            countKill();
            D_8009C048.unk0 += 1000;
            stopSound(&obj->sound);
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    if (obj->mode != 3) {
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    }
    updateMotion(&obj->motion, 0xA3);
    updateSpin(&obj->spin, 0x51);
    angle = &obj->spin.pos;
    obj->anim.frame += obj->anim.model->stride;
    if (obj->anim.frame >= obj->anim.end) {
        obj->anim.frame = obj->anim.start;
    }
    func_80078014(&obj->matrix, angle);
    placeGunship(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->guns, obj->locks, D_80122834, NULL, 2, 0, &obj->matrix);
    if (obj->health > 0) {
        linkGunshipGlow(obj);
        for (i = 0; i < 2; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 dist(Vec3 *a, Vec3 *b) {
    return abs(a->x - b->x) + abs(a->y - b->y) + abs(a->z - b->z);
}

void func_80130480(S8Gunship *arg0) {
    Vec3 push;

    switch (arg0->state) {
    case 0:
        arg0->state = 1;
    case 1:
        arg0->spin.accel.y += getTurn(func_8007A858(D_8009C064->unk34 - arg0->motion.pos.x, D_8009C064->unk3C - arg0->motion.pos.z), arg0->spin.pos.y, 8);
        arg0->spin.accel.z = -arg0->spin.accel.y >> 2;
        if (abs(D_8009C064->unk34 - arg0->motion.pos.x) + abs(D_8009C064->unk38 - arg0->motion.pos.y) + abs(D_8009C064->unk3C - arg0->motion.pos.z) <= 0x6000) {
            arg0->mode = 1;
            arg0->state = 0;
        }
        break;
    }
    func_8007897C(&push, 0xE38E, arg0->spin.pos.x, arg0->spin.pos.y);
    arg0->motion.accel.x += push.x;
    arg0->motion.accel.y += push.y;
    arg0->motion.accel.z += push.z;
}











static __inline__ s32 getPlayerDirection(S8Gunship *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ void movePitch(S8Gunship *obj, s32 factor) {
    obj->pitch.vel += obj->pitch.accel;
    obj->pitch.vel -= scaleFixed(obj->pitch.vel, factor);
    obj->pitch.pos += obj->pitch.vel;
    obj->pitch.accel = 0;
}

static __inline__ s32 getBurst(void) {
    return ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
}

void func_801305D0(S8Gunship *obj) {
    Vec3 speed;
    Vec3 dir;
    Vec3 push;
    s32 rot[2];

    switch (obj->state) {
    case 0:
        obj->state = 1;
        obj->timer = 0xF0;
        obj->delay = 0;
        obj->burst = getBurst();
    case 1:
        obj->spin.accel.y += getTurn(getPlayerDirection(obj), obj->spin.pos.y, 8);
        obj->spin.accel.z = -obj->spin.accel.y >> 2;
        if (obj->burst > 0) {
            if (obj->delay <= 0) {
                getSinCos(rot, obj->pitch.pos);
                speed.x = 0;
                if (D_800A7C34 != 0) {
                    speed.y = rot[0] * -0x445;
                    speed.z = rot[1] * 0x444;
                } else {
                    speed.y = rot[0] * -0x334;
                    speed.z = rot[1] * 0x333;
                }
                func_80079E34(&dir, &speed, &obj->matrix);
                func_80136874(obj, &obj->guns[1], &dir);
                func_80136874(obj, &obj->guns[0], &dir);
                playSoundAt(&obj->motion.pos, 0, 4);
                obj->delay = 3;
            } else {
                obj->delay--;
            }
            if (--obj->burst == 0) {
                obj->burst = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x1E;
            }
        } else if (obj->burst < 0) {
            obj->pitch.pos = 0x2AAAAAAA;
            if (++obj->burst == 0) {
                obj->delay = 0;
                obj->burst = getBurst();
            }
        }
        if (--obj->timer < 0) {
            obj->mode = 2;
            obj->state = 0;
        }
        break;
    }
    obj->pitch.accel += getTurn(0xE38E38E, obj->pitch.pos, 0x51);
    movePitch(obj, 0x199);
    func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
}

static __inline__ s32 isGunshipNear(S8Gunship *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_801309C4(S8Gunship *obj) {
    Vec3 push;

    func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    obj->spin.accel.y += getTurn(getPlayerDirection(obj) + 0x80000000, obj->spin.pos.y, 0x14);
    obj->spin.accel.z = -obj->spin.accel.y >> 2;
    if (!isGunshipNear(obj, 0x8000)) {
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
    }
}

void func_80130B18(S8Gunship *obj) {
    Vec3 push;

    func_8007897C(&push, 0x5B05, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    obj->spin.accel.x += 0x143A27;
    obj->spin.accel.z += 0x28744E;
    switch (obj->state) {
    case 0:
        func_8003B7D8(obj->node);
        obj->state++;
    case 1:
        if (randomSide()) {
            Vec3 p;

            p.x = (nextRandom() >> 0x15) - 0x400;
            p.y = (nextRandom() >> 0x15) - 0x400;
            p.z = (nextRandom() >> 0x15) - 0x400;
            p.x += obj->motion.pos.x;
            p.y += obj->motion.pos.y;
            p.z += obj->motion.pos.z;
            func_80064F04(obj, (s32) &p, (s32) D_8001567C, 0x1A);
            if (randomSide()) {
                playSoundCycleB(&p, 2, 3);
            }
        }
        if (obj->motion.pos.y < 0x400) {
            obj->state++;
        }
        break;
    case 2:
        {
            Vec3 ground;

            playSoundAtB(&obj->motion.pos, 1, 0xB);
            func_800547C4(obj, &obj->motion.pos, D_80122844);
            ground.x = obj->motion.pos.x;
            ground.y = obj->motion.pos.y;
            ground.z = obj->motion.pos.z;
            ground.y = 0;
            func_800539C8(obj, &ground, D_8012285C, D_80122868);
            TASK(obj)->update = 0;
        }
        break;
    }
}

void func_80130E94(S8Gunship *obj) {
    s32 i;

    pushTranslateFar(&obj->motion.pos);
    func_80028658(&obj->sound);
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(obj);
    }
    popMatrix();
    for (i = 0; i < 2; i++) {
        drawShadow(&obj->locks[i]);
    }
}

static __inline__ void initCarrierGlow(S8Carrier *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void setLockOn(Lock *lock, Vec3 *pos, s32 size, s32 on, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initDamage(S8Carrier *obj, Vec3 *pos, Vec3 *rot, s32 health) {
    func_8003B7A8(obj->node, pos, 0x2000);
    obj->health = health;
    obj->firing = 1;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->strafe = 0;
    obj->aimPitch.accel = 0;
    obj->aimPitch.vel = 0;
    obj->aimPitch.pos = 0;
    obj->aimYaw.pos = rot->y;
    obj->aimYaw.accel = 0;
    obj->aimYaw.vel = 0;
}

void func_80131220(void *arg0, Vec3 *offset) {
    Vec3 rot;
    s32 i;
    s32 j;
    S8Carrier *obj = func_8007A198(arg0, sizeof(S8Carrier), func_80131560, func_801329A8, func_80132D98);

    obj->models[0] = D_8009C03C + 0x1493C;
    obj->models[1] = D_8009C03C + 0x13FB8;
    obj->models[2] = D_8009C03C + 0x141A4;
    obj->models[3] = D_8009C03C + 0x14570;
    initCarrierGlow(obj, 0xC2A, 0);
    for (i = 0; i < 4; i++) {
        setLockOn(&obj->locks[i], &obj->lockPos[i], 0x7000, 4, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = offset->x;
    obj->motion.pos.y = offset->y;
    obj->motion.pos.z = offset->z;
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.z += D_8009C064->unk3C;
    rot.y = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
    rot.x = 0;
    rot.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = rot.x;
    obj->spin.pos.y = rot.y;
    obj->spin.pos.z = rot.z;
    obj->mtx.m[0] = 0x1000;
    obj->mtx.m[1] = 0;
    obj->mtx.m[2] = 0x1000;
    obj->mtx.m[3] = 0;
    obj->mtx.m[4] = 0x1000;
    obj->mtx.t[0] = 0;
    obj->mtx.t[1] = 0;
    obj->mtx.t[2] = 0;
    initDamage(obj, &obj->motion.pos, &obj->spin.pos, 0x2BC);
    for (j = 0; j < 3; j++) {
        obj->turrets[j] = func_801336EC(arg0, &obj->motion.pos, obj);
    }
    startSound(&obj->sound, &obj->motion.pos, 0, 0);
    countSpawn();
}

static __inline__ void placeCarrierWork(S8Carrier *obj) {
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

static __inline__ void linkCarrierGlow(S8Carrier *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void placeCarrier(S8Carrier *obj, s32 x, s32 y, s32 z) {
    obj->mtx.t[0] = x;
    obj->mtx.t[1] = y;
    obj->mtx.t[2] = z;
}

/* where a turret is on the carrier */
static __inline__ void getMount(Vec3 *out, SVec4 *offset, S8Carrier *obj) {
    placeCarrierWork(obj);
    func_80078014(WORK_ROTATION, &obj->spin.pos);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(out, offset, WORK_MATRIX);
}

static __inline__ void placeTurrets(S8Carrier *obj) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (obj->turrets[i] != NULL) {
            Vec3 pos;
            S8Turret *turret;

            getMount(&pos, &D_80122918[i], obj);
            turret = obj->turrets[i];
            turret->motion.pos.x = pos.x;
            turret->motion.pos.y = pos.y;
            turret->motion.pos.z = pos.z;
            turret->spin.pos.x = obj->spin.pos.x;
            turret->spin.pos.y = obj->spin.pos.y;
            turret->spin.pos.z = obj->spin.pos.z;
        }
    }
}

void func_80131560(S8Carrier *obj) {
    s32 i;

    switch (obj->mode) {
    case 0:
        func_80131EFC(obj);
        break;
    case 1:
        func_801322F4((S8Body_801322F4 *) obj);
        break;
    case 2:
        func_8013250C((S8Obj_8013250C *) obj);
        break;
    case 3:
        func_8013260C(obj);
        break;
    }
    placeTurrets(obj);
    if (obj->health > 0) {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                for (i = 0; i < 4; i++) {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 4; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(&obj->lockPos[i], 2, 3);
                func_80064F04((s32) obj, &obj->lockPos[i], (s32) D_8001567C, 0x1A);
                obj->health -= obj->locks[i].damage;
                break;
            }
        }
        if (obj->health <= 0) {
            obj->mode = 3;
            obj->step = 0;
            for (i = 0; i < 4; i++) {
                unlockTarget(&obj->locks[i]);
            }
            countKill();
            D_8009C048.unk0 += 0x640;
            stopSound(&obj->sound);
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
    func_80078014(&obj->mtx, &obj->spin.pos);
    placeCarrier(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->lockPos, obj->locks, D_801228F8, NULL, 4, 0, &obj->mtx);
    if (obj->health > 0) {
        linkCarrierGlow(obj);
        for (i = 0; i < 4; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isCarrierNear(S8Carrier *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 getPlayerYaw(S8Carrier *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ void moveArm1(S8Carrier *obj, s32 factor) {
    obj->aimPitch.vel += obj->aimPitch.accel;
    obj->aimPitch.vel -= scaleFixed(obj->aimPitch.vel, factor);
    obj->aimPitch.pos += obj->aimPitch.vel;
    obj->aimPitch.accel = 0;
}

static __inline__ void moveArm2(S8Carrier *obj, s32 factor) {
    obj->aimYaw.vel += obj->aimYaw.accel;
    obj->aimYaw.vel -= scaleFixed(obj->aimYaw.vel, factor);
    obj->aimYaw.pos += obj->aimYaw.vel;
    obj->aimYaw.accel = 0;
}

void func_80131EFC(S8Carrier *obj) {
    Vec3 push;
    s32 random;

    func_8007897C(&push, 0xB60, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    switch (obj->step) {
    case 0:
        obj->step = 1;
    case 1:
        if (obj->strafe > 0) {
            obj->spin.accel.y += 0xA1D13;
            obj->spin.accel.z -= 0x50E89;
            obj->strafe--;
        }
        if (obj->strafe < 0) {
            obj->spin.accel.y -= 0xA1D13;
            obj->spin.accel.z += 0x50E89;
            obj->strafe++;
        }
        random = nextRandom() >> 0x10;
        if ((random >> 5) & 1) {
            if ((random >> 4) & 1) {
                obj->strafe = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x1E;
            } else {
                obj->strafe = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) - 0x5A;
            }
        }
        obj->spin.accel.y += getTurn(getPlayerYaw(obj), obj->spin.pos.y, 2);
        if (isCarrierNear(obj, D_8009C064, 0x3200)) {
            obj->firing = 0;
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0xF;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            obj->aimPitch.accel += 0x143A27;
            obj->aimYaw.accel += 0x143A27;
        }
        obj->aimPitch.accel += getTurn(0x40000000, obj->aimPitch.pos, 0x14);
        obj->aimYaw.accel += getTurn(0, obj->aimYaw.pos, 0x14);
        moveArm1(obj, 0x28);
        moveArm2(obj, 0x28);
        break;
    case 2:
        if (--obj->timer < 0) {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
}

void func_801322F4(S8Body_801322F4 *arg0) {
    Vec3 delta;
    s32 i;
    s32 j;

    switch (arg0->step) {
    case 0:
        arg0->step = 1;
        arg0->timer = 0x1E;
        /* fallthrough */
    case 1:
        arg0->timer--;
        if (!((nextRandom() >> 0x10) & 7)) {
            s32 n = (s32) ((nextRandom() >> 0x10) * 3) >> 0x10;
            if (arg0->parts[n] != NULL) {
                func_801358F4(arg0->parts[n]);
                arg0->parts[n] = NULL;
            }
        }
        for (i = 0; i < 3; i++) {
            if (arg0->parts[i] != NULL) {
                break;
            }
        }
        if (i == 3) {
            arg0->state = 2;
            arg0->step = 0;
        }
        if (arg0->timer < 0) {
            for (j = 0; j < 3; j++) {
                if (arg0->parts[j] != NULL) {
                    func_801358F4(arg0->parts[j]);
                    arg0->parts[j] = NULL;
                }
            }
            playSoundAt(&arg0->unk28, 0, 5);
            arg0->state = 2;
            arg0->step = 0;
        }
        break;
    }
    func_8007897C(&delta, 0x16C1, arg0->unk4C, arg0->unk50);
    arg0->pos.x += delta.x;
    arg0->pos.y += delta.y;
    arg0->pos.z += delta.z;
}




















static __inline__ s32 isNearPlayer(S8Placed *obj, s32 range) {
    s32 d;

    d = obj->pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_8013250C(S8Obj_8013250C *arg0) {
    Vec3 push;

    func_8007897C(&push, 0x5B05, arg0->unk4C, arg0->unk50);
    arg0->unk10 += push.x;
    arg0->unk14 += push.y;
    arg0->unk18 += push.z;
    if (!isNearPlayer((S8Placed *) arg0, 0x8000)) {
        func_8003B7D8((u8 *) arg0 + 0x1C4);
        TASK(arg0)->update = 0;
    }
}











void func_8013260C(S8Carrier *obj) {
    Vec3 push;
    s32 i;
    Vec3 spot;
    Vec3 *pos;

    func_8007897C(&push, 0x2D82, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    switch (obj->step) {
    case 0:
        func_8003B7D8(obj->node);
        obj->timer = 0x5A;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0x40BA1;
        if (randomSide()) {
            spot.x = (nextRandom() >> 0x13) - 0x1000;
            spot.y = (nextRandom() >> 0x13) - 0x1000;
            spot.z = (nextRandom() >> 0x13) - 0x1000;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            func_80064F04((s32) obj, &spot, (s32) D_8001567C, 0x1A);
            if (randomSide()) {
                playSoundCycleB(&spot, 2, 3);
            }
            obj->spin.accel.z += 0x143A27;
        }
        if (--obj->timer < 0) {
            for (i = 0; i < 3; i++) {
                if (obj->turrets[i] != 0) {
                    func_8013592C(obj->turrets[i]);
                    obj->turrets[i] = 0;
                }
            }
            obj->step++;
        }
        break;
    case 2:
        playSoundAtB(&obj->motion.pos, 1, 0xB);
        func_8005E340(obj, &obj->motion.pos, D_80122930);
        func_800733D0(obj, &obj->motion.pos, D_80016FD0);
        TASK(obj)->update = 0;
        break;
    }
}

void func_801329A8(S8Body_801329A8 *arg0) {
    SVec4 sp10;
    s32 i;

    pushTranslateFar(&arg0->pos);
    func_80028658(&arg0->unk210);
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, arg0->unk58);
        func_80068FEC(arg0->unk0);
        func_80068FEC(arg0->unk4);
        func_80068FEC(arg0->unk8);
        func_80068FEC(arg0->unkC);
    }
    popMatrix();
    if (arg0->unk1E8 != 0) {
        func_8007A030(&sp10, 0x2000, arg0->unk1F4, arg0->unk200);
        func_80058558(D_80122948, &arg0->unk90, &sp10, 0x08000200);
    }
    for (i = 0; i < 4; i++) {
        drawShadow(&arg0->shadows[i]);
    }
}

void func_80132D98(void) {
}

void func_80132DA0(void *arg0) {
    DebrisField *temp_v0;
    s32 i;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a1;
    u32 temp_a2;
    u32 temp_v0_2;

    temp_v0 = func_8007A104(arg0, sizeof(DebrisField), func_80132EF4, func_80133158, 0);
    D_80136B94 = temp_v0;
    for (i = 0; i < 16; i++) {
        temp_a1 = nextRandom();
        temp_a2 = nextRandom();
        temp_v0->items[i].unkC = 0;
        temp_v0->items[i].unk10 = 0;
        temp_v0->items[i].unk14 = 0;
        temp_v0->items[i].unk18 = 0;
        temp_v0->items[i].unk1C = 0;
        temp_a0 = nextRandom();
        temp_v0->items[i].x = temp_a1 >> 0x12;
        temp_v0_2 = nextRandom();
        temp_v0->items[i].z = temp_a2 >> 0x12;
        temp_v0->items[i].speed = (temp_a0 >> 0x15) + 0x1400;
        temp_v0->items[i].angle = (temp_v0_2 >> 0x10) << 0x10;
        temp_a0_2 = nextRandom();
        temp_v0->items[i].timer = (s32) ((temp_a0_2 >> 0x10) * 45) >> 0xF;
    }
    temp_v0->unk280 = 0;
    temp_v0->unk284 = 0;
}






























static __inline__ s32 springDrag(s32 vel, s32 factor) {
    vel >>= 12;
    return vel * factor;
}

static __inline__ void push(s32 *v, s32 force) {
    *v += force;
}

void func_80132EF4(DebrisField *arg0) {
    s32 i;

    switch (arg0->unk280) {
    case 0:
        arg0->unk280 = 1;
        arg0->unk284 = 0x3C;
    case 1:
        if (--arg0->unk284 < 0) {
            arg0->unk280++;
            D_800A7CD0.states[0].unk4 = 0xC0;
            D_800A7CD0.states[0].unk6 = 0x4000;
            D_800A7CD0.states[0].mode = 0x2C;
            D_800A7CD0.states[0].unk2 = 0x38A9;
        }
        break;
    case 2:
        break;
    }
    i = nextRandom() >> 0x1C;
    if (randomSide()) {
        push(&arg0->items[i].unkC, 0x6522C3);
    } else {
        push(&arg0->items[i].unkC, -0x6522C3);
    }
    if (randomSide()) {
        push(&arg0->items[i].unk18, 0x6522C3);
    } else {
        push(&arg0->items[i].unk18, -0x6522C3);
    }
    for (i = 0; i < 16; i++) {
        s32 drag;

        arg0->items[i].unkC += ((-0x40000000 - arg0->items[i].unk14) >> 12) * 4;
        drag = 0x14;
        arg0->items[i].unk10 += arg0->items[i].unkC;
        arg0->items[i].unk10 -= springDrag(arg0->items[i].unk10, drag);
        arg0->items[i].unk14 += arg0->items[i].unk10;
        arg0->items[i].unkC = 0;
        arg0->items[i].unk1C += arg0->items[i].unk18;
        arg0->items[i].unk1C -= springDrag(arg0->items[i].unk1C, drag);
        arg0->items[i].angle += arg0->items[i].unk1C;
        arg0->items[i].unk18 = 0;
        if (arg0->items[i].timer > 0) {
            arg0->items[i].timer--;
        }
    }
}

static __inline__ void drawModel(void *model, Vec3 *pos, s16 radius, s32 rotX, s32 rotY, s32 color) {
    SVec4 rot;

    func_8007A030(&rot, radius, rotX, rotY);
    func_80058558(model, pos, &rot, color);
}

void func_80133158(S8Body_80133158 *arg0) {
    Vec3 sp10;
    Vec3 sp20;
    s32 i;

    Vec3 *view = (Vec3 *) D_800A7D24; /* angles, with the position just before them */

    func_8007897C(&sp10, 0x2000, view->x, view->y);
    sp10.x += view[-1].x;
    sp10.y += view[-1].y;
    sp10.z += view[-1].z;
    for (i = 0; i < 0x10; i++) {
        if (arg0[i].timer <= 0) {
            sp20.x = (sp10.x + ((arg0[i].x - sp10.x) & 0x3FFF)) - 0x2000;
            sp20.y = 0;
            sp20.z = (sp10.z + ((arg0[i].z - sp10.z) & 0x3FFF)) - 0x2000;
            drawModel(D_801229E4, &sp20, arg0[i].radius, arg0[i].rotX, arg0[i].rotY, 0x04000100);
        }
    }
}

void func_80133268(void) {
    if (D_80136B94 != NULL) {
        TASK(D_80136B94)->update = 0;
    }
}

void func_80133288(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0 + 1;
    *arg0 = temp_v0;
    if (temp_v0 >= 0x1C) {
        *arg0 = 0;
    }
    addMoveImage(&((MoveRect *) D_80122A8C)[*arg0], 0xFA028B);
    func_8006F448(D_8009C03C + 0x131F4, 0, 0, 0);
    func_8004EEC0(D_8009C03C + 0x28EA0, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

static __inline__ void setDrawCallback(void (*func)()) {
    D_8009C078 = func;
}

s32 *func_80133380(void *arg0) {
    s32 *obj = func_8007A198(arg0, sizeof(s32), func_801333C4, func_80133288, 0);

    *obj = 0;
    setDrawCallback(func_801333CC);
    return obj;
}

void func_801333C4(void) {
}

void func_801333CC(void *arg0, ObjC_11 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_80122A80);
}

void func_80133408(void *arg0) {
    func_80071624(arg0, D_80122CB4);
}

void func_8013342C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8013344C(void *arg0) {
    func_80063C5C(arg0, 0x5A);
}

void func_8013346C(void *arg0) {
    func_80131220(arg0, D_80122BF4);
}

void func_80133490(void *arg0) {
    func_80131220(arg0, D_80122C00);
}

void func_801334B4(void *arg0) {
    func_80131220(arg0, D_80122C0C);
}

void func_801334D8(void *arg0) {
    func_80132DA0(arg0);
}

void func_801334F8(void *arg0) {
    func_8012F91C(arg0, D_80122C18);
}

void func_8013351C(void *arg0) {
    func_8012F91C(arg0, D_80122C24);
}

void func_80133540(void *arg0) {
    func_8012F91C(arg0, D_80122C30);
}

void func_80133564(void *arg0) {
    func_8012F91C(arg0, D_80122C3C);
}

void func_80133588(void *arg0) {
    func_8012F91C(arg0, D_80122C48);
    func_8012F91C(arg0, D_80122C48 + 0xC);
    func_8012F91C(arg0, D_80122C48 + 0x18);
}

void func_801335D8(void *arg0) {
    func_801336EC(arg0, D_80122C6C, 0);
    func_801336EC(arg0, D_80122C6C + 0xC, 0);
    func_801336EC(arg0, D_80122C6C + 0x18, 0);
    func_801336EC(arg0, D_80122C6C + 0x24, 0);
    func_801336EC(arg0, D_80122C6C + 0x30, 0);
}

void func_80133654(void *arg0) {
    func_80128B14(arg0);
}

void func_80133674(void *arg0) {
    func_80056ED8(arg0);
}

void func_80133694(void *arg0) {
    func_8012ACB0(arg0, D_80122CA8);
}

void func_801336B8(void) {
    func_80063C98(D_8009C064, (s32) func_80123188, (s32) D_8009C064, 0x96);
}

static __inline__ s32 randomBelow(s32 n) {
    return (s32) ((nextRandom() >> 0x10) * n) >> 0x10;
}

static __inline__ void placeScaled(Matrix *m, s32 scale, S8Turret *obj) {
    ((s32 *) m)[0] = scale;
    ((s32 *) m)[1] = 0;
    ((s32 *) m)[2] = scale;
    ((s32 *) m)[3] = 0;
    ((s32 *) m)[4] = scale;
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

static __inline__ void initTurretGlow(S8Turret *obj, Vec3 *pos, s32 size, s32 strength) {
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

static __inline__ void initTurretLock(S8Turret *obj, Vec3 *pos, s32 size, s32 kind, void *owner) {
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

S8Turret *func_801336EC(void *arg0, Vec3 *pos, void *owner) {
    s32 scale;
    S8Turret *obj = func_8007A198(arg0, sizeof(S8Turret), func_80133AA4, func_80135450, func_801359BC);

    func_8006730C(&obj->anim, D_8009C03C);
    obj->anim.frame = obj->anim.start + obj->anim.model->stride * randomBelow(obj->anim.model->frames);
    initTurretGlow(obj, &obj->motion.pos, 0x800, 0);
    initTurretLock(obj, &obj->motion.pos, 0x7000, 2, obj);
    obj->lock.unk38 = 2;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8005C090(&obj->beam, 0x3A000000, 0x3A000080);
    obj->delay = 0xA;
    obj->health = 0x64;
    obj->owner = owner;
    if (owner != NULL) {
        obj->mode = 0;
        obj->unk110 = 0;
        obj->unk114 = 0;
        func_80067358(obj, (s32) (D_8009C03C + 0x174B8), 0x10);
    } else {
        obj->mode = 2;
        obj->unk110 = 0;
        obj->unk114 = 0;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = pos->x;
        obj->motion.pos.y = pos->y;
        obj->motion.pos.z = pos->z;
        obj->motion.pos.x += D_8009C064->unk34;
        obj->motion.pos.y = 0x800;
        obj->motion.pos.z += D_8009C064->unk3C;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x1000);
    }
    scale = 0x1000;
    placeScaled(WORK_MATRIX, scale, obj);
    func_80078014(0x1F800320, &obj->spin.pos);
    func_80077CE0(WORK_MATRIX, 0x1F800320);
    applyMatrix(&obj->beamStart, &D_80122E00, WORK_MATRIX);
    applyCurrent(&obj->beamEnd, &D_80122E08);
    obj->beamPhase = 0;
    countSpawn();
    return obj;
}

static __inline__ void unlockTurret(S8Turret *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkTurretGlow(S8Turret *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkTurretLock(S8Turret *obj) {
    Lock *lock = &obj->lock;
    s32 time;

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
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void addTurretBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ s32 randomTwist(void) {
    return (s32) (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ s32 randomSway(void) {
    return (s32) (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void moveBeam(S8Turret *obj, s32 factor) {
    Vec3 drag;

    obj->beam.aim.speed.x += obj->beam.aim.accel.x;
    obj->beam.aim.speed.y += obj->beam.aim.accel.y;
    obj->beam.aim.speed.z += obj->beam.aim.accel.z;
    drag.x = scaleFixed(obj->beam.aim.speed.x, factor);
    drag.y = scaleFixed(obj->beam.aim.speed.y, factor);
    drag.z = scaleFixed(obj->beam.aim.speed.z, factor);
    obj->beam.aim.speed.x -= drag.x;
    obj->beam.aim.speed.y -= drag.y;
    obj->beam.aim.speed.z -= drag.z;
    obj->beam.aim.pos.x += obj->beam.aim.speed.x;
    obj->beam.aim.pos.y += obj->beam.aim.speed.y;
    obj->beam.aim.pos.z += obj->beam.aim.speed.z;
    obj->beam.aim.accel.x = 0;
    obj->beam.aim.accel.y = 0;
    obj->beam.aim.accel.z = 0;
}

void func_80133AA4(S8Turret *obj) {
    Vec3 *angle;

    switch (obj->mode) {
    case 0:
        func_801359B0(obj);
        break;
    case 1:
        func_80134138(obj);
        break;
    case 2:
        func_801347C0(obj);
        break;
    case 3:
        func_80134D44(obj);
        break;
    }
    if (TASK(obj)->update == 0) {
        return;
    }
    if (obj->glow.unk1 == 2) {
        func_800735E0(obj, &obj->motion.pos, (s32) D_80017058);
        playSoundCycleB(&obj->motion.pos, 1, 4);
        obj->health -= obj->glow.unk6;
        if (obj->health <= 0) {
            Lock *bonus = &obj->lock;

            if (obj->lock.unk30 > 0) {
                addTurretBonus(bonus);
            }
        }
    }
    switch ((u8) obj->lock.unk1) {
    case 7:
    case 8:
        obj->spin.accel.y += randomTwist();
        playSoundCycleB(&obj->motion.pos, 2, 3);
        func_80064F04((s32) obj, &obj->motion.pos, (s32) D_8001567C, 0x1A);
        obj->health -= obj->lock.damage;
        break;
    }
    if (obj->health <= 0) {
        func_80064F04((s32) obj, &obj->motion.pos, (s32) D_80015A24, 0x34);
        func_8005ECA4((s32) obj, obj, &obj->motion.pos, &obj->spin.pos, 0x3C);
        unlockTurret(obj);
        countKill();
        D_8009C048.unk0 += 0x320;
        killTask(obj);
        return;
    }
    angle = &obj->spin.pos;
    func_8007897C(&obj->beam.end, 0x400, obj->spin.pos.x, obj->spin.pos.y);
    obj->beam.end.x += obj->motion.pos.x;
    obj->beam.end.y += obj->motion.pos.y;
    obj->beam.end.z += obj->motion.pos.z;
    obj->beam.aim.accel.x += getTurn(0, obj->beam.aim.pos.x, 0x28);
    obj->beam.aim.accel.y += getTurn(angle->y, obj->beam.aim.pos.y, 0x28);
    obj->beam.aim.accel.x += randomSway();
    obj->beam.aim.accel.y += randomSway();
    moveBeam(obj, 0x28);
    if (obj->delay > 0) {
        obj->delay--;
    }
    if (obj->mode != 0) {
        linkTurretGlow(obj);
        linkTurretLock(obj);
    }
}

static __inline__ void playLanderAnim(S8Lander *obj) {
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride) {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void transformVec(Vec3 *out, SVec4 *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeLander(Matrix *m, s32 scale, S8Lander *obj) {
    ((s32 *) m)[0] = scale;
    ((s32 *) m)[1] = 0;
    ((s32 *) m)[2] = scale;
    ((s32 *) m)[3] = 0;
    ((s32 *) m)[4] = scale;
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

void func_80134138(S8Lander *obj) {
    s32 scale;
    Vec3 *muzzle;
    Vec3 *pos;

    switch (obj->step) {
        case 0:
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->step++;
        case 1:
            pos = &obj->motion.pos;
            if (obj->motion.pos.y > 0x800) {
                obj->motion.accel.y -= 0x2D82;
                playLanderAnim(obj);
            } else {
                func_80067358(obj, D_8009C03C + 0x17B78, 0x2D);
                playSoundAt(pos, 0, 6);
                obj->motion.pos.y = 0x800;
                obj->motion.speed.y = 0;
                obj->timer = 0x2B;
                obj->step++;
            }
            break;
        case 2:
            playLanderAnim(obj);
            if (--obj->timer < 0) {
                func_80067358(obj, D_8009C03C + 0x1B8C, 0x2C);
                playSoundAt(&obj->motion.pos, 0, 1);
                obj->mode = 2;
                obj->step = 0;
            }
            break;
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0x14);
    updateSpin(&obj->spin, 0x333);
    obj->unk108 = 0xA;
    muzzle = &obj->muzzles[0];
    scale = 0x1000;
    placeLander(WORK_MATRIX, scale, obj);
    func_80078014(WORK_ROTATION, &obj->spin.pos);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(muzzle, &D_80122E00, WORK_MATRIX);
    transformVec(&obj->muzzles[1], &D_80122E08);
    obj->angle += 0x55555555;
}

static __inline__ s32 isWalkerNear(S8Walker *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void stepAnim(ModelAnim *anim) {
    anim->frame += anim->model->stride;
    if (anim->frame >= anim->end) {
        anim->frame = anim->start;
    }
}

static __inline__ s32 randomDelay(s32 min, s32 max) {
    return ((s32) ((nextRandom() >> 0x10) * (max - min)) >> 0xF) + min;
}

void func_801347C0(S8Walker *obj) {
    Vec3 dir;

    obj->timer--;
    switch (obj->step) {
    case 0:
        obj->awake = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
        obj->step++;
        obj->sway.accel.x = 0;
        obj->sway.accel.y = 0;
        obj->sway.accel.z = 0;
        obj->sway.speed.x = 0;
        obj->sway.speed.y = 0;
        obj->sway.speed.z = 0;
        obj->sway.pos.x = obj->spin.pos.x;
        obj->sway.pos.y = obj->spin.pos.y;
        obj->sway.pos.z = obj->spin.pos.z;
    case 1:
        obj->spin.accel.y += getTurn(func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z), obj->spin.pos.y, 0x20);
        if (obj->timer < 0) {
            obj->mode = 3;
            obj->step = 0;
        }
        break;
    }
    func_8007897C(&dir, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (!isWalkerNear(obj, 0x10000)) {
        func_8003B7D8(&obj->node);
        TASK(obj)->update = 0;
        return;
    }
    stepAnim(&obj->anim);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x333);
    obj->motion.pos.y -= obj->motion.speed.y >> 12;
    obj->motion.speed.y = 0;
}

void func_80134D44(S8Walker *obj) {
    Vec3 angle;
    Vec3 dir;

    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x20);
    obj->timer--;
    switch (obj->step) {
    case 0:
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
        obj->step++;
        /* fallthrough */
    case 1:
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            angle.y = obj->spin.pos.y;
            if (D_800A7C34 != 0) {
                func_8007897C(&dir, 0x355555, angle.x, angle.y);
            } else {
                func_8007897C(&dir, 0x1AAAAA, angle.x, angle.y);
            }
            func_80136874(obj, &obj->motion.pos, &dir);
            playSoundAt(&obj->motion.pos, 0, 2);
            playSoundAtB(&obj->motion.pos, 2, 0);
            obj->unk108 = 6;
        }
        if (obj->timer < 0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    func_8007897C(&dir, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    if (!isWalkerNear(obj, 0x10000)) {
        func_8003B7D8(&obj->node);
        TASK(obj)->update = 0;
        return;
    }
    stepAnim(&obj->anim);
    if (obj->anim.frame == obj->anim.start + 0x48 || obj->anim.frame == obj->anim.start + 0x10E) {
        playSoundAt(&obj->motion.pos, 0, 1);
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x333);
    obj->motion.pos.y -= obj->motion.speed.y >> 12;
    obj->motion.speed.y = 0;
}

static __inline__ void getAim(SVec4 *out, s32 length, s32 rx, s32 ry) {
    func_8007A030(out, length, rx, ry);
}

void func_80135450(S8Drone *obj) {
    SVec4 dir;
    SVec4 aim;
    s32 size;
    Vec3 *start;
    SVec4 *dirp;

    pushTranslateFar(&obj->pos);
    if (!isOutOfView(0x400)) {
        rotateMatrix(obj->rot);
        func_80066718(obj);
    }
    popMatrix();
    if (obj->mode == 1 && obj->pos.y > 0x800) {
        start = &obj->beamStart;
        dirp = &dir;
        *(s32 *) &dir = ((obj->beamEnd.y - obj->beamStart.y) << 0x10) | ((obj->beamEnd.x - obj->beamStart.x) & 0xFFFF);
        dir.z = obj->beamEnd.z - obj->beamStart.z;
        size = (getSine(obj->beamPhase) >> 6) + 0x100;
        drawFlame(start, dirp, size);
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->shadow.unk24 > 0)) {
            func_80065B0C(obj->shadow.model, obj->shadow.unk34);
        }
    }
    if (obj->delay <= 0) {
        getAim(&aim, 0x2000, obj->rx, obj->ry);
        func_8005BA3C(obj->mtx, obj->mtxPos, &aim);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->shadow.unk24 > 0)) {
        func_80065B0C(obj->shadow.model, obj->shadow.unk34);
    }
}

void func_801358F4(S8Obj_801358F4 *arg0) {
    arg0->unk10C = 1;
    arg0->unk110 = 0;
    func_8003B7A8((u8 *) arg0 + 0x6C, ((u8 *) arg0 + 0x94), 0x1000);
}

void func_8013592C(s32 arg0) {
    MainTask *t;
    void *temp_s1;

    temp_s1 = arg0 + 0x94;
    func_80064F04(arg0, temp_s1, (s32) D_80015A24, 0x34);
    func_8005ECA4(arg0, (void *) arg0, temp_s1, arg0 + 0xB8, 0x3C);
    t = &D_800A7940;
    t->unkC++;
    D_8009C048.unk0 += 0x320;
    TASK(arg0)->update = 0;
}

void func_801359B0(S8Obj_801359B0 *arg0) {
    arg0->unk108 = 0xA;
}

static __inline__ void removeChild(S8Parent *parent, void *child) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (parent->children[i] == child) {
            parent->children[i] = NULL;
            return;
        }
    }
}

void func_801359BC(S8Body_801359BC *arg0) {
    if (isLinked(arg0->unk6C)) {
        func_8003B7D8(arg0->unk6C);
    }
    removeChild(arg0->parent, arg0);
}












void func_80135A58(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S8Obj_80135A58 *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_v1_2;
    S8Obj_80135CA8 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S8Obj_80135CA8), func_80135CA8, func_801365B4, func_80136850);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = arg2->x;
    temp_v0->unk40 = arg2->y;
    temp_v0->unk44 = arg2->z;
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 5;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x280, temp_v0->unk3C, temp_v0->unk40);
    sp18.x += arg1->x;
    sp18.y += arg1->y;
    sp18.z += arg1->z;
    temp_v0->unk64 = &D_80122EBC;
    temp_v0->unk68 = 8;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_80122EBC.unk4;
    temp_v0->unk76 = 0;
    pos = (Vec3 *) sp18_p;
    t = &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((8 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    D_8009C05C += 1;
    temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1_2;
    temp_v0->unk78 = (s32) (((s32) ((temp_v1_2 >> 0x10) * 0xF) >> 0xF) + 0x3C);
}

void func_80135CA8(Missile *obj) {
    Vec3 angle;
    Vec3 turn;
    Vec3 *pos;

    if (obj->dead == 0) {
        u8 hit = obj->glow.unk1;

        if (hit) {
            explodeMissile(obj);
        }
        if (--obj->life > 0) {
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            turnMissile(obj, &angle, 0x51);
        } else if (obj->life < -0x1E) {
            explodeMissile(obj);
        }
        pos = &obj->motion.pos;
        if (obj->motion.pos.y < 0) {
            obj->motion.pos.y = 0;
            func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
            playSoundCycleB(pos, 2, 3);
            obj->dead = 1;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            obj->spin.accel.x += randomSwerve();
            obj->spin.accel.y += randomSwerve();
        }
        {
            func_8007897C(&turn, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += turn.x;
            obj->motion.accel.y += turn.y;
            obj->motion.accel.z += turn.z;
        }
        updateMotion(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
        moveTrail(obj);
        {
            Glow *glow = &obj->glow;
            obj->glow.unk1 = 0;
            if (!(obj->glow.unk2 & 2)) {
                Obj20 *list = &D_800A7EF8;

                obj->glow.unkC = list->unk14;
                list->unk14 = (s32) glow;
            }
        }
    } else {
        Vec3 unused; /* only takes up room on the stack */

        moveTrail(obj);
        if (isPast(++obj->trail.age, obj->trail.count - 1)) {
            TASK(obj)->update = 0;
        }
    }
}

void func_801365B4(S8Obj_80135CA8 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0x171BC);
        popMatrix();
    }
}

























void func_80136850(S8Obj_80136850 *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80136874(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801369A0, func_80136B28, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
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
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) ((s32) -arg2->x >> 0xC);
    temp_v0->unk26 = (s16) ((s32) -arg2->y >> 0xC);
    temp_v0->unk28 = (s16) ((s32) -arg2->z >> 0xC);
    temp_v0->unk2C = 0x5A;
}

void func_801369A0(Obj4C *arg0) {
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    pos = &arg0->pos;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.z += arg0->vel.z >> 0xC;
    box = &arg0->unk30;
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, (s32) &D_80122F48);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y <= 0) {
        func_80073720(arg0, pos, (s32) &D_80122F48);
        killTask(arg0);
        return;
    }
    if (--arg0->unk2C < 0) {
        killTask(arg0);
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = (s32) box;
    }
}











void func_80136B28(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}
