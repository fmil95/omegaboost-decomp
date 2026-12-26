#include "common.h"
#include "bri2.h"

s32 D_80120000 IN_RODATA = 26;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[3] IN_RODATA = { 5204, 10672, 16140 };

const char D_80120098[] IN_RODATA = "(%4d)\n";

const char D_801200A0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200B0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200C4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200DC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200F0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120104[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012011C IN_RODATA = 0;

u32 D_8012A490 = 0;

s32 D_8012A494 = 0;

void func_80121524(void) {
    func_80067244(&D_80120088, 4, D_8009C03C);
    setMainTask(func_80121584);
}

static __inline__ void setFlag5CC(s32 v) {
    D_8009C5CC = v;
}

void func_80121584(void *arg0) {
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    SetDispMask(1);
    setFlag5CC(1);
    D_800A7A18 = 1;
    func_80121CE4(arg0);
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

static __inline__ void killPart(void *part) {
    if (part != NULL) {
        killTask(part);
    }
}

static __inline__ void endTask(void) {
    MainTask *task = &D_800A7940;

    task->unk14 = 0;
    task->unk4 = 1;
}

void func_801215FC(Bri2Obj_801215FC *obj) {
    switch (obj->step) {
    case 5:
    case 6:
        if (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800) {
            killPart(obj->part18);
            killPart(obj->part20);
            killPart(obj->part24);
            killPart(obj->part28);
            obj->step = 7;
            obj->timer = 0x18;
            func_8008BBF4(1);
            playSound(1, 1);
        }
        break;
    case 1:
        if (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x800) {
            killPart(obj->part1C);
            killPart(obj->part28);
            obj->step = 9;
            obj->timer = 0xC;
            func_8008BBF4(1);
        }
        break;
    }
    switch (obj->step) {
    case 0:
        obj->part1C = func_80122C34(obj, 0);
        obj->part28 = func_80121D50(obj);
        obj->step++;
    case 1:
        if (--obj->timer <= 0) {
            obj->timer = 1;
            obj->step++;
            killPart(obj->part1C);
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            playSound(0, 0);
            playSound(1, 0);
        }
        break;
    case 3:
        obj->x -= 0xD;
        obj->width = (0x140 - obj->x) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 1);
        }
        break;
    case 4:
        obj->y -= 0xA;
        obj->height = (0xF0 - obj->y) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x1EB;
            obj->step++;
            obj->part20 = func_80122F08(obj, 0x3C);
        }
        break;
    case 5:
        if (--obj->timer <= 0) {
            obj->timer = 0x528;
            obj->step++;
            killPart(obj->part20);
            obj->part24 = func_80122F70(obj, 0);
            obj->part18 = func_80126B58(obj, 0);
        }
        break;
    case 6:
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            killPart(obj->part18);
            killPart(obj->part24);
            killPart(obj->part28);
            func_8008BBF4(1);
            playSound(1, 1);
        }
        break;
    case 7:
        obj->y += 0xA;
        obj->height = (0xF0 - obj->y) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->step++;
            playSound(1, 0);
        }
        break;
    case 8:
        obj->x += 0xD;
        obj->width = (0x140 - obj->x) * 2;
        if (--obj->timer <= 0) {
            obj->timer = 0x30;
            obj->step++;
        }
        break;
    case 9:
        if (--obj->timer <= 0) {
            killTask(obj);
            endTask();
        }
        break;
    }
}

s32 D_80120148[6] IN_RODATA = { 240, 0x4CFFFFFF, 30, 30, 0, 640 };

Image D_80120160 IN_RODATA = { 0xE1000220, 0x60001800, 2 };

s32 D_8012016C IN_RODATA = 0x4C000080;

static __inline__ void fillRectS(u16 x, u16 y, s16 w, s16 h, s32 color, s32 depth) {
    func_80037080((y << 16) | x, (h << 16) | w, color, depth);
}

static __inline__ void drawImageAt(Image *image, u16 x, u16 y, s16 w, s16 h) {
    func_80037114(image, (y << 16) | x, (h << 16) | w, image->uvClut);
}

static __inline__ void setDrawMode(s32 *code) {
    *code = 0xE1000220;
}

void func_80121AA0(Bri2Obj_801215FC *obj) {
    Bri2Gradient *prim;
    Bri2Gradient *next;
    s32 color;
    u8 *ot;
    u8 *ot2;

    switch (obj->step) {
    case 2:
    case 9:
        func_80074BE0(0x60000000);
        break;
    case 3:
    case 8:
        func_80074BE0(0x60000000);
        fillRectS(obj->x, 0xF0, obj->width, 1, 0x4CFFFFFF, 1);
        color = 0x3A202020;
        prim = (Bri2Gradient *) D_8009C08C;
        setDrawMode(&prim->texturePage);
        prim->color0 = 0x3A000000;
        prim->color1 = 0x3A000000;
        prim->color2 = color;
        prim->color3 = color;
        prim->x0 = obj->x;
        prim->x1 = obj->x + obj->width;
        prim->x2 = obj->x;
        prim->x3 = obj->x + obj->width;
        prim->y0 = 0xD2;
        prim->y1 = 0xD2;
        prim->y2 = 0xF0;
        prim->y3 = 0xF0;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        next = prim + 1;
        D_8009C08C = (u8 *) next;
        setDrawMode(&next->texturePage);
        prim[1].color0 = 0x3A202020;
        prim[1].color1 = 0x3A202020;
        prim[1].color2 = 0x3A000000;
        prim[1].color3 = 0x3A000000;
        prim[1].x0 = obj->x;
        prim[1].x1 = obj->x + obj->width;
        prim[1].x2 = obj->x;
        prim[1].x3 = obj->x + obj->width;
        prim[1].y0 = 0xF0;
        prim[1].y1 = 0xF0;
        prim[1].y2 = 0x10E;
        prim[1].y3 = 0x10E;
        ot2 = D_8009C058;
        addPrimFast(ot2 + 0x74, (prim + 1), 9);
        D_8009C08C = (u8 *) (prim + 2);
        break;
    case 4:
    case 7:
        func_80074BE0(0x60000000);
        fillRectS(0, obj->y, 0x280, obj->height, 0x4C000080, 1);
        fillRectS(0, obj->y + 1, 0x280, obj->height, 0x4C000080, 1);
        drawImageAt(&D_80120160, 0, obj->y, 0x280, obj->height);
        break;
    case 5:
    case 6:
        func_80074BE0(0x60001800);
        break;
    }
}

const char D_80120190[] IN_RODATA = "(%4d)\n";

const char D_80120198[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201A8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801201BC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201D4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801201E8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801201FC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120214[] IN_RODATA = "(%4d)\n";

const char D_8012021C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012022C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120240[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120258[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012026C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120280[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120298 IN_RODATA = 0;

void func_80121CE4(void *arg0) {
    Bri2Obj_801215FC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801215FC), func_801215FC, func_80121AA0, 0);
    temp_v0->timer = 0x1A4;
    temp_v0->x = 0x140;
    temp_v0->step = 0;
    temp_v0->width = 0;
    temp_v0->y = 0xF0;
    temp_v0->height = 0;
    temp_v0->part18 = 0;
    temp_v0->part1C = 0;
    temp_v0->part20 = 0;
    temp_v0->part24 = 0;
    temp_v0->part28 = 0;
}

void *func_80121D50(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_3 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x80C, func_8012269C, func_80121E54, 0);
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
    } while (var_a2 < 0x80);
    return temp_t2;
}

static __inline__ void drawStars(StarScratch *s, Star *stars) {
    s32 i;
    Star *star;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgbc(0x5200E0E0);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x7F; i >= 0; i--) {
        s32 fade;
        s32 depth;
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
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        code = 0x52000000;
        gte_ldv0(&s->point);
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < 0 || s->screen.vx > s->width || s->screen.vy < 0 || s->screen.vy > s->height) {
            goto hide;
        }
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x80, prim, 4);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, mode, 1);
    }
}

void func_80121E54(StarField *field) {
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x1000 && abs(y) <= 0x1000 && abs(z) <= 0x1000)) {
        for (i = 0; i < 0x80; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x280;
    STAR_SCREEN_HEIGHT = 0x1E0;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_8012269C(void) {
}

#define moveFreely(m) \
    { \
        (m)->speed.x += (m)->accel.x; \
        (m)->speed.y += (m)->accel.y; \
        (m)->speed.z += (m)->accel.z; \
        (m)->pos.x += (m)->speed.x >> 12; \
        (m)->pos.y += (m)->speed.y >> 12; \
        (m)->pos.z += (m)->speed.z >> 12; \
        (m)->accel.x = 0; \
        (m)->accel.y = 0; \
        (m)->accel.z = 0; \
    }

static __inline__ void stopVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70((s16) voice);
    }
}

void func_801226A4(Bri2Camera *obj) {
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->state++;
            obj->timer = 0x78;
            obj->title = func_80129E18(obj, 0);
            obj->voice = playSound(1, 0x10);
        }
        break;
    case 1:
        moveFreely(&obj->motion);
        if (--obj->timer <= 0) {
            obj->state++;
            obj->timer = 0x5A;
            playSound(1, 0xF);
        }
        break;
    case 2:
        moveFreely(&obj->motion);
        if (--obj->timer <= 0) {
            killPart(obj->title);
            obj->box = func_8012A400(obj, 0x78);
            obj->timer = 0x78;
            obj->state++;
        }
        break;
    case 3:
        moveFreely(&obj->motion);
        if (--obj->timer <= 0) {
            obj->state++;
            obj->timer = 0xEA24;
            killPart(obj->box);
            stopVoice(obj->voice);
            playSound(1, 0xE);
        }
        break;
    case 4:
        updateMotion(&obj->motion, 0x51);
        if (--obj->timer <= 0) {
            obj->state++;
        }
        break;
    case 5:
        break;
    }
    D_800A7D18.unk0 = obj->motion.pos.x;
    D_800A7D18.unk4 = obj->motion.pos.y;
    D_800A7D18.unk8 = obj->motion.pos.z;
}

void *func_80122C34(void *arg0, s32 unused) {
    Bri2Obj_801226A4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801226A4), func_801226A4, func_80122CB4, 0);
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk20 = 0xFFE55556;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    return temp_v0;
}

void func_80122CB4(Bri2Obj_801226A4 *arg0) {
    ModeTile *prim;
    u8 *ot;

    switch (arg0->unk3C) {
    case 1:
        func_80074BE0(0x60404040);
        break;
    case 4:
    case 5:
        func_80074BE0(0x60000000);
        break;
    case 2:
        func_80074BE0(0x60D0D0D0);
        break;
    case 3:
        prim = (ModeTile *) D_8009C08C;
        *(s32 *) &prim->r0 = 0x62202020;
        *(s32 *) &prim->x0 = 0;
        *(s32 *) &prim->w = 0x01E00280;
        prim->tpage = 0xE1000340;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 4);
        D_8009C08C = (u8 *) (prim + 1);
        break;
    }
}




























void func_80122D90(Bri2Obj_80122D90 *arg0) {
    switch (arg0->unk18) {
    case 0:
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 0;
            arg0->unk18++;
        }
        break;
    case 1:
        if (--arg0->unk14 <= 0) {
            arg0->unk0 = func_801277A4(arg0, D_8012034C, 0x30);
            arg0->unk4 = func_801277A4(arg0, D_8012035C, 0x6C);
            arg0->unk8 = func_801277A4(arg0, D_8012036C, 0xA8);
            arg0->unkC = func_801277A4(arg0, D_8012037C, 0xE4);
            func_80127EC8(arg0, 0);
            arg0->unk14 = 0xEA24;
            arg0->unk18++;
            playSound(0, 1);
        }
        break;
    case 2:
        if (--arg0->unk14 <= 0) {
            arg0->unk18++;
        }
        break;
    case 3:
        if (arg0 != 0) {
            TASK(arg0)->update = 0;
        }
        break;
    }
}





void *func_80122F08(void *arg0, s32 arg1) {
    s32 *var_v1;
    s32 var_a0;
    Bri2Obj_80122D90 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80122D90), func_80122D90, func_80122F68, 0);
    var_a0 = 3;
    var_v1 = &temp_v0->unkC;
    do {
        *var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 1;
    } while (var_a0 >= 0);
    temp_v0->unk10 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk14 = arg1;
    return temp_v0;
}

