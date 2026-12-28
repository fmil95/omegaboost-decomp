#include "common.h"
#include "stage.h"
#include "script.h"

s32 D_80120000 IN_RODATA = 13;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/s10/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[19] IN_RODATA = {
    7764,       26056,      32576,      40592,      0x00016F28, 0x0001F490, 0x0001FD1C,
    0x00020118, 0x00020514, 0x000209D4, 0x00021820, 0x00022A6C, 0x00023C98, 0x00024BE4,
    0x00025810, 0x0002644C, 0x00026BE8, 0x00026F84, 0x00027090,
};

u8 D_80120718[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120728[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120734[] IN_RODATA = "(%4d)\n";

const char D_8012073C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012074C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120760[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120778[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012078C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207A0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801207B8[] IN_RODATA = "(%4d)\n";

const char D_801207C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207E4[] IN_RODATA = "primitive : %d, %xh\n";

void func_80123E94(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x3C, 0x3C);
    playSoundB(4, 1);
    func_800769C0(D_80120718, 7, 0xA6FE, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_8013932C(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->pos, (u8 *) D_8009C064 + 0x8C, D_80120728);
}

void func_80124040(void)
{
    func_80067244(&D_801206C8, 0x14, D_8009C03C);
    setMainTask(func_80123E94);
}

/* gives a matrix to the GTE, shifted right so that the translation fits */
static __inline__ void loadShifted(Matrix *m)
{
    s32 far = m->t[2];
    s32 zeros;
    s32 shift;

    gte_ldlzc(far);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    NOTE_SHIFT(shift)
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
}

static __inline__ void rotateSpritePos(s32 shift)
{
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vx = SPRITE_REL_X >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vy = SPRITE_REL_Y >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vz = SPRITE_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(PSX_SPAD(0x1F80036C));
    gte_rtv0();
}

void func_801240A0(FlatSprite *sprite, Vec3 *pos)
{
    SpriteScratch *s = (SpriteScratch *) PSX_SPAD(0x1F800000);
    Matrix *m = D_8009C010;
    POLY_FT4 *prim;
    s32 a, b;
    s32 zeros;
    s32 shift;
    u32 uv0, uv1, uv2;
    u32 w0, w1, w2, w3;
    s32 z;
    u8 *ot;

    SPRITE_REL_X = pos->x - m->t[0];
    SPRITE_REL_Y = pos->y - m->t[1];
    SPRITE_REL_Z = pos->z - m->t[2];
    a = SPRITE_REL_X;
    if (a < 0)
    {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    rotateSpritePos(shift);
    s->matrix.m[0] = 0x1000;
    s->matrix.m[1] = 0;
    s->matrix.m[2] = 0x1000;
    s->matrix.m[3] = 0;
    s->matrix.m[4] = 0x1000;
    gte_stlvnl(s->matrix.t);
    s->matrix.t[0] <<= shift;
    s->matrix.t[1] <<= shift;
    s->matrix.t[2] <<= shift;
    s->depth = s->matrix.t[2];
    if (s->depth < D_8009C084 >> 1)
    {
        return;
    }
    loadShifted(&s->matrix);
    prim = (POLY_FT4 *) D_8009C08C;
    gte_ldvxy0(&sprite->topLeft);
    gte_ldVZ0(0);
    gte_ldvxy1(&sprite->bottomRight);
    gte_ldvz1(0);
    gte_rtpt();
    uv0 = sprite->uv0;
    uv1 = sprite->uv1;
    uv2 = sprite->uv2;
    *(u32 *) &prim->u0 = uv0;
    *(u32 *) &prim->u1 = uv1;
    *(u32 *) &prim->u2 = uv2;
    gte_stsxy0(&s->corners[0]);
    gte_stsxy1(&s->corners[3]);
    s->corners[1].vx = s->corners[3].vx;
    s->corners[1].vy = s->corners[0].vy;
    s->corners[2].vx = s->corners[0].vx;
    s->corners[2].vy = s->corners[3].vy;
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    w0 = sprite->color;
    w1 = sprite->uv3;
    *(u32 *) &prim->r0 = w0;
    *(u32 *) &prim->u3 = w1;
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    if (s->depth < 0)
    {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000)
    {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}
