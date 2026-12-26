#include "common.h"
#include "stage.h"
#include "waves.h"

s32 D_80120000 IN_RODATA = 15;

#include "debug.h"
#include "debug_matrix.h"

s32 D_80120088[400] IN_RODATA = {
#include "assets/u2/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[7] IN_RODATA = { 16000, 28044, 44044, 56088, 0x00011998, 0x000148A4, 0x00016700 };

u8 D_801206E8[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206F8[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120704[] IN_RODATA = "(%4d)\n";

const char D_8012070C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012071C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120730[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120748[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012075C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120770[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120788[] IN_RODATA = "(%4d)\n";

const char D_80120790[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_801218C4(void *arg0)
{
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801206E8, 1, 0x6F54, 1);
    D_800A7D88.unk0 = 4;
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(6);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80121AF0(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801218AC);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->pos, (u8 *) D_8009C064 + 0x8C, D_801206F8);
}

void func_80121A90(void)
{
    func_80067244(&D_801206C8, 8, D_8009C03C);
    setMainTask(func_801218C4);
}

void func_80121AF0(void *arg0)
{
    Obj24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj24), func_80121B54, func_80121B84, 0);
    temp_v0->unk1C = 0x1B80;
    temp_v0->unk20 = 0x2300;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0xA000;
}

void func_80121B54(Obj24 *arg0)
{
    s32 temp_a1;

    temp_a1 = arg0->unk18;
    arg0->unk8 = (s32) (arg0->unk8 + 0x1B4E81);
    if (temp_a1 >= 0x3C01)
    {
        arg0->unk18 = (s32) (temp_a1 - 0xF);
    }
}

void func_80121B84(Obj24 *arg0)
{
    s32 temp_s2;

    temp_s2 = (s32) &arg0->unk10;
    func_8006F448(D_8009C03C + 0x16710, temp_s2, (s32) &arg0->unk4, 0x8000);
    func_8006F448(D_8009C03C + 0x148B4, 0, 0, 0);
    func_80121C0C((Vec3 *) temp_s2, arg0->unk1C, arg0->unk20);
}

static __inline__ void setRingPoint(s16 *x, s16 *y, s32 sine, s32 cosine, s32 radius)
{
    cosine *= radius;
    sine *= radius;
    *x = cosine >> 12;
    *y = sine >> 12;
}

/* ring of 16 quads seen from its axis, from one radius to another, that fades outwards */
void func_80121C0C(Vec3 *center, s32 inner, s32 outer)
{
    RingScratch *s;
    s32 sine;
    s32 cosine;
    s32 sine2;
    s32 cosine2;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    RING_INNER = inner;
    RING_OUTER = outer;
    RING_DISTANCE = center->z;
    s = RING_SCRATCH;
    s->center.x = center->x + ((Vec3 *) &D_800A7D18)->x;
    RING_Y = center->y + ((Vec3 *) &D_800A7D18)->y;
    RING_Z = center->z + ((Vec3 *) &D_800A7D18)->z;
    pushTranslateFarXYZ(s->center.x, RING_Y, RING_Z);
    loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->innerColor = 0x3A102430;
    s->height = 0xE0;
    s->outerColor = 0x3A000000;
    sinCos(&sine, &cosine, func_8007A938((s16) (0x1BE6000 / s->distance)));
    s->innerZ = -(s->inner * sine) >> 12;
    s->innerRadius = s->inner * cosine >> 12;
    s->outerRadius = s->outer * cosine >> 12;
    s->outerZ = -(s->outer * sine) >> 12;
    s->lastInner.vx = s->innerRadius;
    s->lastInner.vy = 0;
    s->lastOuter.vx = s->outerRadius;
    s->lastOuter.vy = 0;
    s->angle = 0;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 15; i >= 0; i--)
    {
        s->angle += 0x10000000;
        sinCos(&sine2, &cosine2, s->angle);
        setRingPoint(&s->nextInner.vx, &s->nextInner.vy, sine2, cosine2, s->innerRadius);
        setRingPoint(&s->nextOuter.vx, &s->nextOuter.vy, sine2, cosine2, s->outerRadius);
        gte_ldvertex0(&s->lastInner, &s->innerZ);
        gte_ldvertex1(&s->lastOuter, &s->outerZ);
        gte_ldvertex2(&s->nextInner, &s->innerZ);
        gte_rtpt();
        *(s32 *) &s->lastInner = *(s32 *) &s->nextInner;
        *(s32 *) &s->lastOuter = *(s32 *) &s->nextOuter;
        gte_stsxy3c(s->corners);
        gte_ldvertex0(&s->nextOuter, &s->outerZ);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue) w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        *(s32 *) &prim->x0 = w0;
        *(s32 *) &prim->x1 = w1;
        *(s32 *) &prim->x2 = w2;
        *(s32 *) &prim->x3 = w3;
        w0 = s->innerColor;
        w1 = s->outerColor;
        *(s32 *) &prim->r0 = w0;
        *(s32 *) &prim->r1 = w1;
        *(s32 *) &prim->r2 = w0;
        *(s32 *) &prim->r3 = w1;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x84, prim, 8);
        }
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x84, mode, 1);
    }
}