void func_80122F68(void) {
}

static __inline__ void initPart(Motion *motion, Motion *angle, Vec3 *pos) {
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
    motion->speed.x = 0;
    motion->speed.y = 0;
    motion->speed.z = 0;
    motion->pos.x = pos->x + D_80120518.x;
    motion->pos.y = pos->y + D_80120518.y;
    motion->pos.z = pos->z + D_80120518.z;
    angle->accel.x = 0;
    angle->accel.y = 0;
    angle->accel.z = 0;
    angle->speed.x = 0;
    angle->speed.y = 0;
    angle->speed.z = 0;
    angle->pos.x = 0;
    angle->pos.y = 0;
    angle->pos.z = 0;
}

Bri2Obj_801231A4 *func_80122F70(void *arg0, s32 unused) {
    s32 i;
    Bri2Obj_801231A4 *obj;

    obj = func_8007A198(arg0, sizeof(Bri2Obj_801231A4), func_801231A4, func_80124B0C, 0);
    obj->joints[0].accel.x = 0;
    obj->joints[0].accel.y = 0;
    obj->joints[0].accel.z = 0;
    obj->joints[0].speed.x = 0;
    obj->joints[0].speed.y = 0;
    obj->joints[0].speed.z = 0;
    obj->joints[0].pos.x = 0;
    obj->joints[0].pos.y = 0;
    obj->joints[0].pos.z = 0;
    obj->joints[1].accel.x = 0;
    obj->joints[1].accel.y = 0;
    obj->joints[1].accel.z = 0;
    obj->joints[1].speed.x = 0;
    obj->joints[1].speed.y = 0;
    obj->joints[1].speed.z = 0;
    obj->joints[1].pos.x = 0;
    obj->joints[1].pos.y = 0;
    obj->joints[1].pos.z = 0;
    for (i = 0; i < 20; i++) {
        initPart(&obj->parts[i].motion, &obj->parts[i].angle, &D_80120428[i]);
    }
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = D_80120410.x;
    obj->body.pos.y = D_80120410.y;
    obj->body.pos.z = D_80120410.z;
    obj->target.accel.x = 0;
    obj->target.accel.y = 0;
    obj->target.accel.z = 0;
    obj->target.speed.x = 0;
    obj->target.speed.y = 0;
    obj->target.speed.z = 0;
    obj->target.pos.x = D_8012041C.x;
    obj->target.pos.y = D_8012041C.y;
    obj->target.pos.z = D_8012041C.z;
    obj->turn = 0;
    obj->camera.accel.x = 0;
    obj->camera.accel.y = 0;
    obj->camera.accel.z = 0;
    obj->camera.speed.x = 0;
    obj->camera.speed.y = 0;
    obj->camera.speed.z = 0;
    obj->camera.pos.x = D_80120524.x;
    obj->camera.pos.y = D_80120524.y;
    obj->camera.pos.z = D_80120524.z;
    obj->title = 0;
    obj->subtitle = 0;
    obj->zoom = 0;
    obj->label = 0;
    obj->crosshair = 0;
    obj->warning = 0;
    obj->panel = 0;
    obj->fade = 0;
    obj->state = 0;
    obj->timer = 0;
    obj->models[0] = D_8009C03C + 0x10;
    obj->models[1] = D_8009C03C + 0x1464;
    obj->models[2] = D_8009C03C + 0x29C0;
    obj->models[3] = D_8009C03C + 0x3F1C;
    return obj;
}

static __inline__ void pushBody(Bri2Obj_801231A4 *obj, Vec3 *push) {
    obj->body.accel.x += push->x;
    obj->body.accel.y += push->y;
    obj->body.accel.z += push->z;
}

static __inline__ void turnTarget(Bri2Obj_801231A4 *obj, s32 x, s32 y, s32 z, s32 factor) {
    Vec3 turn;

    turn.x = x - obj->target.pos.x;
    turn.y = y - obj->target.pos.y;
    turn.z = z - obj->target.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->target.accel.x += turn.x;
    obj->target.accel.y += turn.y;
    obj->target.accel.z += turn.z;
}

static __inline__ void steerTarget(Bri2Obj_801231A4 *obj, s32 x, s32 y, s32 z) {
    turnTarget(obj, x, y, z, 0x28);
    updateSpin(&obj->target, 0x199);
}

static __inline__ void nextState(Bri2Obj_801231A4 *obj, s32 time) {
    obj->state++;
    obj->timer = time;
}

static __inline__ void placeBody(Bri2Obj_801231A4 *obj, Vec3 *pos) {
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = pos->x;
    obj->body.pos.y = pos->y;
    obj->body.pos.z = pos->z;
}

static __inline__ void placeTarget(Bri2Obj_801231A4 *obj, Vec3 *pos) {
    obj->target.accel.x = 0;
    obj->target.accel.y = 0;
    obj->target.accel.z = 0;
    obj->target.speed.x = 0;
    obj->target.speed.y = 0;
    obj->target.speed.z = 0;
    obj->target.pos.x = pos->x;
    obj->target.pos.y = pos->y;
    obj->target.pos.z = pos->z;
}

static __inline__ void setSpeed(Motion *motion, Vec3 *speed) {
    motion->speed.x = speed->x;
    motion->speed.y = speed->y;
    motion->speed.z = speed->z;
}

static __inline__ void launchBody(Bri2Obj_801231A4 *obj) {
    Vec3 push;

    func_8007897C(&push, 0x3200000, obj->target.pos.x, obj->target.pos.y);
    pushBody(obj, &push);
    updateMotion(&obj->body, 0x199);
}

/* the camera looks at the first part from a distance */
static __inline__ void placeCamera(Bri2Obj_801231A4 *obj, Vec3 *back) {
    obj->body.accel.x = 0;
    obj->body.accel.y = 0;
    obj->body.accel.z = 0;
    obj->body.speed.x = 0;
    obj->body.speed.y = 0;
    obj->body.speed.z = 0;
    obj->body.pos.x = obj->parts[0].motion.pos.x + back->x;
    obj->body.pos.y = obj->parts[0].motion.pos.y + back->y;
    obj->body.pos.z = obj->parts[0].motion.pos.z + back->z;
    func_80078A9C(&obj->target.pos, &obj->body.pos, &obj->parts[0].motion.pos);
}

static __inline__ void holdCamera(Bri2Obj_801231A4 *obj) {
    SVec4 angle;
    Vec3 back;

    func_8007897C(&back, 0x2300, obj->camera.pos.x, obj->camera.pos.y);
    placeCamera(obj, &back);
}

static __inline__ void swingCamera(Bri2Obj_801231A4 *obj, s32 factor) {
    Vec3 back;

    updateSpin(&obj->camera, factor);
    func_8007897C(&back, 0x2300, obj->camera.pos.x, obj->camera.pos.y);
    placeCamera(obj, &back);
}

static __inline__ Vec3 *accelerate(Motion *motion) {
    Vec3 *speed = &motion->speed;

    motion->speed.x += motion->accel.x;
    motion->speed.y += motion->accel.y;
    motion->speed.z += motion->accel.z;
    return speed;
}

static __inline__ void movePart(Motion *motion, s32 factor) {
    Vec3 drag;

    scaleFar(&drag, accelerate(motion), factor);
    motion->speed.x -= drag.x;
    motion->speed.y -= drag.y;
    motion->speed.z -= drag.z;
    motion->pos.x += motion->speed.x >> 12;
    motion->pos.y += motion->speed.y >> 12;
    motion->pos.z += motion->speed.z >> 12;
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
}

static __inline__ void moveParts(Bri2Obj_801231A4 *obj) {
    s32 i;

    for (i = 0; i < 20; i++) {
        movePart(&obj->parts[i].motion, 0x199);
    }
}

static __inline__ void resetAngle(Motion *angle) {
    angle->accel.x = 0;
    angle->accel.y = 0;
    angle->accel.z = 0;
    angle->speed.x = 0;
    angle->speed.y = 0;
    angle->speed.z = 0;
    angle->pos.x = 0;
    angle->pos.y = 0;
    angle->pos.z = 0;
}

static __inline__ void resetParts(Bri2Obj_801231A4 *obj) {
    s32 i;

    for (i = 0; i < 20; i++) {
        setSpeed(&obj->parts[i].motion, &D_80120574);
        resetAngle(&obj->parts[i].angle);
    }
}

#define setPartSpeed(obj, v) \
    { \
        s32 j; \
    \
        for (j = 0; j < 20; j++) { \
            setSpeed(&(obj)->parts[j].motion, &v); \
        } \
    }

const char D_801202C8[] IN_RODATA = "(%4d)\n";

