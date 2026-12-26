#include "common.h"
#include "v5.h"

s32 D_80120000 IN_RODATA = 23;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[480] IN_RODATA = {
#include "assets/v5/D_80120088.inc"
};

s32 D_80120808 IN_RODATA = 0;

s32 D_8012080C[20] IN_RODATA = {
    2188, 4376, 6564, 9808, 11996, 14184, 18420, 19264, 20108, 21304, 22500, 23344, 24188, 24888, 25588,
    26080, 27276, 28472, 30772, 32432,
};

u8 D_8012085C[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_8012086C[12] IN_RODATA = { 136, 0, 18, 128, 120, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120878[] IN_RODATA = "(%4d)\n";

const char D_80120880[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120890[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208A4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208BC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208D0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208E4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801208FC IN_RODATA = 0x22208080;

s32 D_80120900[4] IN_RODATA = { 204, 1024, 30, 0xE1000220 };

const char D_80120910[] IN_RODATA = "(%4d)\n";

const char D_80120918[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120928[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012093C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120954[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120968[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012097C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80120994 IN_RODATA = { 128, 255, 255, 82 };

s32 D_80120998 IN_RODATA = 0x52000000;

const char D_8012099C[] IN_RODATA = "(%4d)\n";

const char D_801209A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A08[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A20[8] IN_RODATA = { 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF };

s32 D_80120A40[8] IN_RODATA = { 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF };

TrailDef D_80120A60 IN_RODATA = { (s32)&D_80120A20, 0, { 0, 1, 0 } };

TrailDef D_80120A68 IN_RODATA = { (s32)&D_80120A40, 0, { 0, 1, 0 } };

u8 D_80120A70[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

const char D_80120A7C[] IN_RODATA = "(%4d)\n";

const char D_80120A84[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A94[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AA8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AC0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120AD4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120AE8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120B00[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_80120B10[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_80120B30[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_80120B40[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_80120B60[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120B84[18] IN_RODATA = {
    0x00060000, 63301, 0, 1900, 0, 59333, 0x00030000, 5476, 0x13BAF7ED, 64818, 0x08AEED02, 824,
    0xF752EC5B, 1640, 0xEC8AF7B5, 1854, 0x0043F894, 190,
};

V5WallDef D_80120BCC[3] IN_RODATA = {
    { 4, (void *)&D_80120B00, (void *)&D_80120B10, 28488 },
    { 4, (void *)&D_80120B30, (void *)&D_80120B40, 30788 },
    { 9, (void *)&D_80120B60, (void *)&D_80120B84, 32448 },
};

u8 D_80120BFC[20] IN_RODATA = { 88, 96, 112, 36, 51, 1, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80120C10[] IN_RODATA = "(%4d)\n";

const char D_80120C18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C94[200] IN_RODATA = {
    124, 43, 18, 128, 0, 0, 2, 0, 132, 43, 18, 128, 0, 128, 0, 0, 140, 44, 18, 128, 0, 128, 0, 0, 152, 45,
    18, 128, 0, 128, 0, 0, 160, 46, 18, 128, 0, 128, 0, 0, 168, 47, 18, 128, 0, 128, 0, 0, 180, 48, 18,
    128, 0, 128, 0, 0, 192, 49, 18, 128, 0, 128, 0, 0, 200, 50, 18, 128, 0, 128, 0, 0, 208, 51, 18, 128,
    0, 128, 0, 0, 216, 52, 18, 128, 0, 128, 0, 0, 220, 53, 18, 128, 0, 128, 0, 0, 224, 54, 18, 128, 0,
    128, 0, 0, 232, 55, 18, 128, 0, 128, 0, 0, 240, 56, 18, 128, 0, 128, 0, 0, 248, 57, 18, 128, 0, 128,
    0, 0, 4, 59, 18, 128, 0, 128, 0, 0, 4, 60, 18, 128, 0, 128, 0, 0, 12, 61, 18, 128, 0, 128, 0, 0, 20,
    62, 18, 128, 0, 128, 0, 0, 28, 63, 18, 128, 0, 128, 0, 0, 32, 64, 18, 128, 0, 128, 0, 0, 124, 43, 18,
    128, 0, 0, 1, 0, 0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120D5C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D6C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D80[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D98[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120DAC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120DC0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120DD8[288] IN_RODATA = {
#include "assets/v5/D_80120DD8.inc"
};

u8 D_80120EF8[4] IN_RODATA = { 0 };

const char D_80120EFC[] IN_RODATA = "(%4d)\n";

const char D_80120F04[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120F14[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120F28[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120F40[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120F54[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120F68[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120F80[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120F8C[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120F94[8] IN_RODATA = { 255, 128, 16, 58, 0, 0, 0, 58 };

void func_80120F9C(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(2);
    func_8008A8E0(0x46, 0x46);
    playSoundB(4, 0);
    func_800769C0(D_8012085C, 4, 0xA53C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_80124048(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_8012086C);
}

void func_80121148(void) {
    func_80067244(&D_80120808, 0x15, D_8009C03C);
    setMainTask(func_80120F9C);
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

static __inline__ void initGlow(V5Obj_801212C0_3 *obj, s32 size, s32 strength) {
    obj->unkC = 1;
    obj->unkD = 0;
    obj->unkE = 0;
    obj->unkF = 0;
    obj->unk10 = strength;
    obj->unk12 = 0;
    obj->unk14 = 0;
    obj->unk18 = 0;
    obj->unk1C = obj;
    obj->unk20 = size;
    obj->unk24 = 1;
}

void func_801211A8(void *arg0, s32 arg1, u32 arg2) {
    Vec3 pos;
    V5Obj_801212C0_3 *obj = func_8007A198(arg0, sizeof(V5Obj_801212C0_3), func_801212C0, func_801213A4, 0);

    pos.x = arg1 * sineAt(arg2 >> 0x13) >> 0xC;
    pos.y = arg1 * sineAt((arg2 >> 0x13) + 0x800) >> 0xC;
    pos.z = 0x10000;
    obj->unk0 = pos.x;
    obj->unk4 = pos.y;
    obj->unk8 = pos.z;
    obj->unk8 += D_8009C064->unk3C;
    initGlow(obj, 0x780, 1);
    countSpawn();
}

static __inline__ void countX(void) {
    V5Obj_801212C0_2 *task = &D_800A7940;

    task->unkC++;
}

static __inline__ s16 playX(s32 a, s32 b) {
    V5Obj_801212C0 *p = &D_800A7C20;

    if (p->unk8 != 0) {
        return -1;
    }
    return func_8008B910(p->unk4, a, b);
}

void func_801212C0(V5Obj_801212C0_3 *arg0) {
    void *box;
    Obj20 *list;

    box = &arg0->unkC;
    if (arg0->unkD != 0) {
        func_8005C0A4(arg0, arg0, (s32) &D_801208FC);
        countX();
        D_8009C048.unk0 += 0x64;
        playX(1, 0xD);
        TASK(arg0)->update = 0;
        return;
    }
    if (D_8009C064->unk3C > (arg0->unk8 + 0x10000)) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unkD = 0U;
    if (!(arg0->unkE & 2)) {
        list = &D_800A7EF8;
        arg0->unk18 = list->unkC;
        list->unkC = (s32) box;
    }
}

void func_801213A4(V5Obj_801212C0_3 *arg0) {
    func_8005D88C(arg0, 0x3A40FFFF, 0x3A104040, 0x600);
}

void func_801213D4(Obj40 *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_80121D9C, func_801214D8, 0);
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

    gte_ldrgb(&D_80120994);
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

void func_801214D8(RainField *field) {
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

void func_80121D9C(void) {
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

void func_80121DA4(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 step;
    Vec3 pos;
    s32 i;
    Trail *trail;
    Trail *trail2;
    s32 j;
    V5Barrier *obj = func_8007A198(arg0, sizeof(V5Barrier), func_80122178, func_801223E0, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->prev.x = arg2->x;
    obj->prev.y = arg2->y;
    obj->prev.z = arg2->z;
    obj->prev.z += D_8009C064->unk3C;
    obj->trails[0].style = (s32 *) &D_80120A60;
    obj->trails[0].count = 8;
    obj->trails[0].index = 0;
    obj->trails[0].shift = D_80120A60.shift;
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
    obj->trails[1].style = (s32 *) &D_80120A68;
    obj->trails[1].count = 8;
    obj->trails[1].index = 0;
    obj->trails[1].shift = D_80120A68.shift;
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
        setupGlow(&obj->boxes[i], &obj->points[i], 0x300, 0x258);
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

void func_80122178(V5Barrier *arg0) {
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
            func_80050244(arg0, &arg0->prev, &dir, (s32) D_80120A70);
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

void func_801223E0(Obj170 *arg0) {
    if ((D_8009C064->unk3C + 0x10000) >= arg0->unk8) {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 8 instructions are in another order or use other registers */
static __inline__ s16 sineAt2(u32 index) {
    return ((V5Scratch *) 0x1F800000)->sines[index];
}

static __inline__ void setRotZ(MATRIX *m, u32 angle) {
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

static __inline__ void transformPoints(MATRIX *m, Vec3 *out, SVec4 *in, s32 count) {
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

static __inline__ void setWall(V5Wall *obj, s32 count, s32 model) {
    obj->count = count;
    obj->model = model + D_8009C03C;
}

void func_8012244C(void *arg0, s32 id, s32 z, u32 angle) {
    V5Wall *obj;
    s32 i;

    obj = func_8007A198(arg0, sizeof(V5Wall), func_80122698, func_801228EC, func_80122B44);
    setWall(obj, D_80120BCC[id].count, D_80120BCC[id].model);
    obj->points = func_8007A53C(obj->count * sizeof(Vec3));
    obj->boxes = func_8007A53C(obj->count * sizeof(Glow));
    setRotZ(&obj->mtx, angle);
    z += D_8009C064->unk3C;
    obj->mtx.t[0] = 0;
    obj->mtx.t[1] = 0;
    obj->mtx.t[2] = z;
    for (i = obj->count - 1; i >= 0; i--) {
        setupGlow(&obj->boxes[i], &obj->points[i], D_80120BCC[id].sizes[i], 0x3E8);
        obj->boxes[i].unk18 = 0;
    }
    transformPoints(&obj->mtx, obj->points, D_80120BCC[id].verts, obj->count);
}
#else
INCLUDE_ASM("asm/v5/nonmatchings/v5", func_8012244C);
#endif

static __inline__ void linkBox(Glow *box) {
    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ s16 playSoundFromA(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playSoundNear(void *pos, s16 id) {
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFrom(getSound(), screenPos, id);
}

static __inline__ s16 playSoundNearA(void *pos, s32 kind, s16 id) {
    u32 screenPos;

    func_80028400(pos, &screenPos);
    return playSoundFromA(getSound(), screenPos, kind, id);
}

void func_80122698(V5Wall *arg0) {
    s32 i;
    Obj7F4 *player;

    for (i = arg0->count - 1; i >= 0; i--) {
        switch ((u8) arg0->boxes[i].unk1) {
        case 2:
            func_800735E0(arg0, (void *) arg0->boxes[i].unk8, (s32) D_80017058);
            playSoundNear((void *) arg0->boxes[i].unk8, D_8009C018 + 4);
            if (++D_8009C018 >= 3) {
                D_8009C018 = 0;
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(arg0, &D_8009C064->unk34, (s32) D_80120BFC);
            playSoundNearA(&D_8009C064->unk34, 3, 0);
            break;
        }
        linkBox(&arg0->boxes[i]);
    }
    player = D_8009C064;
    if (arg0->mtx.t[2] + 0x20000 < player->unk3C) {
        killTask(arg0);
    }
}

void func_801228EC(Obj28 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}

void func_80122B44(Obj30_2 *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk28);
}

void func_80122B7C(void) {
}

void func_80122B84(void *arg0) {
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

void func_80122C8C(void *arg0) {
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

void func_80122D98(void *arg0) {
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

void func_80122EA0(void *arg0) {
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

void func_80122FA8(void *arg0) {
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

void func_801230B4(void *arg0) {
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

void func_801231C0(void *arg0) {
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

void func_801232C8(void *arg0) {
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

void func_801233D0(void *arg0) {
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

void func_801234D8(void *arg0) {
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

void func_801235DC(void *arg0) {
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

void func_801236E0(void *arg0) {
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

void func_801237E8(void *arg0) {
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

void func_801238F0(void *arg0) {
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

void func_801239F8(void *arg0) {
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

void func_80123B04(void *arg0) {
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

void func_80123C04(void *arg0) {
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

void func_80123D0C(void *arg0) {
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

void func_80123E14(void *arg0) {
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

void func_80123F1C(void *arg0) {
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

void func_80124020(void *arg0) {
    func_801211A8(arg0, 0x1800, 0xEAAAAAAAU);
}

void func_80124048(void *arg0) {
    void *temp_s1;
    Obj40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj40), func_80124128, func_801243A8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80120DD8, 0x12, (s32) D_80120EF8, 1);
    temp_v0->unk24 = D_80120C94;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x300;
    D_8009C030->unk48 = temp_s1;
    func_8003AB8C();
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

void func_80124128(Obj40 *arg0) {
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
                func_801213D4(arg0);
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

void func_801243A8(Obj40 *arg0) {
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

static __inline__ s32 randomDelay(void) {
    return (nextRandom() >> 0x10) * 0x5555 - 0x2AAAAAAA;
}

void func_80124440(void *arg0, Vec3 *arg1, s32 arg2) {
    s32 i;
    Tentacle *obj = func_8007A198(arg0, sizeof(Tentacle), func_8012462C, func_80124BA8, 0);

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

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

void func_8012462C(Tentacle *obj) {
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
        func_80050244(obj, &obj->pos, &dir, D_80120F80);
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

void func_80124BA8(Tentacle *arg0) {
    SVec4 sp10;
    SVec4 *vec;
    void *temp_s1;

    if (arg0->length.value >= 0x80) {
        temp_s1 = &arg0->tip;
        vec = &sp10;
        *(s32 *) &sp10 = ((arg0->pos.y - arg0->tip.y) << 0x10) | ((arg0->pos.x - arg0->tip.x) & 0xFFFF);
        sp10.z = (u16) arg0->pos.z - (u16) arg0->tip.z;
        func_8005911C(D_80120F8C, (s32) temp_s1, (s32) vec, 0x01800180);
        func_8005911C(D_80120F94, (s32) temp_s1, (s32) vec, 0x140);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
        func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
    }
}
