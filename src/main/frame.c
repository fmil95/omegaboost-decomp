#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_800126BC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800126CC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800126E0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800126F8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8001270C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012720[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80012738[4][4] = { { 0, 1, 4, 5 }, { 2, 0, 6, 4 }, { 3, 2, 7, 6 }, { 1, 3, 5, 7 } };

char D_8009BB70[] = "(%4d)\n";

static __inline__ s32 scaleRandom16(u32 value, u32 count) {
    return value * count;
}

static __inline__ s32 randomFrom(s32 base, u32 value) {
    return base + ((value >> 16) << 2);
}

void func_8003443C(void *arg0) {
    Obj_8003443C *obj = func_8007A198(arg0, sizeof(Obj_8003443C), func_8003459C, func_80034970, 0);
    s32 i;

    obj->points[0].x = 0;
    obj->points[0].y = 0;
    obj->points[0].z = scaleRandom16(randomNumber() >> 16, 0x14);
    obj->points[1].x = 0;
    obj->points[1].y = 0;
    obj->points[1].z = scaleRandom16(randomNumber() >> 16, 0xE);
    obj->points[2].x = 0;
    obj->points[2].y = 0;
    obj->points[2].z = randomFrom(0x20000, randomNumber());
    obj->points[3].x = 0;
    obj->points[3].y = 0;
    obj->points[3].z = randomFrom(0x20000, randomNumber());
    for (i = 0; i < 4; i++) {
        obj->unk30[i].x = obj->points[0].z >> 12;
        obj->unk30[i].y = obj->points[1].z >> 12;
        obj->unk40[i].x = obj->points[2].z >> 12;
        obj->unk40[i].y = obj->points[3].z >> 12;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: only registers differ */
/* where the frame of the menu goes to */
static __inline__ s32 getFrameX(void) {
    if (isPadHeld(0x8000)) {
        return 0;
    }
    if (isPadHeld(0x2000)) {
        return 0x140000;
    }
    return 0xA0000;
}

static __inline__ s32 getFrameY(void) {
    if (isPadHeld(0x1000)) {
        return 0;
    }
    if (isPadHeld(0x4000)) {
        return 0xE0000;
    }
    return 0x70000;
}

static __inline__ s32 pullOver(s32 target, s32 pos, s32 strength) {
    s32 pull = target - pos;

    pull *= strength;
    return pull;
}

void func_8003459C(Obj_8003443C *arg0) {
    s32 x = getFrameX();
    s32 y = getFrameY();
    s32 i;
    s32 pullX, pullY, pullW, pullH;
    s32 dragX, dragY, dragW, dragH;

    pullX = pullOver(x, arg0->points[0].z, 0x28);
    pullY = pullOver(y, arg0->points[1].z, 0x28);
    pullW = pullBack(arg0->points[2].z, 0x28);
    pullH = pullBack(arg0->points[3].z, 0x28);
    arg0->points[0].x += pullX;
    arg0->points[1].x += pullY;
    arg0->points[2].x += pullW;
    arg0->points[3].x += pullH;
    if (arg0->points[2].z <= 0 || arg0->points[3].z <= 0) {
        TASK(arg0)->update = 0;
        return;
    }
    for (i = 3; i > 0; i--) {
        *(s32 *) &arg0->unk30[i] = *(s32 *) &arg0->unk30[i - 1];
        *(s32 *) &arg0->unk40[i] = *(s32 *) &arg0->unk40[i - 1];
    }
    arg0->unk30[0].x = arg0->points[0].z >> 12;
    arg0->unk30[0].y = arg0->points[1].z >> 12;
    arg0->unk40[0].x = arg0->points[2].z >> 12;
    arg0->unk40[0].y = arg0->points[3].z >> 12;
    {
    s32 speedX = arg0->points[0].y + arg0->points[0].x;
    s32 speedY = arg0->points[1].y + arg0->points[1].x;
    s32 speedW = arg0->points[2].y + arg0->points[2].x;
    s32 speedH = arg0->points[3].y + arg0->points[3].x;
    dragX = scaleFixed(speedX, 0x199);
    dragY = scaleFixed(speedY, 0x199);
    dragW = scaleFixed(speedW, 0x199);
    dragH = scaleFixed(speedH, 0x199);
    arg0->points[0].x = 0;
    arg0->points[1].x = 0;
    arg0->points[2].x = 0;
    arg0->points[3].x = 0;
    speedX -= dragX;
    arg0->points[0].y = speedX;
    speedY -= dragY;
    arg0->points[1].y = speedY;
    speedW -= dragW;
    arg0->points[2].y = speedW;
    speedH -= dragH;
    arg0->points[3].y = speedH;
    arg0->points[0].z += speedX >> 12;
    arg0->points[1].z += speedY >> 12;
    arg0->points[2].z += speedW >> 12;
    arg0->points[3].z += speedH >> 12;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/frame", func_8003459C);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: two stores to the scratchpad are in another order */
#define BOX_WORK ((BoxWork *) 0x1F800000)

#define BOX_X(i) (((TextPos *) (0x1F800000 + (i) * 4))->x)

#define BOX_Y(i) (((TextPos *) (0x1F800002 + (i) * 4))->x)

#define BOX_COLOR (((WordPair *) 0x1F800020)->a)

#define BOX_EDGE (((WordPair *) 0x1F800024)->a)

#define BOX_TPAGE (((WordPair *) 0x1F800028)->a)

static __inline__ s32 getCorner(BoxWork *work, s32 i) {
    return ((s32 *) work)[i];
}

void func_80034970(Obj_8003443C *arg0) {
    BoxQuad *quad;
    BoxWork *work;
    s32 i;

    work = BOX_WORK;
    BOX_X(0) = arg0->points[0].z >> 12;
    BOX_Y(0) = arg0->points[1].z >> 12;
    BOX_X(1) = (arg0->points[0].z >> 12) + (arg0->points[2].z >> 12);
    BOX_Y(1) = arg0->points[1].z >> 12;
    BOX_X(2) = arg0->points[0].z >> 12;
    BOX_Y(2) = (arg0->points[1].z >> 12) + (arg0->points[3].z >> 12);
    BOX_X(3) = (arg0->points[0].z >> 12) + (arg0->points[2].z >> 12);
    BOX_Y(3) = (arg0->points[1].z >> 12) + (arg0->points[3].z >> 12);
    BOX_X(4) = arg0->unk30[3].x;
    BOX_Y(4) = arg0->unk30[3].y;
    BOX_X(5) = arg0->unk30[3].x + arg0->unk40[3].x;
    BOX_Y(5) = arg0->unk30[3].y;
    BOX_X(6) = arg0->unk30[3].x;
    BOX_Y(6) = arg0->unk30[3].y + arg0->unk40[3].y;
    BOX_X(7) = arg0->unk30[3].x + arg0->unk40[3].x;
    BOX_Y(7) = arg0->unk30[3].y + arg0->unk40[3].y;
    BOX_COLOR = 0x3A002073;
    BOX_EDGE = 0x3A000000;
    BOX_TPAGE = 0xE1000220;
    quad = (BoxQuad *) D_8009C08C;
    for (i = 3; i >= 0; i--) {
        s32 a = getCorner(work, D_80012738[i][0]);
        s32 b = getCorner(work, D_80012738[i][1]);
        s32 c = getCorner(work, D_80012738[i][2]);
        s32 d = getCorner(work, D_80012738[i][3]);
        s32 color;
        s32 edge;
        s32 tpage;
        u8 *ot;

        *(s32 *) &quad->x0 = a;
        *(s32 *) &quad->x1 = b;
        *(s32 *) &quad->x2 = c;
        *(s32 *) &quad->x3 = d;
        color = work->color;
        tpage = work->tpage;
        edge = work->edgeColor;
        *(s32 *) &quad->r0 = color;
        *(s32 *) &quad->r1 = color;
        *(s32 *) &quad->r2 = edge;
        *(s32 *) &quad->r3 = edge;
        ot = D_8009C058;
        quad->tpage = tpage;
        addPrimFast(ot + 0x78, quad, 9);
        quad++;
    }
    D_8009C08C = (u8 *) quad;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/frame", func_80034970);
#endif

void func_80034BA4(void *arg0) {
    s32 *task = func_8007A198(arg0, 8, func_80034BE0, func_80034CB8, 0);

    task[0] = 0;
    task[1] = 0;
}

static __inline__ s32 flipCoin(void) {
    if ((randomNumber() >> 16) & 1) {
        return 0;
    }
    return 1;
}

void func_80034BE0(Obj_80034BE0 *arg0) {
    if (flipCoin()) {
        func_8003443C(arg0);
    }
    switch (arg0->state) {
    case 0:
        arg0->state = 1;
    case 1:
        if (func_80076728() != 0) {
            arg0->state++;
            arg0->timer = 0;
        }
        break;
    case 2:
        if (--arg0->timer < 0) {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_80034CB8(void) {
    func_80074B90(0x60000000);
}