const char D_801202D0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801202E0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801202F4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012030C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120320[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120334[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012034C[16] IN_RODATA = { 180, 0, 150, 0, 80, 0, 0, 0, 100, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012035C[16] IN_RODATA = { 180, 0, 180, 0, 40, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012036C[16] IN_RODATA = { 180, 0, 210, 0, 80, 0, 0, 0, 95, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012037C[16] IN_RODATA = { 180, 0, 240, 0, 154, 7, 0, 0, 49, 8, 0, 0, 0, 0, 0, 0 };

const char D_8012038C[] IN_RODATA = "(%4d)\n";

const char D_80120394[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801203A4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801203B8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203D0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203E4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801203F8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_80120410 IN_RODATA = { 12800, 12800, 0x0001F400 };

Vec3 D_8012041C IN_RODATA = { 0x071C71C7, 0, 0 };

Vec3 D_80120428[20] IN_RODATA = {
    { 0, 0, -2703 }, { 3481, 0, -7208 }, { -3481, 0, -7208 }, { 6963, -1228, -4505 },
    { -6963, -1228, -4505 }, { -28672, 6144, -27279 }, { -25190, 6144, -31784 }, { -32153, 6144, -31784 },
    { -21708, 4915, -29081 }, { -35635, 4915, -29081 }, { 28672, 6144, -27279 }, { 32153, 6144, -31784 },
    { 25190, 6144, -31784 }, { 35635, 4915, -29081 }, { 21708, 4915, -29081 }, { 0, 10240, -27279 },
    { 3481, 10240, -31784 }, { -3481, 10240, -31784 }, { 6963, 9011, -29081 }, { -6963, 9011, -29081 },
};

Vec3 D_80120518 IN_RODATA = { 0, 0, 0x0012C000 };

Vec3 D_80120524 IN_RODATA = { 0xC71C71C8, 0x05B05B05, 0 };

Obj8_6 D_80120530 IN_RODATA = { 450, 350, 2097 };

Vec3 D_80120538 IN_RODATA = { 0x3E800000, 0x3E800000, 0x03200000 };

Vec3 D_80120544 IN_RODATA = { 0x1F400000, 0x9C400000, 0x03200000 };

Vec3 D_80120550 IN_RODATA = { 0 };

Vec3 D_8012055C IN_RODATA = { 0, 0, -8960 };

Vec3 D_80120568 IN_RODATA = { 0 };

Vec3 D_80120574 IN_RODATA = { 0, 0, 0x00100000 };

Vec3 D_80120580 IN_RODATA = { 0, 0, 0x00080000 };

Vec3 D_8012058C IN_RODATA = { 0, 0, 0x00080000 };

Vec3 D_80120598 IN_RODATA = { 0, 0, 0x00080000 };

void func_801231A4(Bri2Obj_801231A4 *obj) {
    s32 i;

    obj->turn += 0x2468AC;
    obj->joints[1].pos.y = obj->turn;
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->state++;
            obj->title = func_80126738(obj, 0);
            obj->subtitle = func_80126A2C(obj, 0);
            obj->timer = 60;
            launchBody(obj);
            playSound(1, 7);
            obj->panel = func_80129580(obj, &D_80120530, (s32) &obj->body.pos, 0);
            obj->fade = func_80129600(obj, 0);
        }
        break;
    case 1:
        updateMotion(&obj->body, 0x199);
        if (--obj->timer <= 0) {
            nextState(obj, 12);
            playSound(1, 2);
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            nextState(obj, 60);
            playSound(1, 3);
        }
        break;
    case 3: {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &D_80120538);
        steerTarget(obj, aim.x, aim.y, aim.z);
        if (--obj->timer <= 0) {
            nextState(obj, 60);
            playSound(1, 3);
        }
        break;
    }
    case 4: {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &D_80120544);
        steerTarget(obj, aim.x, aim.y, aim.z);
        if (--obj->timer <= 0) {
            nextState(obj, 60);
            playSound(1, 3);
        }
        break;
    }
    case 5: {
        Vec3 aim;

        func_80078A9C(&aim, &obj->body.pos, &D_80120550);
        steerTarget(obj, aim.x, aim.y, aim.z);
        if (--obj->timer <= 0) {
            nextState(obj, 120);
            obj->crosshair = func_80125C54(obj, 0, 0, 0);
            obj->label = func_801263F0(obj, 0xC8, 0x12C, 0x3C);
            playSound(0, 3);
        }
        break;
    }
    case 6:
        if (--obj->timer <= 0) {
            obj->timer = 30;
            obj->state++;
            killPart(obj->crosshair);
            killPart(obj->label);
            obj->zoom = func_80128670(obj, 0xC8, 0x12C, 0);
        }
        break;
    case 7:
        if (--obj->timer <= 0) {
            obj->timer = 600;
            obj->state++;
            killPart(obj->zoom);
            placeBody(obj, &D_8012055C);
            placeTarget(obj, &D_80120568);
            obj->label = func_801263F0(obj, 0x64, 0x64, 0x1A4);
            obj->zoom = func_80128670(obj, 0x64, 0x64, 0x23A);
            obj->warning = func_80128DD8(obj, 0);
        }
        break;
    case 8:
        if (--obj->timer == 60) {
            killPart(obj->warning);
        }
        if (obj->timer == 150) {
            playSound(0, 5);
        }
        if (obj->timer <= 0) {
            nextState(obj, 12);
        }
        break;
    case 9:
        if (--obj->timer <= 0) {
            obj->timer = 60;
            obj->state++;
            killPart(obj->label);
            killPart(obj->zoom);
            resetParts(obj);
            holdCamera(obj);
        }
        break;
    case 10: {
        SVec4 angle;
        Vec3 back;

        setPartSpeed(obj, D_80120580)
        moveParts(obj);
        func_8007897C(&back, 0x2300, obj->camera.pos.x, obj->camera.pos.y);
        placeCamera(obj, &back);
        if (--obj->timer <= 0) {
            nextState(obj, 120);
            obj->unk28 = func_80128F40(obj, 0);
            playSound(1, 3);
        }
        break;
    }
    case 11:
        setPartSpeed(obj, D_8012058C)
        moveParts(obj);
        obj->camera.accel.x += 0x143A27;
        swingCamera(obj, 0x333);
        if (--obj->timer <= 0) {
            nextState(obj, 60000);
            playSound(0, 6);
        }
        break;
    case 12:
        setPartSpeed(obj, D_80120598)
        moveParts(obj);
        swingCamera(obj, 4);
        break;
    }
    D_800A7D18.unk0 = obj->body.pos.x;
    D_800A7D18.unk4 = obj->body.pos.y;
    D_800A7D18.unk8 = obj->body.pos.z;
    D_800A7D18.unkC = obj->target.pos.x;
    D_800A7D18.unk10 = obj->target.pos.y;
    D_800A7D18.unk14 = obj->target.pos.z;
}

const char D_801205D8[] IN_RODATA = "(%4d)\n";

const char D_801205E0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801205F0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120604[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012061C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120630[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120644[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8012065C[] IN_RODATA = "(%4d)\n";

const char D_80120664[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120674[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120688[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801206A0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801206B4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801206C8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801206E0[] IN_RODATA = "(%4d)\n";

const char D_801206E8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801206F8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012070C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120724[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120738[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_8012074C[6] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435, 0x29642528, 0x007F000A };

const char D_80120764[] IN_RODATA = "(%4d)\n";

const char D_8012076C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012077C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120790[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207A8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207BC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207D0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207E8 IN_RODATA = 0;

static __inline__ void pushPart(Bri2Part *part) {
    pushTranslateFar(&part->pos);
}

void func_80124B0C(Bri2Wreck *obj) {
    s32 i;

    switch (obj->step) {
    case 8:
    case 9:
        pushTranslateFar(&obj->pos);
        rotateMatrix(&obj->angle);
        func_8003721C(obj->models[0], 0x280, 0x1E0);
        func_800674D0(obj->models[2], 0x280, 0x1E0);
        popMatrix();
        break;
    case 10:
    case 11:
    case 12:
        for (i = 0; i < 20; i++) {
            pushPart(&obj->parts[i]);
            rotateMatrix(&obj->parts[i].angle);
            func_8003721C(obj->models[3], 0x280, 0x1E0);
            popMatrix();
        }
        break;
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 130 instructions are in another order or use other registers */
/* the same test, which also rejects boxes that are too big for the GPU */
#define rejectOutsideSpan(p, axis, size, span, reject) \
    { \
        s32 min, max; \
        s32 v1, v2, v3; \
        s32 less, more; \
        s32 limit; \
        s32 length; \
 \
        min = max = (p)[0].axis; \
        less = (p)[1].axis < min; \
        v1 = (p)[1].axis; \
        more = max < v1; \
        if (less) { \
            min = v1; \
        } \
        less = (p)[2].axis < min; \
        if (more) { \
            max = v1; \
        } \
        v2 = (p)[2].axis; \
        more = max < v2; \
        if (less) { \
            min = v2; \
        } \
        less = (p)[3].axis < min; \
        if (more) { \
            max = v2; \
        } \
        v3 = (p)[3].axis; \
        more = max < v3; \
        if (less) { \
            min = v3; \
        } \
        limit = (span); \
        if (more) { \
            max = v3; \
        } \
        length = max - min; \
        if (max <= 0 || min >= (size) || length > limit) { \
            reject; \
        } \
    }

/* how far a position has to be shifted right to fit in 16 bits */
#define gte_ldmem(reg, p) __asm__ volatile("lwc2 $" #reg ", 0(%0)" : : "r"(p))

#define toDiscDepth(z) \
    if ((z) < 0x4000) { \
        depth = (z) >> 5; \
    } else { \
        depth = (((z) - 0x4000) >> 8) + 0x200; \
    } \
    depth++; \
    if (depth >= 0x400) { \
        depth = 0x3FF; \
    } \
    (z) = depth;

static __inline__ s32 getPosShift(s32 x, s32 y, s32 z) {
    s32 a, b;

    a = x;
    if (a < 0) {
        a = -a;
    }
    b = y;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    b = z;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    return getFarShift(countZeros(a));
}

static __inline__ s32 isTooClose(s32 z) {
    if ((D_8009C084 >> 1) >= z) {
        return 1;
    }
    return 0;
}

/* whether a sphere is outside of what the camera sees */
static __inline__ s32 isSphereHidden(Vec3 *pos, s32 radius) {
    s32 x, y, z;
    s32 shift;

    z = pos->z + radius;
    if (isTooClose(z)) {
        return 1;
    }
    x = pos->x - radius;
    y = pos->y - radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * -D_8009C084 + z * 0xA0 < 0) {
        return 1;
    }
    y >>= shift;
    if (y * -D_8009C084 + z * 0x70 < 0) {
        return 1;
    }
    x = pos->x + radius;
    y = pos->y + radius;
    z = pos->z + radius;
    shift = getPosShift(x, y, z);
    x >>= shift;
    z >>= shift;
    if (x * D_8009C084 + z * 0xA0 < 0) {
        return 1;
    }
    y >>= shift;
    return y * D_8009C084 + z * 0x70 < 0;
}

static __inline__ void shiftBy(s32 *v, s32 shift) {
    *v <<= shift;
}

static __inline__ void placeDisc(Matrix *m, s32 shift) {
    ((SVECTOR *) 0x1F80036C)->vx = DISC_REL_X >> shift;
    ((SVECTOR *) 0x1F80036C)->vy = DISC_REL_Y >> shift;
    ((SVECTOR *) 0x1F80036C)->vz = DISC_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(0x1F80036C);
    gte_rtv0();
    m->m[0] = 0x1000;
    ((Vec3 *) 0x1F800324)->x = 0x0;
    ((Vec3 *) 0x1F800328)->x = 0x1000;
    ((Vec3 *) 0x1F80032C)->x = 0x0;
    ((Vec3 *) 0x1F800330)->x = 0x1000;
    gte_stlvnl(m->t);
}

/* gives a matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadDiscMatrix(Matrix *m) {
    s32 shift = getFarShift(countZeros(m->t[2]));

    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

/* next point of the rim: the angle goes on by a sixteenth of a turn */
#define nextRimPoint(s, point) \
    { \
        u32 index; \
        s32 sine, cosine; \
 \
        (s)->angle += 0xF0000000; \
        index = (s)->angle >> 19; \
        sine = D_80018338[index]; \
        cosine = D_80018338[index + 0x800]; \
        (s)->sine = sine; \
        (s)->cosine = cosine; \
        gte_ldmem(9, &(s)->sine); \
        gte_ldmem(10, &(s)->cosine); \
        gte_gpf12(); \
    }

void func_80125034(Vec3 *pos, u32 color, u32 rimColor, s32 radius) {
    DiscScratch *s = DISC_SCRATCH;
    Matrix *m;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 x, y, z;
    s32 shift;
    s32 size;
    s32 depth;
    s32 i;

    m = D_8009C010;
    DISC_REL_X = pos->x - m->t[0];
    DISC_REL_Y = pos->y - m->t[1];
    DISC_REL_Z = pos->z - m->t[2];
    DISC_SCRATCH->radius = radius;
    DISC_SCRATCH->color = color;
    DISC_SCRATCH->rimColor = rimColor;
    x = DISC_REL_X;
    if (x < 0) {
        x = -x;
    }
    y = DISC_REL_Y;
    if (y < 0) {
        y = -y;
    }
    x |= y;
    y = DISC_REL_Z;
    if (y < 0) {
        y = -y;
    }
    x |= y;
    gte_ldlzc(x);
    gte_nop();
    gte_nop();
    gte_read(z, 31);
    shift = getFarShift(z);
    placeDisc(DISC_MATRIX, shift);
    shiftBy(&DISC_MATRIX->t[0], shift);
    shiftBy(&DISC_MATRIX->t[1], shift);
    shiftBy(&DISC_MATRIX->t[2], shift);
    if (isSphereHidden((Vec3 *) DISC_MATRIX->t, s->radius)) {
        return;
    }
    shift = loadDiscMatrix(DISC_MATRIX);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldcontrol(s->radius >> (shift + 4), 27);
    z = DISC_MATRIX->t[2];
    s->depth = z;
    s->depth = z - s->radius;
    gte_rtps();
    if (s->depth < 0) {
        s->depth = 0;
    }
    toDiscDepth(s->depth);
    s->angle = 0;
    gte_stsxy(&s->points[2]);
    gte_read(size, 8);
    s->points[0].vx = s->points[2].vx;
    s->points[0].vy = s->points[2].vy + size;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 8; i > 0; i--) {
        s32 part;
        u32 c;

        nextRimPoint(s, 1);
        c = s->color;
        *(u32 *) &prim->r2 = c;
        gte_read(part, 25);
        s->points[1].vx = s->points[2].vx + part;
        gte_read(part, 26);
        s->points[1].vy = s->points[2].vy + part;
        nextRimPoint(s, 3);
        c = s->rimColor;
        *(u32 *) &prim->r1 = c;
        *(u32 *) &prim->r3 = c;
        *(u32 *) &prim->r0 = c;
        gte_read(part, 25);
        s->points[3].vx = s->points[2].vx + part;
        gte_read(part, 26);
        s->points[3].vy = s->points[2].vy + part;
        rejectOutsideSpan(s->points, vx, 0x280, 0x400, *(s32 *) &s->points[0] = *(s32 *) &s->points[3]; continue);
        rejectOutsideSpan(s->points, vy, 0x1E0, 0x200, *(s32 *) &s->points[0] = *(s32 *) &s->points[3]; continue);
        {
            s32 b = *(s32 *) &s->points[1];
            s32 a = *(s32 *) &s->points[0];
            s32 c = *(s32 *) &s->points[2];
            s32 d = *(s32 *) &s->points[3];
            u8 *ot;

            *(s32 *) &prim->x1 = b;
            *(s32 *) &prim->x0 = a;
            *(s32 *) &prim->x2 = c;
            *(s32 *) &prim->x3 = d;
            ot = D_8009C058;
            ot += s->depth * 4 + 0x90;
            addPrimFast(ot, prim, 8);
            prim++;
        }
        *(s32 *) &s->points[0] = *(s32 *) &s->points[3];
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) mode + 8;
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;

        ot += s->depth * 4 + 0x90;
        addPrimFast(ot, mode, 1);
    }
}
#else
INCLUDE_ASM("asm/bri2/nonmatchings/bri2", func_80125034);
#endif

void func_801258CC(Crosshair *obj) {
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 30;
            obj->state++;
            playSound(1, 8);
        }
        break;
    case 1:
        pushAxis(&obj->point.x, 0x58E38E);
        pushAxis(&obj->point.y, 0x58E38E);
        pullPoint(&obj->point, 0xC8000, 0x12C000, 0x51, 0x7A);
        movePoint(&obj->point, 0xCC);
        if (--obj->timer <= 0) {
            obj->timer = 0x48;
            obj->state++;
        }
        break;
    case 2:
        pullPoint(&obj->point, 0xC8000, 0x12C000, 0x51, 0x7A);
        movePoint(&obj->point, 0x333);
        break;
    }
}

static __inline__ void drawCross(s32 x, s32 y) {
    LINE_F2 *prim = (LINE_F2 *) D_8009C08C;

    prim->x0 = x;
    prim->y0 = 0;
    prim->x1 = x;
    prim->y1 = 0x1E0;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    x++;
    prim->x0 = x;
    prim->y0 = 0;
    prim->x1 = x;
    prim->y1 = 0x1E0;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    prim->x0 = 0;
    prim->y0 = y;
    prim->x1 = 0x280;
    prim->y1 = y;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    y++;
    prim->x0 = 0;
    prim->y0 = y;
    prim->x1 = 0x280;
    prim->y1 = y;
    *(s32 *) &prim->r0 = 0x40208020;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 3);
    }
    prim++;
    D_8009C08C = (u8 *) prim;
}

void func_80125B20(Crosshair *arg0) {
    if (arg0->state >= 3) {
        return;
    }
    if (arg0->state > 0 && arg0->point.x.pos > 0 && arg0->point.y.pos > 0) {
        drawCross(arg0->point.x.pos >> 12, arg0->point.y.pos >> 12);
    }
}

void *func_80125C54(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Crosshair *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Crosshair), func_801258CC, func_80125B20, 0);
    temp_v0->point.x.accel = 0;
    temp_v0->point.x.speed = 0;
    temp_v0->point.x.pos = 0;
    temp_v0->point.y.accel = 0;
    temp_v0->point.y.speed = 0;
    temp_v0->point.y.pos = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk1C = arg2;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
    return temp_v0;
}

static __inline__ s32 nextPulse(void) {
    u32 angle = D_8012A490;

    D_8012A490 += 0x0E38E38E;
    return getSine(angle) * 0x7F >> 12;
}

void func_80125CD0(OpeningFrame *obj) {
    s32 level;
    s32 red;

    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 12;
            obj->state++;
            playSound(1, 9);
        }
        break;
    case 1:
        obj->cornerX[0] = obj->x - getFrameOffset(obj);
        obj->cornerY[0] = obj->y - getFrameOffset(obj);
        obj->cornerX[1] = obj->x + getFrameOffset(obj);
        obj->cornerY[1] = obj->y - getFrameOffset(obj);
        obj->cornerX[2] = obj->x - getFrameOffset(obj);
        obj->cornerY[2] = obj->y + getFrameOffset(obj);
        obj->cornerX[3] = obj->x + getFrameOffset(obj);
        obj->cornerY[3] = obj->y + getFrameOffset(obj);
        if (--obj->timer <= 0) {
            obj->timer = 0x3C;
            obj->state++;
            playSound(1, 10);
        }
        break;
    case 2:
        level = nextPulse();
        red = level + 0x80;
        obj->r = red;
        obj->g = level;
        obj->b = level;
        if (--obj->timer <= 0) {
            TASK(obj)->update = 0;
        }
        break;
    }
}

static __inline__ void setWord(s32 *to, s32 word) {
    *to = word;
}

/* flat triangle, the corners go through the scratchpad */
#define drawCorner(ax, ay, bx, by, cx, cy) \
    { \
        x0->word = ax; \
        ((Bri2Scratch *) 0x1F80000C)->word = ay; \
        ((Bri2Scratch *) 0x1F800004)->word = bx; \
        ((Bri2Scratch *) 0x1F800010)->word = by; \
        ((Bri2Scratch *) 0x1F800008)->word = cx; \
        ((Bri2Scratch *) 0x1F800014)->word = cy; \
        prim->x0 = x0->half; \
        prim->y0 = ((Bri2Scratch *) 0x1F80000C)->half; \
        prim->x1 = ((Bri2Scratch *) 0x1F800004)->half; \
        prim->y1 = ((Bri2Scratch *) 0x1F800010)->half; \
        prim->x2 = ((Bri2Scratch *) 0x1F800008)->half; \
        prim->y2 = ((Bri2Scratch *) 0x1F800014)->half; \
        setWord(&prim->color, 0x20000000 | ((((Bri2Scratch *) 0x1F80001A)->byte << 0x10) & 0xFF0000) | (((Bri2Scratch *) 0x1F800019)->byte << 8) | ((Bri2Scratch *) 0x1F800018)->byte); \
        { \
            u8 *ot = D_8009C058; \
\
            addPrimFast(ot + 0x74, prim, 4); \
        } \
        prim++; \
    }

void func_8012601C(OpeningFrame *arg0) {
    Bri2Scratch *x0 = (Bri2Scratch *) 0x1F800000;
    TriF3 *prim = (TriF3 *) D_8009C08C;

    ((Bri2Scratch *) 0x1F800018)->byte = arg0->r;
    ((Bri2Scratch *) 0x1F800019)->byte = arg0->g;
    ((Bri2Scratch *) 0x1F80001A)->byte = arg0->b;
    if (arg0->state < 3) {
    if (arg0->state > 0) {
        drawCorner(arg0->cornerX[0], arg0->cornerY[0], arg0->cornerX[0], arg0->cornerY[0] - 10, arg0->cornerX[0] - 10, arg0->cornerY[0]);
        drawCorner(arg0->cornerX[1], arg0->cornerY[1], arg0->cornerX[1] + 10, arg0->cornerY[1], arg0->cornerX[1], arg0->cornerY[1] - 10);
        drawCorner(arg0->cornerX[2], arg0->cornerY[2], arg0->cornerX[2] - 10, arg0->cornerY[2], arg0->cornerX[2], arg0->cornerY[2] + 10);
        drawCorner(arg0->cornerX[3], arg0->cornerY[3], arg0->cornerX[3], arg0->cornerY[3] + 10, arg0->cornerX[3] + 10, arg0->cornerY[3]);
        D_8009C08C = (u8 *) prim;
    }
    }
}

void *func_801263F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    OpeningFrame *obj;

    obj = func_8007A198(arg0, sizeof(OpeningFrame), func_80125CD0, func_8012601C, 0);
    for (i = 0; i < 4; i++) {
        obj->cornerX[i] = arg1;
        obj->cornerY[i] = arg2;
    }
    obj->x = arg1;
    obj->y = arg2;
    obj->r = 0x80;
    obj->g = 0;
    obj->b = 0;
    obj->state = 0;
    obj->timer = arg3;
    return obj;
}

void func_8012648C(Obj18_3 *arg0) {
    switch (arg0->unk8) {
    case 0:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 6;
            arg0->unk8++;
        }
        break;
    case 1:
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 3;
            arg0->unkC = 0x3C;
        }
        break;
    case 2:
        arg0->unk14 = (0x3C - arg0->unkC) * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk8++;
        }
        break;
    case 3:
        arg0->unk14 = 0x80;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
        }
        break;
    case 4:
        arg0->unk14 = arg0->unkC * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 0;
            arg0->unkC = arg0->unk10;
        }
        break;
    }
}

static __inline__ void drawBar(Image *p, s32 x, s32 y, s32 w, s16 h) {
    func_80037114(p, (x << 0x10) | (y & 0xFFFF), (w << 0x10) | h, p->uvClut);
}

void func_801265DC(Obj18_3 *arg0) {
    if (arg0->unk8 == 1) {
        s32 t = 6 - arg0->unkC;
        s32 y = 0x66 - t * 0x34 / 6;
        s32 x = 0x18A - t * 0xE / 6;
        s16 h = (0x66 - y) * 2;
        s32 w = (0x18A - x) * 2;
        drawBar((Image *) D_80120800, 0x188, y, 4, h);
        drawBar((Image *) D_8012080C, x, y, w, h);
    } else if (arg0->unk8 >= 2) {
        if (arg0->unk8 < 5) {
            Vec3 pos = *(Vec3 *) D_80120818;
            func_80036F18(&pos, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, arg0->unk14 | 0x64000000);
        }
    }
}

void *func_80126738(void *arg0, s32 arg1) {
    Obj18_3 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_3), func_8012648C, func_801265DC, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    return temp_v0;
}

u8 D_80120800[12] IN_RODATA = { 32, 2, 0, 225, 255, 255, 255, 96, 2, 0, 0, 0 };

u8 D_8012080C[12] IN_RODATA = { 32, 2, 0, 225, 32, 32, 32, 98, 2, 0, 0, 0 };

u8 D_80120818[12] IN_RODATA = { 28, 2, 0, 225, 128, 211, 54, 127, 104, 0, 28, 0 };

const char D_80120824[] IN_RODATA = "(%4d)\n";

const char D_8012082C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012083C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120850[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120868[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012087C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120890[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801208A8 IN_RODATA = 0;

void func_80126790(Obj18_4 *arg0) {
    switch (arg0->unk8) {
    case 0:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 6;
            arg0->unk8++;
        }
        break;
    case 1:
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 3;
            arg0->unkC = 0x3C;
        }
        break;
    case 2:
        arg0->unk14 = (0x3C - arg0->unkC) * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x1E;
            arg0->unk8++;
        }
        break;
    case 3:
        arg0->unk14 = 0x80;
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk8++;
        }
        break;
    case 4:
        arg0->unk14 = arg0->unkC * 0x80 / 0x3C;
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 2;
            arg0->unkC = 0x3C;
        }
        break;
    }
}

void func_801268D8(Obj18_4 *arg0) {
    if (arg0->unk8 == 1) {
        s32 t = 6 - arg0->unkC;
        s32 y = 0xEE - t * 0x44 / 6;
        s32 x = 0x18A - t * 0xE / 6;
        s16 h = (0xEE - y) * 2;
        s32 w = (0x18A - x) * 2;
        drawBar((Image *) D_801208C0, 0x188, y, 4, h);
        drawBar((Image *) D_801208CC, x, y, w, h);
    } else if (arg0->unk8 >= 2) {
        if (arg0->unk8 < 5) {
            Vec3 pos = *(Vec3 *) D_801208D8;
            func_80036F18(&pos, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, arg0->unk14 | 0x64000000);
        }
    }
}

void *func_80126A2C(void *arg0, s32 arg1) {
    Obj18_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj18_4), func_80126790, func_801268D8, 0);
    temp_v0->unk0 = 0xAA;
    temp_v0->unk4 = 0x17C;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = arg1;
    return temp_v0;
}

void func_80126A84(Bri2Body_80126A84 *arg0) {
    Bri2Gradient *prim;
    s32 color;
    u8 *ot;

    ((Bri2ScratchY *) 0x1F800000)->y = arg0->y;
    ((Bri2ScratchY *) 0x1F800004)->y = arg0->y + 0x8C;
    switch (arg0->state) {
    case 0:
        break;
    case 1:
        color = 0x3A303030;
        prim = (Bri2Gradient *) D_8009C08C;
        prim->texturePage = 0xE1000220;
        prim->color0 = 0x3A000000;
        prim->color1 = 0x3A000000;
        prim->color2 = color;
        prim->color3 = color;
        prim->x0 = 0;
        prim->x1 = 0x280;
        prim->x2 = 0;
        prim->x3 = 0x280;
        prim->y0 = ((Bri2ScratchY *) 0x1F800000)->y;
        prim->y1 = ((Bri2ScratchY *) 0x1F800000)->y;
        prim->y2 = ((Bri2ScratchY *) 0x1F800004)->y;
        prim->y3 = ((Bri2ScratchY *) 0x1F800004)->y;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        D_8009C08C = (u8 *) (prim + 1);
        break;
    }
}

void *func_80126B58(void *arg0, s32 arg1) {
    ObjC_10 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_10), func_80126BA4, func_80126A84, 0);
    temp_v0->unk0 = -0x8C;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = arg1;
    return temp_v0;
}

void func_80126BA4(ObjC_10 *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    temp_v1 = arg0->unk4;
    switch (temp_v1) {
    case 0:
        temp_v0 = arg0->unk8 - 1;
        arg0->unk8 = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk4 = (s32) (arg0->unk4 + 1);
            return;
        }
        return;
    case 1:
        temp_v1_2 = arg0->unk0 + 4;
        var_a1 = -0x8C;
        if (temp_v1_2 < 0x1E0) {
            var_a1 = temp_v1_2;
        }
        arg0->unk0 = var_a1;
        return;
    }
}

static __inline__ u16 sineAt(u32 angle) {
    return ((Bri2SineTable *) 0x1F80039C)->sine[angle >> 0x13];
}

void func_80126C14(Bri2Body_80126C14 *arg0) {
    s32 i;

    switch (arg0->state) {
    case 0:
        if (--arg0->timer <= 0) {
            arg0->timer = 0x5A;
            arg0->state++;
        }
        break;
    case 1:
        for (i = 0; i < 3; i++) {
            u16 v = sineAt(D_8012A494 - (i << 0x1D));
            D_8012A494 += 0x02222222;
            arg0->colour[i] = ((s16) v >> 0xC) * 0x7F - 0x80;
        }
        if (--arg0->timer <= 0) {
            arg0->timer = 0x5A;
        }
        break;
    }
}

/* colour and primitive code of a flat triangle */
static __inline__ s32 packTriangle(s32 r, s32 g, s32 b) {
    s32 high = ((b << 16) & 0xFF0000);
    s32 low = ((g << 8) & 0xFF00) | 0x20000000;

    return high | low | (r & 0xFF);
}

void func_80126CEC(Bri2Body_80126F18 *obj) {
    TriangleScratch *tri = (TriangleScratch *) 0x1F800000;
    POLY_F3 *prim;
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        tri->r[i] = obj->r[i];
        tri->g[i] = obj->g[i];
        tri->b[i] = obj->b[i];
    }
    if (obj->unk8 == 1) {
        prim = (POLY_F3 *) D_8009C08C;
        tri->x[0] = obj->x;
        tri->y[0] = obj->y;
        tri->x[1] = obj->x;
        tri->y[1] = obj->y - 0xa;
        tri->x[2] = obj->x - 0xa;
        tri->y[2] = obj->y;
        prim->x0 = tri->x[0];
        prim->y0 = tri->y[0];
        prim->x1 = tri->x[1];
        prim->y1 = tri->y[1];
        prim->x2 = tri->x[2];
        prim->y2 = tri->y[2];
        *(s32 *) &prim->r0 = packTriangle(tri->r[0], tri->g[0], tri->b[0]);
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 4);
        }
        prim++;
        for (j = 1; j < 3; j++) {
            tri->x[0] += 0x14;
            tri->y[0] += 0x14;
            tri->x[1] += 0x14;
            tri->y[1] += 0x14;
            tri->x[2] += 0x14;
            tri->y[2] += 0x14;
            prim->x0 = tri->x[0];
            prim->y0 = tri->y[0];
            prim->x1 = tri->x[1];
            prim->y1 = tri->y[1];
            prim->x2 = tri->x[2];
            prim->y2 = tri->y[2];
            *(s32 *) &prim->r0 = packTriangle(tri->r[j], tri->g[j], tri->b[j]);
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, prim, 4);
            }
            prim++;
        }
        D_8009C08C = (u8 *) prim;
    }
}

static __inline__ void initGlow(Bri2Body_80126F18 *p, s32 x, s32 y, s32 n) {
    s32 i;

    p->x = x;
    p->y = y;
    for (i = 0; i < 3; i++) {
        p->r[i] = 0x80;
        p->g[i] = 0;
        p->b[i] = 0;
    }
    p->unk8 = 0;
    p->unkC = n;
}

void *func_80126F18(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Bri2Body_80126F18 *obj = func_8007A198(arg0, sizeof(Bri2Body_80126F18), func_80126C14, func_80126CEC, 0);

    initGlow(obj, arg1, arg2, arg3);
    return obj;
}

void func_80126FAC(Callout *arg0) {
    LINE_F2 *prim;
    u8 *ot;
    s32 x;
    s32 y;

    if (arg0->state == 1 && func_800799AC(D_80120A74, &arg0->x0) != 0) {
        arg0->x1 = arg0->x0 + 130;
        arg0->y1 = arg0->y0 - 70;
        func_8003D3B8();
        func_8003D22C(5, 0);
        x = arg0->x1 + 24;
        y = arg0->y1 - 16;
        func_8003D2EC(0x2020E0);
        func_8003D194(x, y);
        func_8003CAE0(D_80120A80);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = arg0->x0;
        prim->y0 = arg0->y0;
        prim->x1 = arg0->x1;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = arg0->x1;
        prim->y0 = arg0->y1;
        prim->x1 = arg0->x1 + 150;
        D_8009C08C = (u8 *) prim;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
}

void *func_80127114(Obj28_4 *arg0, s32 arg1) {
    CalloutTimer *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(CalloutTimer), func_80127168, func_80126FAC, 0);
    temp_v0->state = 0;
    temp_v0->delay = arg1;
    temp_v0->x1 = 0;
    temp_v0->y1 = 0;
    temp_v0->x0 = 0;
    temp_v0->y0 = 0;
    return temp_v0;
}

void func_80127168(Obj10_4 *arg0) {
    SoundState *ptr;
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
            ptr = &D_800A7C20;
            if (ptr->disabled == 0) {
                func_8008B910((s32) ptr->banks[1], 1, 0xD);
            }
        }
    }
}

void func_801271D8(Callout *arg0) {
    LINE_F2 *prim;
    u8 *ot;
    s32 x;
    s32 y;

    if (arg0->state == 1 && func_800799AC(D_80120B10, &arg0->x0) != 0) {
        arg0->x1 = arg0->x0 + 130;
        arg0->y1 = arg0->y0 - 70;
        func_8003D3B8();
        func_8003D22C(5, 0);
        x = arg0->x1 + 24;
        y = arg0->y1 - 16;
        func_8003D2EC(0x2020E0);
        func_8003D194(x, y);
        func_8003CAE0(D_80120B1C);
        func_8003D410();
        prim = (LINE_F2 *) D_8009C08C;
        prim->x0 = arg0->x0;
        prim->y0 = arg0->y0;
        prim->x1 = arg0->x1;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        prim++;
        prim->x0 = arg0->x1;
        prim->y0 = arg0->y1;
        prim->x1 = arg0->x1 + 150;
        D_8009C08C = (u8 *) prim;
        prim->y1 = arg0->y1;
        *(s32 *) &prim->r0 = 0x40208020;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x74, prim, 3);
        }
        D_8009C08C = (u8 *) (prim + 1);
    }
}

void *func_80127340(Obj28_4 *arg0, s32 arg1) {
    CalloutTimer *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(CalloutTimer), func_80127394, func_801271D8, 0);
    temp_v0->state = 0;
    temp_v0->delay = arg1;
    temp_v0->x1 = 0;
    temp_v0->y1 = 0;
    temp_v0->x0 = 0;
    temp_v0->y0 = 0;
    return temp_v0;
}

void func_80127394(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

u8 D_801208C0[12] IN_RODATA = { 32, 2, 0, 225, 255, 255, 255, 96, 2, 0, 0, 0 };

u8 D_801208CC[12] IN_RODATA = { 32, 2, 0, 225, 32, 32, 32, 98, 2, 0, 0, 0 };

u8 D_801208D8[12] IN_RODATA = { 28, 2, 0, 225, 0, 124, 46, 127, 136, 0, 28, 0 };

const char D_801208E4[] IN_RODATA = "(%4d)\n";

const char D_801208EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120910[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120928[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012093C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120950[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120968[] IN_RODATA = "(%4d)\n";

const char D_80120970[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120980[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120994[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209AC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209C0[] IN_RODATA = ".%5d, %5d, %5d.\n";

s32 D_801209D4[7] IN_RODATA = { 0x6435255B, 0x3525202C, 0x25202C64, 0x205D6435, 0x29642528, 0x007F000A, 0x20000000 };

const char D_801209F0[] IN_RODATA = "(%4d)\n";

const char D_801209F8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A08[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A1C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A34[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A48[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A5C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120A74[12] IN_RODATA = { 0, 0, 0, 0, 208, 7, 0, 0, 0, 0, 0, 0 };

u8 D_80120A80[12] IN_RODATA = "ETA (98%%)";

const char D_80120A8C[] IN_RODATA = "(%4d)\n";

const char D_80120A94[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120AA4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AB8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AD0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120AE4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120AF8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120B10[12] IN_RODATA = { 0, 0, 0, 0, 208, 7, 0, 0, 0, 0, 0, 0 };

u8 D_80120B1C[8] IN_RODATA = "UNKNOWN";

const char D_80120B24[] IN_RODATA = "(%4d)\n";

const char D_80120B2C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B3C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120B50[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B68[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B7C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B90[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120BA8 IN_RODATA = 0;

void func_801273D0(Bri2Obj_801273D0 *arg0) {
    switch (arg0->unk10) {
    case 0:
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 0x1E;
            arg0->unk10++;
            playSound(1, 4);
        }
        break;
    case 1:
        arg0->unk18 = arg0->unk8 * (0x1E - arg0->unk14) / 30;
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 0xC;
            arg0->unk10++;
            if (arg0->unkC == 1) {
                playSound(1, 5);
            } else {
                playSound(1, 6);
                playSound(0, 2);
            }
        }
        break;
    case 2:
        arg0->unk18 = arg0->unk8;
        if (--arg0->unk14 <= 0) {
            arg0->unk14 = 0xC;
            arg0->unk20 = 0x80;
            arg0->unk10++;
        }
        break;
    case 3:
        if (--arg0->unk14 <= 0) {
            arg0->unk20 = 0xE0;
            arg0->unk14 = 0xC;
            arg0->unk10++;
        }
        break;
    case 4:
        if (--arg0->unk14 <= 0) {
            arg0->unk20 = 0x80;
            arg0->unk10 = 3;
            arg0->unk14 = 0xC;
        }
        break;
    }
}

static __inline__ void setText(s32 x, s32 y, s32 color) {
    func_8003D2EC(color);
    func_8003D194(x, y);
}

void func_801275DC(BRI2Body_801275DC *arg0) {
    s32 state = arg0->unk10;

    if (state == 1) {
        func_8003D3B8();
        func_8003D22C(4, 0);
        setText(arg0->unk0 + 0x78, arg0->unk2, 0xE0E0E0);
        func_8003CAE0(D_80120BC0, arg0->unk4, arg0->unk18);
        func_8003D410();
    } else if (state >= 2) {
        if (state >= 5) {
            return;
        }
        if (arg0->unkC == 1) {
            func_8003D3B8();
            func_8003D22C(4, 0);
            setText(arg0->unk0 + 0x78, arg0->unk2, 0x20E020);
            func_8003CAE0(D_80120BC0, arg0->unk4, arg0->unk18);
            func_8003D22C(5, 0);
            setText(arg0->unk0 + 0x118, arg0->unk2, 0x20E020);
            func_8003CAE0(D_80120BCC);
        } else {
            func_8003D3B8();
            func_8003D22C(4, 0);
            setText(arg0->unk0 + 0x78, arg0->unk2, arg0->unk20);
            func_8003CAE0(D_80120BC0, arg0->unk4, arg0->unk18);
            func_8003D22C(5, 0);
            setText(arg0->unk0 + 0x118, arg0->unk2, arg0->unk20);
            func_8003CAE0(D_80120BD0);
        }
        func_8003D410();
    }
}

void *func_801277A4(Bri2Obj_80122D90 *arg0, Bri2Obj_801277A4 *arg1, s32 arg2) {
    Bri2Obj_801273D0 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801273D0), func_801273D0, func_801275DC, 0);
    temp_v0->unk0 = arg1->unk0;
    temp_v0->unk2 = arg1->unk2;
    temp_v0->unk4 = arg1->unk4;
    temp_v0->unk8 = arg1->unk8;
    temp_v0->unkC = arg1->unkC;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = arg2;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0xE0;
    return temp_v0;
}

u8 D_80120BC0[12] IN_RODATA = "%4d    %4d";

u8 D_80120BCC[4] IN_RODATA = "OK";

u8 D_80120BD0[8] IN_RODATA = "ERROR";

const char D_80120BD8[] IN_RODATA = "(%4d)\n";

const char D_80120BE0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BF0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C04[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C1C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C30[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C44[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120C5C IN_RODATA = 0;

void func_8012783C(Bri2Obj_8012783C *arg0) {
    switch (arg0->unk0) {
    case 0:
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x1E;
            arg0->unk0++;
        }
        break;
    case 1:
        arg0->unk8 = arg0->unk4 * 0x70 / 30;
        arg0->unk9 = arg0->unk4 * 0x70 / 30;
        arg0->unkA = arg0->unk4 * 0x70 / 30;
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x3C;
            arg0->unk0++;
            playSound(0, 0);
            arg0->unk8 = 0x80;
        }
        break;
    case 2:
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x1E;
            arg0->unk0++;
        }
        break;
    case 3:
        arg0->unk8 = arg0->unk4 * 0x80 / 30;
        if (--arg0->unk4 <= 0) {
            arg0->unk0++;
        }
        break;
    case 4:
        if (arg0 != NULL) {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

static __inline__ u32 rgbPrim(u8 r, u8 g, u8 b, u32 code) {
    return (b << 0x10) | ((g << 8) | code) | r;
}

void func_80127A10(Bri2Caption *arg0) {
    if (arg0->state == 1) {
        Bri2Prim copy;
        Bri2Prim prim;
        prim.mode = 0xE1000220;
        prim.color = rgbPrim(arg0->r, arg0->g, arg0->b, 0x62000000);
        prim.size = 2;
        copy = prim;
        func_80037114(&copy, 0, 0x01E00280, copy.color);
        *(Bri2Text *) &prim = *(Bri2Text *) D_80120C74;
        func_80036F18(&prim, 0xF00110, 1, 0x66000080);
    } else if (arg0->state >= 2) {
        if (arg0->state < 4) {
            Bri2Text name;
            name = *(Bri2Text *) D_80120C74;
            func_80036F18(&name, 0xF00110, 1, arg0->r | 0x66000000);
        }
    }
}

void func_80127B34(void *arg0, s32 arg1) {
    Bri2Obj_8012783C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_8012783C), func_8012783C, func_80127A10, 0);
    temp_v0->unk8 = 0x80;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = arg1;
    temp_v0->unk9 = 0;
    temp_v0->unkA = 0;
    temp_v0->unkC = 1;
}

u8 D_80120C74[12] IN_RODATA = { 29, 2, 0, 225, 0, 141, 59, 127, 96, 0, 27, 0 };

const char D_80120C80[] IN_RODATA = "(%4d)\n";

const char D_80120C88[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C98[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120CAC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120CC4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120CD8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120CEC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120D04 IN_RODATA = 0;

void func_80127B90(Bri2Obj_80127B90 *arg0) {
    switch (arg0->unk8) {
    case 0:
    case 1:
    case 2:
    case 3:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0xC;
            arg0->unk8++;
        }
        break;
    case 4:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x1E;
            arg0->unk8++;
        }
        break;
    case 5:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 6:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk14 = 3;
            arg0->unk8++;
        }
        break;
    case 7:
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 9;
            arg0->unkC = 0x3C;
            arg0->unk18 = 3;
        }
        break;
    case 8:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk1C = 1;
            arg0->unk8++;
        }
        break;
    case 9:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0xC;
            arg0->unk1C = 2;
            arg0->unk8++;
        }
        break;
    case 10:
        if (--arg0->unkC <= 0) {
            arg0->unk8 = 9;
            arg0->unkC = 0xC;
            arg0->unk1C = 1;
        }
        break;
    }
}

u8 D_80120D34[8] IN_RODATA = "CHECK";

u8 D_80120D3C[4] IN_RODATA = "DEF";

u8 D_80120D40[4] IN_RODATA = "PRE";

u8 D_80120D44[12] IN_RODATA = "RESULT";

void func_80127D28(Bri2Obj_80127D28 *arg0) {
    func_8003D3B8();
    func_8003D22C(5, 0);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x87, 0x7D);
    func_8003CAE0(D_80120D34);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x138, 0x7D);
    func_8003CAE0(D_80120D3C);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x186, 0x7D);
    func_8003CAE0(D_80120D40);
    func_8003D2EC(0xE0E0E0);
    func_8003D194(0x1C7, 0x7D);
    func_8003CAE0(D_80120D44);
    func_8003D410();
    switch (arg0->unk8) {
    case 0:
        break;
    case 4:
        func_80128188(arg0->unk0, arg0->unk4 + 0x5A, arg0->unk1C);
    case 3:
        func_801280C4(arg0->unk0, arg0->unk4 + 0x3C, arg0->unk18);
    case 2:
        func_80128000(arg0->unk0, arg0->unk4 + 0x1E, arg0->unk14);
    case 1:
        func_80127F3C(arg0->unk0, arg0->unk4, arg0->unk10);
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        func_80127F3C(arg0->unk0, arg0->unk4, arg0->unk10);
        func_80128000(arg0->unk0, arg0->unk4 + 0x1E, arg0->unk14);
        func_801280C4(arg0->unk0, arg0->unk4 + 0x3C, arg0->unk18);
        func_80128188(arg0->unk0, arg0->unk4 + 0x5A, arg0->unk1C);
        break;
    }
}

static __inline__ void initBox(Bri2Body_80127EC8 *p, s32 n) {
    s32 i;

    p->unk0 = 0x78;
    p->unk4 = 0x94;
    p->unk8 = 0;
    p->unkC = n;
    for (i = 4; i >= 0; i--) {
        p->unk10[i] = 0;
    }
}

void *func_80127EC8(Bri2Obj_80122D90 *arg0, s32 arg1) {
    Bri2Body_80127EC8 *obj = func_8007A198(arg0, sizeof(Bri2Body_80127EC8), func_80127B90, func_80127D28, 0);

    initBox(obj, arg1);
    return obj;
}

static __inline__ void drawSprite(void *def, s16 x, s16 y, s32 arg3, s32 color) {
    func_80036F18(def, (y << 0x10) | (x & 0xFFFF), arg3, color);
}

void func_80127F3C(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 r, g, b; } color;
    switch (arg2) {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120D7C, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_80128000(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 r, g, b; } color;
    switch (arg2) {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120D88, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_801280C4(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 r, g, b; } color;
    switch (arg2) {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120D94, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_80128188(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 r, g, b; } color;
    switch (arg2) {
    case 0:
        color.r = 0x80;
        color.g = 0x80;
        color.b = 0x80;
        break;
    case 1:
        color.r = 0x80;
        color.g = 0;
        color.b = 0;
        break;
    case 2:
        color.r = 0xE0;
        color.g = 0;
        color.b = 0;
        break;
    case 3:
        color.r = 0;
        color.g = 0x80;
        color.b = 0;
        break;
    }
    drawSprite(D_80120DA0, arg0, arg1, 1, (color.b << 0x10) | 0x64000000 | (color.g << 8) | color.r);
}

void func_80128264(Bri2Zoom *obj) {
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 0;
            obj->state++;
            playSound(1, 0xB);
        }
        break;
    case 1:
        if (--obj->timer <= 0) {
            obj->timer = 0x18;
            obj->state++;
        }
        break;
    case 2:
        obj->x[0] = obj->targetX * obj->timer / 0x18;
        obj->x[1] = (0x280 - obj->targetX) * (0x18 - obj->timer) / 0x18 + obj->targetX;
        obj->x[2] = obj->targetX * obj->timer / 0x18;
        obj->x[3] = (0x280 - obj->targetX) * (0x18 - obj->timer) / 0x18 + obj->targetX;
        obj->y[0] = obj->targetY * obj->timer / 0x18;
        obj->y[1] = obj->targetY * obj->timer / 0x18;
        obj->y[2] = (0x1E0 - obj->targetY) * (0x18 - obj->timer) / 0x18 + obj->targetY;
        obj->y[3] = (0x1E0 - obj->targetY) * (0x18 - obj->timer) / 0x18 + obj->targetY;
        if (--obj->timer <= 0) {
            obj->timer = 0x12;
            obj->state++;
        }
        break;
    }
}

static __inline__ s32 packSize(s16 w, s32 h) {
    return (h << 0x10) | w;
}

static __inline__ s32 packPos(u16 x, s32 y) {
    return x | (y << 0x10);
}

static __inline__ void fillBox(ScreenBox *box, s32 color, s32 mode) {
    u16 y = box->top;
    u16 x = box->left;

    func_80037080(packPos(x, y), packSize(box->right - x, box->bottom - y), color, mode);
}

static __inline__ void drawInBox(ScreenBox *box, Image *image) {
    u16 y = box->top;
    u16 x = box->left;

    func_80037114(image, packPos(x, y), packSize(box->right - x, box->bottom - y), image->uvClut);
}

void func_80128534(Bri2Zoom *arg0) {
    switch (arg0->state) {
    case 1:
        fillBox((ScreenBox *) arg0, 0x4C008000, 2);
        break;
    case 2:
        fillBox((ScreenBox *) arg0, 0x4C008000, 2);
        drawInBox((ScreenBox *) arg0, (Image *) D_80120E3C);
        break;
    case 3:
        func_80037114(&D_80120E48, 0, 0x01E00280, D_80120E48.unk4);
        break;
    }
}

void *func_80128670(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Bri2Zoom *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Zoom), func_80128264, func_80128534, 0);
    temp_v0->targetX = arg1;
    temp_v0->targetY = arg2;
    temp_v0->x[0] = arg1;
    temp_v0->y[0] = arg2;
    temp_v0->x[1] = arg1;
    temp_v0->y[1] = arg2;
    temp_v0->x[2] = arg1;
    temp_v0->y[2] = arg2;
    temp_v0->x[3] = arg1;
    temp_v0->y[3] = arg2;
    temp_v0->state = 0;
    temp_v0->timer = arg3;
    return temp_v0;
}

u8 D_80120D7C[12] IN_RODATA = { 29, 2, 0, 225, 112, 0, 121, 127, 96, 0, 20, 0 };

u8 D_80120D88[12] IN_RODATA = { 29, 2, 0, 225, 112, 31, 121, 127, 96, 0, 20, 0 };

u8 D_80120D94[12] IN_RODATA = { 29, 2, 0, 225, 112, 61, 121, 127, 96, 0, 20, 0 };

u8 D_80120DA0[24] IN_RODATA = { 29, 2, 0, 225, 112, 91, 121, 127, 96, 0, 20, 0, 29, 2, 0, 225, 112, 121, 121, 127, 96, 0, 19, 0 };

const char D_80120DB8[] IN_RODATA = "(%4d)\n";

const char D_80120DC0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120DD0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120DE4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120DFC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120E10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120E24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120E3C[12] IN_RODATA = { 32, 2, 0, 225, 0, 8, 0, 96, 2, 0, 0, 0 };

Bri2Obj_80120E48 D_80120E48 IN_RODATA = { { 32, 2, 0, 225 }, 0x60000800 };

s32 D_80120E50 IN_RODATA = 2;

const char D_80120E54[] IN_RODATA = "(%4d)\n";

const char D_80120E5C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120E6C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120E80[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120E98[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120EAC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120EC0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120ED8 IN_RODATA = 0;

void func_801286F4(Obj28_4 *arg0) {
    switch (arg0->unk4) {
    case 0:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0xC;
            arg0->unk4++;
            arg0->unk24 = func_80127340(arg0, 0);
        }
        break;
    case 1:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0xB4;
            arg0->unk4++;
        }
        break;
    case 2:
        arg0->unk0 = 0;
        if (--arg0->unkC <= 0) {
            playSound(0, 4);
            arg0->unkC = 0x78;
            arg0->unk4++;
            if (arg0->unk24 != NULL) {
                TASK(arg0->unk24)->update = 0;
            }
            arg0->unk20 = func_80127114(arg0, 0);
        }
        if (--arg0->unk10 <= 0) {
            arg0->unk10 = 0x1E;
            arg0->unk0 = 1;
            arg0->unk14++;
            playSound(1, 0xC);
        }
        break;
    case 3:
        if (--arg0->unkC <= 0) {
            arg0->unkC = 0x3C;
            arg0->unk4++;
        }
        break;
    case 4:
        if (--arg0->unkC <= 0) {
            if (arg0 != NULL) {
                TASK(arg0)->update = 0;
            }
        }
        break;
    }
    switch (arg0->unk8) {
    case 0:
        if (--arg0->unk18 <= 0) {
            arg0->unk10 = 3;
            arg0->unk8++;
            playSound(1, 5);
        }
        break;
    case 1:
        if (--arg0->unk18 <= 0) {
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 2:
        if (--arg0->unk18 <= 0) {
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 3:
        if (--arg0->unk18 <= 0) {
            arg0->unk10 = 3;
            arg0->unk8++;
        }
        break;
    case 4:
        if (arg0->unk4 == 3) {
            arg0->unk8++;
        }
        break;
    case 5:
        break;
    }
}

static __inline__ void setTextAt(s32 x, s32 y, s32 color) {
    func_8003D2EC(color);
    func_8003D194(x, y);
}

u8 D_80120F0C[36] IN_RODATA = " diameter             : checking";

u8 D_80120F30[44] IN_RODATA = " atmosphere           : oxygen   checking";

u8 D_80120F5C[44] IN_RODATA = "                        ozone    checking";

u8 D_80120F88[44] IN_RODATA = "                        others   checking";

u8 D_80120FB4[36] IN_RODATA = " gravity acceleration : checking";

u8 D_80120FD8[36] IN_RODATA = " inertial mass        : checking";

u8 D_80120FFC[20] IN_RODATA = "QUICK INSPECTION";

u8 D_80121010[40] IN_RODATA = "COMPLEMENT : Final caution level being";

u8 D_80121038[36] IN_RODATA = " diameter             : 8,546(km)";

u8 D_8012105C[48] IN_RODATA = " atmosphere           : oxygen   under 0.21%%";

u8 D_8012108C[48] IN_RODATA = "                        ozone    under 0.01%%";

u8 D_801210BC[36] IN_RODATA = " gravity acceleration : 6.52(m/s2)";

u8 D_801210E0[40] IN_RODATA = " inertial mass        : 3.9824(10e24kg)";

u8 D_80121108[12] IN_RODATA = "ANALYZING";

u8 D_80121114[4] IN_RODATA = ".";

u8 D_80121118[12] IN_RODATA = "RECOGNITION";

void func_801289C4(Bri2TextPage *obj) {
    s32 i;

    switch (obj->page) {
    case 3:
    case 4:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x59, 0x20E020);
        func_8003CAE0(D_80120F0C);
        setTextAt(0x3C, 0x63, 0x20E020);
        func_8003CAE0(D_80120F30);
        setTextAt(0x3C, 0x6D, 0x20E020);
        func_8003CAE0(D_80120F5C);
        setTextAt(0x3C, 0x77, 0x20E020);
        func_8003CAE0(D_80120F88);
        func_8003D410();
        /* fallthrough */
    case 2:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x41, 0x20E020);
        func_8003CAE0(D_80120FB4);
        setTextAt(0x3C, 0x4D, 0x20E020);
        func_8003CAE0(D_80120FD8);
        func_8003D410();
        goto last;
    case 5:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x136, 0x20E020);
        func_8003CAE0(D_80121010);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x59, 0x20E020);
        func_8003CAE0(D_80121038);
        setTextAt(0x3C, 0x63, 0x20E020);
        func_8003CAE0(D_8012105C);
        setTextAt(0x3C, 0x6D, 0x20E020);
        func_8003CAE0(D_8012108C);
        setTextAt(0x3C, 0x77, 0x20E020);
        func_8003CAE0(D_80120F88);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x41, 0x20E020);
        func_8003CAE0(D_801210BC);
        setTextAt(0x3C, 0x4D, 0x20E020);
        func_8003CAE0(D_801210E0);
        func_8003D410();
        /* fallthrough */
    case 1:
    last:
        func_8003D3B8();
        func_8003D22C(0, 0);
        setTextAt(0x3C, 0x33, 0x20E020);
        func_8003CAE0(D_80120FFC);
        func_8003D410();
        break;
    }
    func_8003D3B8();
    func_8003D22C(5, 0);
    setTextAt(0x1E0, 0x96, 0x2020E0);
    func_8003CAE0(D_80121108);
    func_8003D410();
    switch (obj->step) {
    case 2:
        func_8003D3B8();
        func_8003D22C(5, 0);
        for (i = 0; i < obj->dots; i++) {
            setTextAt(0x1E0 + i * 10, 0xC8, 0x2020E0);
            func_8003CAE0(D_80121114);
        }
        func_8003D410();
        break;
    case 3:
    case 4:
        func_8003D3B8();
        func_8003D22C(5, 0);
        setTextAt(0x1E0, 0xC8, 0x2020E0);
        func_8003CAE0(D_80121118);
        func_8003D410();
        break;
    }
}

const char D_80121138[] IN_RODATA = "(%4d)\n";

const char D_80121140[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121150[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121164[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012117C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121190[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801211A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801211BC[12] IN_RODATA = "ENEMY DATA";

u8 D_801211C8[20] IN_RODATA = "TYPE   : UNKNOWN";

u8 D_801211DC[20] IN_RODATA = "Length : UNKNOWN";

u8 D_801211F0[20] IN_RODATA = "Height : UNKNOWN";

u8 D_80121204[20] IN_RODATA = "Arms   : UNKNOWN";

const char D_80121218[] IN_RODATA = "(%4d)\n";

const char D_80121220[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121230[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121244[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012125C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121270[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121284[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Image D_8012129C IN_RODATA = { 0xE100021B, 0x52EC0000, 0x004B0038 };

u8 D_801212A8[16] IN_RODATA = "coordinates:";

u8 D_801212B8[4] IN_RODATA = "AD";

u8 D_801212BC[4] IN_RODATA = "%d";

u8 D_801212C0[12] IN_RODATA = "X AXIS :";

u8 D_801212CC[12] IN_RODATA = "Y AXIS :";

u8 D_801212D8[12] IN_RODATA = "Z AXIS :";

const char D_801212E4[] IN_RODATA = "(%4d)\n";

const char D_801212EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801212FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121310[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121328[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012133C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121350[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121368[12] IN_RODATA = { 28, 2, 0, 225, 0, 196, 110, 127, 184, 0, 15, 0 };

const char D_80121374[] IN_RODATA = "(%4d)\n";

const char D_8012137C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012138C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801213A0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801213B8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801213CC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801213E0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Clip D_801213F8 IN_RODATA = { 0xE1000220, 0x62404040, 2 };

const char D_80121404[] IN_RODATA = "(%4d)\n";

const char D_8012140C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012141C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121430[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121448[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012145C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121470[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121488[12] IN_RODATA = { 28, 2, 0, 225, 128, 211, 54, 127, 104, 0, 28, 0 };

u8 D_80121494[12] IN_RODATA = { 29, 2, 0, 225, 0, 141, 59, 127, 96, 0, 27, 0 };

const char D_801214A0[] IN_RODATA = "(%4d)\n";

const char D_801214A8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801214B8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801214CC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801214E4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801214F8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012150C[24] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void *func_80128DD8(void *arg0, s32 arg1) {
    Obj28_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj28_4), func_801286F4, func_801289C4, 0);
    temp_v0->unk4 = 0;
    temp_v0->unkC = arg1;
    temp_v0->unk10 = 0x1E;
    temp_v0->unk14 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk18 = 0x1E;
    temp_v0->unk0 = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    return temp_v0;
}

void func_80128E3C(s32 *arg0) {
    if (*arg0 == 1) {
        func_8003D3B8();
        func_8003D22C(5, 0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x46, 0x46);
        func_8003CAE0(D_801211BC);
        func_8003D22C(0, 0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x69);
        func_8003CAE0(D_801211C8);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x73);
        func_8003CAE0(D_801211DC);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x7D);
        func_8003CAE0(D_801211F0);
        func_8003D2EC(0x2020E0);
        func_8003D194(0x54, 0x87);
        func_8003CAE0(D_80121204);
        func_8003D410();
    }
}

void *func_80128F40(void *arg0, s32 arg1) {
    Bri2Obj_80128F84 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80128F84), func_80128F84, func_80128E3C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = arg1;
    return temp_v0;
}

void func_80128F84(Bri2Obj_80128F84 *arg0) {
    switch (arg0->unk0) {
    case 0:
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x10E;
            arg0->unk0++;
        }
        break;
    case 1:
        if (--arg0->unk4 <= 0) {
            arg0->unk4 = 0x258;
            
        }
        break;
    case 2:
        if (--arg0->unk4 <= 0) {
            arg0->unk0++;
        }
        break;
    case 3:
        TASK(arg0)->update = 0;
        break;
    }
}

void func_80129040(ResultPanel *arg0) {
    switch (arg0->state) {
    case 0:
        if (--arg0->timer <= 0) {
            arg0->timer = 0x3C;
            arg0->state++;
        }
        break;
    case 1:
        if (--arg0->timer <= 0) {
            arg0->state++;
        }
        break;
    case 2:
        if (--arg0->timer <= 0) {
            arg0->state++;
        }
        break;
    case 3:
        if (--arg0->timer <= 0) {
            arg0->state = 1;
        }
        break;
    }
}

static __inline__ void setPanelTextAt(s32 x, s32 y, s32 color) {
    func_8003D2EC(color);
    func_8003D194(x, y);
}

void func_80129110(ResultPanel *obj) {
    LINE_F2 *line;
    s32 i;
    s32 state = obj->state;

    if (state >= 4) {
        return;
    }
    if (state > 0) {
        Image title = D_8012129C;

        func_80036F18(&title, 0x15E0172, 1, 0x66808080);
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x20, obj->y - 9, 0xC0C000);
        func_8003CAE0(D_801212A8);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(1, 0);
        setPanelTextAt(obj->x + 0x32, obj->y + 0x3, 0x2020E0);
        func_8003CAE0(D_801212B8);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(4, 0);
        setPanelTextAt(obj->x + 0x50, obj->y + 0x3, 0x2020E0);
        func_8003CAE0(D_801212BC, obj->stage);
        func_8003D410();
        for (i = 0; i < 2; i++) {
            s32 top = i - 4;
            s32 bottom = i + 0x4B;
            LINE_F5 *outline;

            line = (LINE_F2 *) D_8009C08C;
            outline = (LINE_F5 *) line;
            outline->x0 = obj->x + 0x9B;
            outline->y0 = obj->y + top;
            outline->x1 = obj->x + 0x9B;
            outline->y1 = obj->y + bottom;
            outline->x2 = obj->x;
            outline->y2 = obj->y + bottom;
            outline->x3 = obj->x;
            outline->y3 = obj->y + top;
            outline->x4 = obj->x + 0x16;
            outline->y4 = obj->y + top;
            *(s32 *) &outline->r0 = 0x48808000;
            outline->pad = 0x55555555;
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, outline, 7);
            }
            D_8009C08C = (u8 *) (outline + 1);
            line = (LINE_F2 *) D_8009C08C;
            line->x0 = obj->x + 0x9B;
            line->y0 = obj->y + top;
            line->x1 = obj->x + 0x85;
            line->y1 = obj->y + top;
            *(s32 *) &line->r0 = 0x40808000;
            {
                u8 *ot = D_8009C058;
                addPrimFast(ot + 0x74, line, 3);
            }
            D_8009C08C = (u8 *) (line + 1);
        }
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x19, 0x2020E0);
        func_8003CAE0(D_801212C0);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x19, 0x20E020);
        func_8003CAE0(D_801212BC, obj->times[0] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x28, 0x2020E0);
        func_8003CAE0(D_801212CC);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x28, 0x20E020);
        func_8003CAE0(D_801212BC, obj->times[1] + 0x948);
        func_8003D410();
        func_8003D3B8();
        func_8003D22C(0, 0);
        setPanelTextAt(obj->x + 0x18, obj->y + 0x37, 0x2020E0);
        func_8003CAE0(D_801212D8);
        setPanelTextAt(obj->x + 0x60, obj->y + 0x37, 0x20E020);
        func_8003CAE0(D_801212BC, obj->times[2] + 0x948);
        func_8003D410();
    }
}

void *func_80129580(void *arg0, Obj8_6 *arg1, s32 arg2, s32 arg3) {
    ResultPanel *panel;

    panel = func_8007A198(arg0, sizeof(ResultPanel), func_80129040, func_80129110, 0);
    panel->state = 0;
    panel->timer = arg3;
    panel->x = arg1->unk0;
    panel->y = arg1->unk2;
    panel->stage = arg1->unk4;
    panel->times = (s32 *) arg2;
    return panel;
}

void *func_80129600(void *arg0, s32 arg1) {
    Obj10_4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj10_4), func_80129654, func_80129690, 0);
    temp_v0->unk0 = 0x32;
    temp_v0->unk4 = 0x14;
    temp_v0->unk8 = 0;
    temp_v0->unkC = arg1;
    return temp_v0;
}

void func_80129654(Obj10_4 *arg0) {
    s32 temp_v0;

    if (arg0->unk8 == 0) {
        temp_v0 = arg0->unkC - 1;
        arg0->unkC = temp_v0;
        if (temp_v0 <= 0) {
            arg0->unk8 = (s32) (arg0->unk8 + 1);
        }
    }
}

void func_80129690(Obj10_4 *arg0) {
    switch (arg0->unk8) {
    case 0:
        break;
    case 1: {
        Vec3 sp10 = *(Vec3 *) D_80121368;
        func_80036F18(&sp10, ((u16) arg0->unk4 << 0x10) | (u16) arg0->unk0, 1, 0x64808080);
        break;
    }
    }
}

void func_80129700(ShakyBox *obj) {
    s32 i;

    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->timer = 0xB4;
            obj->state++;
        }
        break;
    case 1:
        for (i = 0; i < 4; i++) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                pushAxis(&obj->parts[i].x, 0x1638E38);
            }
            if (((nextRandom() >> 0x10) & 3) == 0) {
                pushAxis(&obj->parts[i].y, 0x1638E38);
            }
            pullPoint(&obj->parts[i], 0, 0, 0x28, 0x28);
            movePoint(&obj->parts[i], 0x199);
            clampPoint(&obj->parts[i], 0xC8000);
        }
        if (--obj->timer <= 0) {
            obj->timer = 0xEA24;
            obj->state++;
            resetPoints(obj);
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->state++;
        }
        break;
    }
}

static __inline__ s32 offset(s32 v, s32 k) {
    return (v >> 12) + k;
}

void func_801299DC(ShakyBox *arg0) {
    PolyFT4 *prim;
    u8 *ot;

    if (arg0->state == 2) {
        Clip clip = D_801213F8;
        func_80037114(&clip, 0, 0x1E00280, clip.color);
    }
    if (arg0->state == 0) {
        return;
    }
    if (arg0->state < 0) {
        return;
    }
    if (arg0->state < 4) {
        prim = (PolyFT4 *) D_8009C08C;
        prim->r = 0x40;
        prim->g = 0;
        prim->b = 0;
        prim->code = 0x2E;
        prim->x0 = arg0->x - (arg0->parts[0].y.pos >> 12);
        prim->y0 = arg0->y - (arg0->parts[0].x.pos >> 12);
        prim->x1 = arg0->x + offset(arg0->parts[1].y.pos, 0x60);
        prim->y1 = arg0->y - (arg0->parts[1].x.pos >> 12);
        prim->x2 = arg0->x - (arg0->parts[2].y.pos >> 12);
        prim->y2 = arg0->y + offset(arg0->parts[2].x.pos, 0x1B);
        prim->x3 = arg0->x + offset(arg0->parts[3].y.pos, 0x60);
        prim->y3 = arg0->y + offset(arg0->parts[3].x.pos, 0x1B);
        prim->u0 = 0;
        prim->v0 = 0x8D;
        prim->clut = 0x7F3B;
        prim->u1 = 0x60;
        prim->v1 = 0x8D;
        prim->tpage = 0x3D;
        prim->u2 = 0;
        prim->v2 = 0xA8;
        prim->u3 = 0x60;
        prim->v3 = 0xA8;
        ot = D_8009C058;
        addPrimFast(ot + 0x74, prim, 9);
        D_8009C08C = (u8 *) (prim + 1);
    }
}

static __inline__ void initParts(ShakyBox *p, s32 n) {
    s32 i;

    p->x = 0x110;
    p->y = 0xF0;
    p->state = 0;
    p->timer = n;
    for (i = 0; i < 4; i++) {
        p->parts[i].x.accel = 0;
        p->parts[i].x.speed = 0;
        p->parts[i].x.pos = 0;
        p->parts[i].y.accel = 0;
        p->parts[i].y.speed = 0;
        p->parts[i].y.pos = 0;
    }
}

void *func_80129B90(void *arg0, s32 arg1) {
    ShakyBox *obj = func_8007A198(arg0, sizeof(ShakyBox), func_80129700, func_801299DC, 0);

    initParts(obj, arg1);
    return obj;
}

static __inline__ void pullAxis(ScreenAxis *axis, s32 pos, s32 strength) {
    s32 pull = pos - axis->pos;

    pull *= strength;
    axis->accel += pull;
}

static __inline__ void moveAxis(ScreenAxis *axis, s32 factor) {
    axis->speed += axis->accel;
    axis->speed -= scaleFixed(axis->speed, factor);
    axis->pos += axis->speed >> 12;
    axis->accel = 0;
}

void func_80129C1C(ShakyLine *obj) {
    switch (obj->state) {
    case 0:
        if (--obj->timer <= 0) {
            obj->state++;
        }
        break;
    case 1:
        if (((nextRandom() >> 0x10) & 7) == 0) {
            pushAxis(&obj->y, 0x58E38E);
        }
        pullAxis(&obj->y, 0, 0xCC);
        moveAxis(&obj->y, 0x199);
        if (obj->y.pos > 0xC8000) {
            obj->y.pos = 0xC8000;
            obj->y.speed = 0;
            obj->y.accel = 0;
        }
        if (obj->y.pos < 0) {
            obj->y.pos = 0;
            obj->y.speed = 0;
            obj->y.accel = 0;
        }
        break;
    }
}

void func_80129D50(Bri2Obj_80129C1C *arg0) {
    Vec3 sp10;
    Vec3 sp20;

    if (arg0->unk14 == 1) {
        sp10 = *(Vec3 *) D_80121488;
        func_80036F18(&sp10, (((u16) arg0->unk10 - ((s32) arg0->unk8 >> 0xC)) << 0x10) | (u16) arg0->unkC, 1, 0x64000080);
        sp20 = *(Vec3 *) D_80121494;
        func_80036F18(&sp20, (((u16) arg0->unk10 - ((s32) arg0->unk8 >> 0xC)) << 0x10) | 0xAA, 1, 0x64000080);
    }
}

void *func_80129E18(void *arg0, s32 arg1) {
    Bri2Obj_80129C1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_80129C1C), func_80129C1C, func_80129D50, 0);
    temp_v0->unkC = 0x32;
    temp_v0->unk10 = 0x17C;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    return temp_v0;
}

void func_80129E78(ShakyBox *obj) {
    s32 i;

    switch (obj->state) {
    case 0:
        obj->state = 1;
        break;
    case 1:
        for (i = 0; i < 4; i++) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                pushAxis(&obj->parts[i].x, 0x58E38E);
            }
            if (((nextRandom() >> 0x10) & 7) == 0) {
                pushAxis(&obj->parts[i].y, 0x1BC71C7);
            }
            pullPoint(&obj->parts[i], 0, 0, 0xA3, 0xA3);
            movePoint(&obj->parts[i], 0x199);
            clampPoint(&obj->parts[i], 0xC8000);
        }
        if (--obj->timer <= 0) {
            obj->state++;
            resetPoints(obj);
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            movePoint(&obj->parts[i], 0x4CC);
        }
        break;
    }
}

void func_8012A1A4(ShakyBox *obj) {
    PolyFT4 *prim;
    u8 *ot;

    if (obj->state == 0) {
        return;
    }
    if (obj->state < 0) {
        return;
    }
    if (obj->state < 3) {
        prim = (PolyFT4 *) D_8009C08C;
        prim->r = 0x40;
        prim->g = 0;
        prim->b = 0;
        prim->code = 0x2E;
        prim->x0 = obj->x - (obj->parts[0].y.pos >> 12);
        prim->y0 = obj->y - (obj->parts[0].x.pos >> 12);
        prim->x1 = obj->x + offset(obj->parts[1].y.pos, 0x68);
        prim->y1 = obj->y - (obj->parts[1].x.pos >> 12);
        prim->x2 = obj->x - (obj->parts[2].y.pos >> 12);
        prim->y2 = obj->y + offset(obj->parts[2].x.pos, 0x1C);
        prim->x3 = obj->x + offset(obj->parts[3].y.pos, 0x68);
        prim->y3 = obj->y + offset(obj->parts[3].x.pos, 0x1C);
        prim->u0 = 0x80;
        prim->v0 = 0xD3;
        prim->clut = 0x7F36;
        prim->u1 = 0xE8;
        prim->v1 = 0xD3;
        prim->tpage = 0x3C;
        prim->u2 = 0x80;
        prim->v2 = 0xEF;
        prim->u3 = 0xE8;
        prim->v3 = 0xEF;
        {
            u8 *table = D_8009C058;

            addPrimFast(table + 0x74, prim, 9);
        }
        prim++;
        prim->r = 0x40;
        prim->g = 0;
        prim->b = 0;
        prim->code = 0x2E;
        prim->x0 = 0xAA - (obj->parts[0].y.pos >> 12);
        prim->y0 = 0x17C - (obj->parts[0].x.pos >> 12);
        prim->x1 = 0xAA + offset(obj->parts[1].y.pos, 0x60);
        prim->y1 = 0x17C - (obj->parts[1].x.pos >> 12);
        prim->x2 = 0xAA - (obj->parts[2].y.pos >> 12);
        prim->y2 = 0x17C + offset(obj->parts[2].x.pos, 0x1B);
        prim->x3 = 0xAA + offset(obj->parts[3].y.pos, 0x60);
        prim->y3 = 0x17C + offset(obj->parts[3].x.pos, 0x1B);
        prim->u0 = 0;
        prim->v0 = 0x8D;
        prim->clut = 0x7F3B;
        prim->u1 = 0x60;
        prim->v1 = 0x8D;
        prim->tpage = 0x3D;
        prim->u2 = 0;
        prim->v2 = 0xA8;
        prim->u3 = 0x60;
        prim->v3 = 0xA8;
        {
            u8 *table = D_8009C058;

            addPrimFast(table + 0x74, prim, 9);
        }
        prim++;
        D_8009C08C = (u8 *) prim;
    }
}

static __inline__ void initPartsB(ShakyBox *p, s32 n) {
    s32 i;

    p->x = 0x32;
    p->y = 0x17C;
    p->state = 0;
    p->timer = n;
    for (i = 0; i < 4; i++) {
        p->parts[i].x.accel = 0;
        p->parts[i].x.speed = 0;
        p->parts[i].x.pos = 0;
        p->parts[i].y.accel = 0;
        p->parts[i].y.speed = 0;
        p->parts[i].y.pos = 0;
    }
}

void *func_8012A400(void *arg0, s32 arg1) {
    ShakyBox *obj = func_8007A198(arg0, sizeof(ShakyBox), func_80129E78, func_8012A1A4, 0);

    initPartsB(obj, arg1 - 0x30);
    return obj;
}
