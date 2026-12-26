#include "common.h"
#include "s5.h"

s32 D_80120000 IN_RODATA = 9;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[480] IN_RODATA = {
#include "assets/s5/D_80120088.inc"
};

s32 D_80120808 IN_RODATA = 0;

s32 D_8012080C[32] IN_RODATA = {
    2888, 10416, 18232, 24380, 26568, 28756, 30944, 34188, 36376, 38564, 42800, 43644, 44488, 45684,
    46880, 47724, 48568, 49268, 49968, 50460, 51656, 52852, 55152, 56812, 58456, 61220, 62144, 63068,
    0x000106B0, 0x000107C0, 0x000109EC, 0x00010EB0,
};

u8 D_8012088C[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_8012089C[12] IN_RODATA = { 136, 0, 18, 128, 120, 0, 0, 0, 0, 0, 1, 0 };

const char D_801208A8[] IN_RODATA = "(%4d)\n";

const char D_801208B0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208C0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208D4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208EC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120900[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120914[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012092C[8] IN_RODATA = { 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF, 0x3A1020FF };

s32 D_8012094C[8] IN_RODATA = { 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF, 0x3A1080FF };

TrailDef D_8012096C IN_RODATA = { (s32)&D_8012092C, 0, { 0, 1, 0 } };

TrailDef D_80120974 IN_RODATA = { (s32)&D_8012094C, 0, { 0, 1, 0 } };

u8 D_8012097C[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

const char D_80120988[] IN_RODATA = "(%4d)\n";

const char D_80120990[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80120A0C IN_RODATA = { 128, 255, 255, 82 };

s32 D_80120A10 IN_RODATA = 0x52000000;

const char D_80120A14[] IN_RODATA = "(%4d)\n";

const char D_80120A1C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A2C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A40[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A58[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A6C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A80[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A98[4] IN_RODATA = { 2007, 2105, 2060, 2067 };

s32 D_80120AA8[8] IN_RODATA = { 0xF7C2FF66, 0, 0x126CFDFD, 0, 0xEB65FD96, 0, 0x045DFF66, 0 };

s32 D_80120AC8[4] IN_RODATA = { 1948, 2090, 2090, 2083 };

s32 D_80120AD8[8] IN_RODATA = { 0xE9EDFD5C, 0, 0xF809FEAE, 0, 0x053C0488, 0, 0x0ECB0F4C, 0 };

s32 D_80120AF8[9] IN_RODATA = { 1280, 1280, 1280, 1280, 2560, 2560, 2560, 2560, 3036 };

s32 D_80120B1C[18] IN_RODATA = {
    0, 63301, 0, 1900, 0, 59333, 0x00030000, 5476, 0x13BAF7ED, 64818, 0x08AEED02, 824, 0xF752EC5B, 1640,
    0xEC8AF7B5, 1854, 0x0043F894, 190,
};

S5WallDef D_80120B64[3] IN_RODATA = {
    { 4, (void *)&D_80120A98, (void *)&D_80120AA8, 52868 },
    { 4, (void *)&D_80120AC8, (void *)&D_80120AD8, 55168 },
    { 9, (void *)&D_80120AF8, (void *)&D_80120B1C, 56828 },
};

u8 D_80120B94[20] IN_RODATA = { 48, 56, 72, 36, 51, 1, 0, 0, 128, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

const char D_80120BA8[] IN_RODATA = "(%4d)\n";

const char D_80120BB0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120BC0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120BD4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120BEC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C00[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120C14[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120C2C[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120C38[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120C40[16] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120C50[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C60[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C74[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C8C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120CA0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120CB4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120CCC[10] IN_RODATA = {
    0x3A4080FF, 0x3A3263E2, 0x3A2347C6, 0x3A152AAA, 0x3A070E8E, 0x3A030771, 0x3A000057, 0x3A00003E,
    0x3A000025, 0x3A000000,
};

S5Obj_80120CF4 D_80120CF4 IN_RODATA = { { 204, 12, 18, 128 }, 2 };

u8 D_80120CF9 IN_RODATA = 0;

u8 D_80120CFA IN_RODATA = 1;

u8 D_80120CFC[12] IN_RODATA = { 255, 128, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

const char D_80120D08[] IN_RODATA = "(%4d)\n";

const char D_80120D10[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D20[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D34[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D4C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D60[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D74[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D8C[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 0, 2, 0, 0, 4, 0, 0, 0, 22, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120DA4[120] IN_RODATA = {
    230, 217, 255, 21, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 26, 38, 0, 22, 0, 0, 0, 0, 26, 38, 1, 234, 0,
    0, 0, 0, 0, 0, 1, 212, 0, 0, 0, 0, 230, 217, 0, 234, 0, 0, 0, 0, 23, 19, 5, 11, 124, 10, 0, 0, 23, 19,
    251, 244, 124, 10, 0, 0, 0, 0, 245, 233, 124, 10, 0, 0, 233, 236, 251, 244, 124, 10, 0, 0, 233, 236,
    5, 11, 124, 10, 0, 0, 0, 0, 11, 22, 124, 10, 0, 0, 0, 0, 0, 0, 124, 10, 0, 0, 0, 21, 0, 0, 124, 10, 0,
    0, 0, 235, 0, 0, 124, 10, 0, 0,
};

const SVec4 D_80120E1C[3] = { { 0, 8192, -3840, 0 }, { 7094, -4096, -3840, 0 }, { -7094, -4096, -3840, 0 } };

S5PageArea D_80120E34[16] IN_RODATA = {
    { 0x00D80360, 0x00010010 }, { 0x00D80361, 0x00010010 }, { 0x00D80362, 0x00010010 },
    { 0x00D80363, 0x00010010 }, { 0x00D80364, 0x00010010 }, { 0x00D80365, 0x00010010 },
    { 0x00D80366, 0x00010010 }, { 0x00D80367, 0x00010010 }, { 0x00D80368, 0x00010010 },
    { 0x00D80369, 0x00010010 }, { 0x00D8036A, 0x00010010 }, { 0x00D8036B, 0x00010010 },
    { 0x00D8036C, 0x00010010 }, { 0x00D8036D, 0x00010010 }, { 0x00D8036E, 0x00010010 },
    { 0x00D8036F, 0x00010010 },
};

s32 D_80120EB4 IN_RODATA = 0;

s32 D_80132980 = 0;

S5Hive *D_80132984 = 0;

void func_80121F14(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(2);
    func_8008A8E0(0x46, 0x46);
    playSoundB(4, 0);
    func_800769C0(D_8012088C, 4, 0xA53C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_8013258C(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_8012089C);
}

void func_801220C0(void) {
    func_80067244(&D_80120808, 0x21, D_8009C03C);
    setMainTask(func_80121F14);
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

void func_80122120(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 step;
    Vec3 pos;
    s32 i;
    Trail *trail;
    Trail *trail2;
    s32 j;
    S5Barrier *obj = func_8007A198(arg0, sizeof(S5Barrier), func_801224F4, func_8012275C, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->prev.x = arg2->x;
    obj->prev.y = arg2->y;
    obj->prev.z = arg2->z;
    obj->prev.z += D_8009C064->unk3C;
    obj->trails[0].style = (s32 *) &D_8012096C;
    obj->trails[0].count = 8;
    obj->trails[0].index = 0;
    obj->trails[0].shift = D_8012096C.shift;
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
    obj->trails[1].style = (s32 *) &D_80120974;
    obj->trails[1].count = 8;
    obj->trails[1].index = 0;
    obj->trails[1].shift = D_80120974.shift;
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

void func_801224F4(S5Barrier *arg0) {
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
            func_80050244(arg0, &arg0->prev, &dir, (s32) D_8012097C);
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

void func_8012275C(Obj170 *arg0) {
    if ((D_8009C064->unk3C + 0x10000) >= arg0->unk8) {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}

void func_801227C8(Obj40 *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_80123190, func_801228CC, 0);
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

    gte_ldrgb(&D_80120A0C);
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

void func_801228CC(RainField *field) {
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

void func_80123190(void) {
}

static __inline__ s16 sineAt(u32 index) {
    return ((S5Scratch *) 0x1F800000)->sines[index];
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 8 instructions are in another order or use other registers */
static __inline__ void setRotZ(MATRIX *m, u32 angle) {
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

static __inline__ void setWall(S5Wall *obj, s32 count, s32 model) {
    obj->count = count;
    obj->model = model + D_8009C03C;
}

void func_80123198(void *arg0, s32 id, s32 z, u32 angle) {
    S5Wall *obj;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S5Wall), func_801233E4, func_80123638, func_80123890);
    setWall(obj, D_80120B64[id].count, D_80120B64[id].model);
    obj->points = func_8007A53C(obj->count * sizeof(Vec3));
    obj->boxes = func_8007A53C(obj->count * sizeof(Glow));
    setRotZ(&obj->mtx, angle);
    z += D_8009C064->unk3C;
    obj->mtx.t[0] = 0;
    obj->mtx.t[1] = 0;
    obj->mtx.t[2] = z;
    for (i = obj->count - 1; i >= 0; i--) {
        setupGlow(&obj->boxes[i], &obj->points[i], D_80120B64[id].sizes[i], 5);
        obj->boxes[i].unk18 = 0;
    }
    transformPoints(&obj->mtx, obj->points, D_80120B64[id].verts, obj->count);
}
#else
INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80123198);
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

void func_801233E4(S5Wall *arg0) {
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
            func_8005C0A4(arg0, &D_8009C064->unk34, (s32) D_80120B94);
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

void func_80123638(Obj28 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}

void func_80123890(Obj30_2 *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk28);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void drawBeam(S5Beam *obj, void *owner, void *effect) {
    Vec3 dir;
    Vec3 *start = obj->points;
    Vec3 *d = &dir;

    dir.x = obj->points[4].x - obj->points[0].x;
    dir.y = obj->points[4].y - obj->points[0].y;
    dir.z = obj->points[4].z - obj->points[0].z;
    func_80050244(owner, start, d, (s32) effect);
}

static __inline__ Vec3 *asPoint(Vec3 *p) {
    return p;
}

static __inline__ void moveReach(S5Beam *obj, s32 factor) {
    obj->reach.speed += obj->reach.accel;
    obj->reach.speed -= scaleFixed(obj->reach.speed, factor);
    obj->reach.value += obj->reach.speed >> 12;
    obj->reach.accel = 0;
}

/* spreads the points between the two ends of the beam, as far as it reaches */
static __inline__ void placePoints(S5Beam *obj) {
    s32 i;
    Vec3 *from;
    Vec3 *to;
    Vec3 *start;
    Vec3 dir;

    to = obj->to;
    from = obj->from;
    dir.x = to->x - from->x;
    dir.y = to->y - from->y;
    dir.z = to->z - from->z;
    dir.x *= obj->reach.value;
    dir.y *= obj->reach.value;
    dir.z *= obj->reach.value;
    dir.x >>= 14;
    dir.y >>= 14;
    dir.z >>= 14;
    start = obj->from;
    obj->points[0].x = start->x;
    obj->points[0].y = start->y;
    obj->points[0].z = start->z;
    for (i = 1; i < 5; i++) {
        Vec3 *next = asPoint(&obj->points[i]);
        Vec3 *last = asPoint(&obj->points[i - 1]);

        next->x = last->x + dir.x;
        next->y = last->y + dir.y;
        next->z = last->z + dir.z;
    }
}

void func_801238C8(S5Beam *obj) {
    s32 i;
    u32 screenPos;

    if (obj->active != 0) {
        obj->reach.accel += getPull(0x1000, obj->reach.value, 0x28);
        moveReach(obj, 0x199);
        for (i = 0; i < 5; i++) {
            if ((u8) obj->boxes[i].unk1 == 1) {
                hurtPlayer(0x3C);
                obj->cooldown = 0x1E;
                obj->boxes[i].unk1 = 0;
                func_80028400(&D_8009C064->unk34, &screenPos);
                playSoundFrom(getSound(), screenPos, 0xD);
            }
        }
        drawBeam(obj, obj->owner, D_80120C2C);
        placePoints(obj);
        if (obj->cooldown <= 0) {
            s32 j;

            for (j = 0; j < 5; j++) {
                linkBox(&obj->boxes[j]);
            }
        } else {
            obj->cooldown--;
        }
    }
}

static __inline__ void zeroVec(Vec3 *p) {
    p->x = 0;
    p->y = 0;
    p->z = 0;
}

void func_80123C10(S5Obj_80123C10 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    for (i = 0; i < 5; i++) {
        zeroVec((Vec3 *) (i * 0xC + (u8 *) arg0 + 0x14));
        setupGlow((Glow *) (i * 0x1C + (u8 *) arg0 + 0x50), (Vec3 *) (i * 0xC + (u8 *) arg0 + 0x14), 0x400, 0x64);
    }
    arg0->unkDC = arg3;
    arg0->unkE0 = 0;
    arg0->unkE4 = 0;
}

void func_80123CB8(S5Obj_80123CB8 *arg0) {
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    if (arg0->unkE4 != 0) {
        temp_s1 = &arg0->unk14;
        d10 = arg0->unk4C - arg0->unk1C;
        sp10.xy = ((arg0->unk48 - arg0->unk18) << 0x10) | ((arg0->unk44 - arg0->unk14) & 0xFFFF);
        sp10.z = d10;
        sp10_p = &sp10;
        func_80059ADC(D_80120C38, temp_s1, sp10_p, 0x03000300);
        func_80059ADC(D_80120C40, temp_s1, sp10_p, 0x02000200);
    }
}

void func_80123D64(S5Obj_80123D64_2 *arg0, Vec3 *arg1, s32 arg2) {
    S5Obj_80123D64 *t;
    s32 i;
    u32 temp_v1_2;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = arg1;
    arg0->unk4C = &D_80120CF4;
    arg0->unk50 = 0xA;
    arg0->unk58 = 0;
    arg0->unk5C = D_80120CF4.unk4;
    arg0->unk5E = 0;
    t = &arg0->unk4C;
    arg0->unk54 = func_8007A53C((0xA << arg0->unk5C) * 0xC);
    i = 0;
    if (i < (arg0->unk50 << arg0->unk5C)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    arg0->unk60 = 1;
    arg0->unk61 = 0;
    arg0->unk62 = 0;
    arg0->unk64 = 0xA;
    arg0->unk70 = (void *) (&arg0->unk18);
    arg0->unk66 = 0;
    arg0->unk74 = 0x200;
    arg0->unk68 = 0;
    arg0->unk63 = 0;
    arg0->unk6C = 0;
    arg0->unk78 = 1;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk9C = arg2;
    arg0->unk98 = 0;
    D_8009C05C += 1;
    temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1_2;
    arg0->unk94 = (s32) (((s32) ((temp_v1_2 >> 0x10) * 0xF) >> 0x10) + 0xF);
}

#define moveTrail(trail, distance) \
    { \
        Trail *_trail = &(trail); \
        s32 _distance = distance; \
        s32 _i; \
    \
        for (_i = 0; _i < ((trail).count << (trail).shift); _i++) { \
            if (_i != _trail->index) { \
                ((Vec3 *) (_i * 0xC + (s32) _trail->points))->z += _distance; \
            } \
        } \
    }

#define addTrailPoint(trail, from) \
    { \
        Trail *_trail = &(trail); \
        Vec3 *_point; \
    \
        if (--(trail).index < 0) { \
            (trail).index = ((trail).count << (trail).shift) - 1; \
        } \
        _point = (Vec3 *) (_trail->index * 0xC + (s32) _trail->points); \
        _point->x = (from).x; \
        _point->y = (from).y; \
        _point->z = (from).z; \
    }

#define pushRocket(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

#define turnToAngle(obj, angle, turn, factor) \
    { \
        s32 k = factor; \
 \
        (turn).x = (angle).x - (obj)->spin.pos.x; \
        (turn).y = (angle).y - (obj)->spin.pos.y; \
        (turn).z = (angle).z - (obj)->spin.pos.z; \
        (turn).x = ((turn).x >> 12) * k; \
        (turn).y = ((turn).y >> 12) * k; \
        (turn).z = ((turn).z >> 12) * k; \
        (obj)->spin.accel.x += (turn).x; \
        (obj)->spin.accel.y += (turn).y; \
        (obj)->spin.accel.z += (turn).z; \
    }

static __inline__ s32 dampen(s32 speed, s32 factor) {
    return (speed * factor) >> 12;
}

static __inline__ void pullFlame(void *owner, Vec3 *pos, Vec3 *dir) {
    func_80050244(owner, pos, dir, D_80120CFC);
}

#define drawExhaust(obj, pos, dir) \
    { \
        Vec3 *_source = (obj)->source; \
        void *_owner = (obj)->owner; \
    \
        dir.x = _source->x - pos.x; \
        dir.y = _source->y - pos.y; \
        dir.z = _source->z - pos.z; \
        pullFlame(_owner, &pos, &dir); \
    }

#define moveTrail2(trail, distance) \
    { \
        Trail *_trail = &(trail); \
        s32 _i; \
        s32 _distance = distance; \
    \
        _i = 0; \
        if (_i < ((trail).count << (trail).shift)) { \
            do { \
                if (_i != _trail->index) { \
                    Vec3 *_point = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                    _point->z += _distance; \
                } \
                _i++; \
            } while (_i < (_trail->count << _trail->shift)); \
        } \
    }

#define moveTrail3(trail, distance) \
    { \
        Trail *_trail = &(trail); \
        s32 _i = 0; \
        s32 _distance; \
    \
        if (_i < ((trail).count << (trail).shift)) { \
            _distance = distance; \
            do { \
                if (_i != _trail->index) { \
                    Vec3 *_point = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                    _point->z += _distance; \
                } \
                _i++; \
            } while (_i < (_trail->count << _trail->shift)); \
        } \
    }

void func_80123F38(S5Rocket *obj) {
    Vec3 pos;
    Vec3 dir;
    Vec3 turn;
    Vec3 *player;

    if (obj->isOn == 0) {
        return;
    }
    if (obj->isFading == 0 && obj->hitTimer <= 0 && obj->glow.unk1 == 1) {
        playSoundAtB(&D_8009C064->unk34, 1, 0xD);
        obj->hitTimer = 7;
    }
    if (obj->hitTimer > 0) {
        obj->hitTimer--;
    }
    if (obj->isFading == 0) {
        if (obj->hitTimer <= 0) {
            Glow *glow = &obj->glow;

            obj->glow.unk1 = 0;
            if (!(obj->glow.unk2 & 2)) {
                Obj20 *list = &D_800A7EF8;

                obj->glow.unkC = (s32) list->unk10;
                list->unk10 = glow;
            }
        }
        pos.x = obj->motion.pos.x;
        pos.y = obj->motion.pos.y;
        pos.z = obj->motion.pos.z;
        pos.z += D_8009C030->unk4C;
        drawExhaust(obj, pos, dir);
        drawExhaust(obj, pos, dir);
    } else if (fadeTrail(&obj->trail)) {
        obj->isOn = 0;
        obj->isVisible = 0;
        return;
    }
    player = &D_8009C064->unk34;
    obj->motion.accel.z += getPull(player->z, obj->motion.pos.z, 0x28);
    obj->motion.accel.z -= dampen(obj->motion.speed.z, 0x199);
    func_80078A9C(&pos, &obj->motion.pos, player);
    turnToAngle(obj, pos, turn, 0x199);
    if (obj->coast <= 0) {
        if (D_800A7C34 != 0) {
            pushRocket(obj, dir, 0x471C7);
        } else {
            pushRocket(obj, dir, 0x2AAAA);
        }
    } else {
        obj->coast--;
    }
    updateSpin(&obj->spin, 0x199);
    updateMotion(&obj->motion, 0x199);
    if (((nextRandom() >> 0x10) & 0x3F) == 0) {
        obj->coast = ((s32) ((nextRandom() >> 0x10) * 8) >> 0x10) + 7;
    }
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    addTrailPoint(obj->trail, obj->motion.pos);
    moveTrail2(obj->trail, D_8009C030->unk4C);
}

void func_80124708(S5Obj_80124708 *arg0) {
    if (arg0->unk90 != 0) {
        pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
        func_80028658((u8 *) arg0 + 0x7C);
        popMatrix();
        func_8004B9D8(&arg0->unk4C, 0x20, *arg0->unk4C);
        func_8005D88C((u8 *) arg0 + 0x18, 0x3A2080FF, 0x3A000000, 0x300);
        func_8005D88C((u8 *) arg0 + 0x18, 0x3A2080FF, 0x3A000000, 0x200);
    }
}

void func_801249A4(S5Part *obj) {
    S5HitBox *hit;
    S5HitBox *box;
    S5LockBox *lock;
    S5LockBox *lock2;
    Obj20 *list;
    Obj20 *list2;
    s32 damage;
    s32 kind;
    s32 time;

    if (obj->alive != 0 && obj->health > 0) {
        hit = &obj->box;
        switch (obj->box.unk1) {
        case 2:
            func_800735E0(obj->owner, obj->box.pos, (s32) D_80017058);
            playSoundCycleB(hit->pos, 1, 4);
            obj->health -= obj->box.damage;
            break;
        }
        switch (obj->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(obj->pos, 2, 3);
            func_80064F04(obj->owner, (s32) obj->pos, (s32) D_8001567C, 0x1A);
            obj->health -= obj->lock.damage;
            break;
        }
        if (obj->health <= 0) {
            Vec3 speed;

            damage = obj->lock.unk24 - obj->lock.unk30;
            obj->alive = 0;
            obj->lock.unk1 = 0;
            D_800A7EE0.unk1C->unk14 -= damage;
            obj->lock.unk28 = 0;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
            obj->lock.unk30 = 0;
            obj->lock.unk2 |= 2;
            speed.x = 0;
            speed.y = 0;
            speed.z = 0;
            countKill();
            D_8009C048.unk0 += 0xBB8;
            func_8005E70C(obj->owner, obj, obj->pos, obj->angle, 0x78);
            func_8005E3F4(obj->owner, obj->pos, (s32) D_80120D8C);
            playSoundAtB(obj->pos, 1, 0xB);
        }
        if (obj->health > 0 && obj->active != 0) {
            box = &obj->box;
            obj->box.unk1 = 0;
            if (!(obj->box.unk2 & 2)) {
                list = &D_800A7EF8;
                obj->box.next = list->unkC;
                list->unkC = (s32) box;
            }
            lock = &obj->lock;
            lock2 = lock;
            obj->lock.unk1 = 0;
            if (!(obj->lock.unk2 & 2)) {
                list2 = &D_800A7EF8;
                obj->lock.next = list2->unk1C;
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

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 20 instructions are in another order or use other registers */
static __inline__ void setupLock2(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner) {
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

static __inline__ void initEyeLock(S5Core *obj, Vec3 *pos, s32 size, s32 kind, void *owner) {
    obj->eye.lock.type = 4;
    obj->eye.lock.unk1 = 0;
    obj->eye.lock.unk2 = 0;
    obj->eye.lock.unk3 = 0;
    obj->eye.lock.unkC = 0;
    obj->eye.lock.pos = pos;
    obj->eye.lock.size = size;
    obj->eye.lock.unk18 = -0x424;
    obj->eye.lock.unk1C = kind;
    obj->eye.lock.owner = owner;
    obj->eye.lock.unk28 = 0;
    obj->eye.lock.unk24 = 0;
    obj->eye.lock.unk2C = 0;
    obj->eye.lock.unk30 = 0;
    obj->eye.lock.unk38 = 1;
    obj->eye.lock.unk3C = 1;
}

static __inline__ void initEyeGlow(S5Core *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->eye.glow.type = 1;
    obj->eye.glow.unk1 = 0;
    obj->eye.glow.unk2 = 0;
    obj->eye.glow.unk3 = 0;
    obj->eye.glow.strength = strength;
    obj->eye.glow.unk6 = 0;
    obj->eye.glow.unk8 = 0;
    obj->eye.glow.unkC = 0;
    obj->eye.glow.pos = pos;
    obj->eye.glow.size = size;
    obj->eye.glow.unk18 = 0;
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void moveToCore(Vec3 *p, S5Core *obj) {
    p->x = obj->motion.pos.x;
    p->y = obj->motion.pos.y;
    p->z = obj->motion.pos.z;
}

static __inline__ void initEye(S5Core *obj, void *model, Vec3 *pos, Vec3 *angle, void *owner) {
    S5Eye *eye = &obj->eye;

    func_8006730C(&eye->anim, model);
    obj->eye.pos = pos;
    obj->eye.angle = angle;
    initEyeGlow(obj, eye->pos, 0x1400, 0);
    initEyeLock(obj, eye->pos, 0xA000, 2, owner);
    obj->eye.active = 1;
    obj->eye.owner = owner;
    obj->eye.health = 0x7D0;
    obj->eye.unk80 = 0;
    obj->eye.unk84 = 0;
    countSpawn();
}

void func_80124D58(void *arg0) {
    s32 i;
    Flags7DC0 *flags;
    s32 scale = 0x1000;
    S5Core *obj = func_8007A198(arg0, sizeof(S5Core), func_80125140, func_80126E98, func_80127588);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.z = D_8009C064->unk3C + 0x12000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->swing.x = 0;
    obj->swing.y = 0;
    obj->swing.z = 0;
    for (i = 0; i < 6; i++) {
        setupGlow(&obj->boxes[i], &obj->points[i], 0x1800, 0xA);
    }
    for (i = 0; i < 6; i++) {
        setupLock2(&obj->locks[i], &obj->points[i + 6], 0xA000, 1, obj);
        setLockKind(&obj->locks[i], 2);
    }
    for (i = 0; i < 12; i++) {
        moveToCore(&obj->points[i], obj);
    }
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8006730C(&obj->bodyAnim, D_8009C03C + 0x28B0);
    func_8006730C(&obj->ringAnim, D_8009C03C + 0x4738);
    func_80123D64((S5Obj_80123D64_2 *) &obj->arms[0], &obj->center, (s32) obj);
    func_80123D64((S5Obj_80123D64_2 *) &obj->arms[1], &obj->center, (s32) obj);
    func_80123C10(&obj->beam, &obj->beamFrom, &obj->beamTo, obj);
    initEye(obj, D_8009C03C + 0xB48, &obj->center, &obj->spin.pos, obj);
    obj->mode = 0;
    obj->step = 0;
    obj->unk628 = 0;
    obj->unk62C = 0;
    obj->touchTime = 0;
    obj->unk634 = 0;
    obj->health = 0xFA0;
    obj->followsView = 0;
    obj->unk640 = 1;
    obj->lightFrame = 0;
    flags = (Flags7DC0 *) &D_800A7DC0;
    flags->bit0 = 1;
    flags->unk10 = (s32) &obj->motion.pos;
    flags->bit1 = 1;
    countSpawn();
    func_80049080(obj, obj->health, 0);
    playSoundB(4, 4);
}
#else
INCLUDE_ASM("asm/s5/nonmatchings/s5", func_80124D58);
#endif

static __inline__ void placeCore(S5Core *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void placeAllPoints(Vec3 *points, void *offsets, s32 count, void *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
}

static __inline__ void pushBy(s32 *v, s32 force) {
    *v += force;
}

static __inline__ Glow *asGlow(Glow *p) {
    return p;
}

static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = g->unk0 << 0xC;
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = g->unk0 << 0xC;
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

static __inline__ void addBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void scoreIfLocked(Lock *lock, s32 shots) {
    if (shots > 0) {
        addBonus(lock);
    }
}

static __inline__ s32 randomSide(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void freeVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

#define stopRocket(rocket) \
    (rocket).isFading = 1; \
    if ((rocket).voice >= 0) { \
        freeVoice((rocket).voice); \
        (rocket).voice = -1; \
    }

#define randomBelow(count) ((s32) ((nextRandom() >> 0x10) * (count)) >> 0x10)

static __inline__ s32 getHeight(FogTable *table, s32 z) {
    s32 *entry;

    if (table == NULL) {
        return -1;
    } else if (z <= 0) {
        entry = (s32 *) (table->colors + *table->map);
    } else {
        s32 i = z >> 15;

        if (i >= table->count) {
            i = table->count - 1;
        }
        entry = (s32 *) (table->colors + table->map[i]);
    }
    if (entry == NULL) {
        return -1;
    }
    return *entry;
}

static __inline__ s32 getGround(s32 z) {
    return getHeight((FogTable *) D_8009C030->unk48, z);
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

static __inline__ void unlockEye(S5Core *obj) {
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->eye.lock.unk24 - obj->eye.lock.unk30;

    obj->eye.lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    obj->eye.lock.unk28 = 0;
    obj->eye.lock.unk24 = 0;
    obj->eye.lock.unk2C = 0;
    obj->eye.lock.unk30 = 0;
    obj->eye.lock.unk2 |= 2;
}

/* the eye goes out when it has no health left */
#define hitEye(obj, damage) \
    if ((obj)->eye.active != 0) { \
        S5Eye *eye = &(obj)->eye; \
    \
        (obj)->eye.health -= damage; \
        if ((obj)->eye.health <= 0) { \
            unlockEye(obj); \
            countKill(); \
            D_8009C048.unk0 += 0xBB8; \
            (obj)->eye.active = 0; \
            vec.x = 0; \
            vec.y = 0; \
            vec.z = 0; \
            func_8005E70C((obj)->eye.owner, eye, (obj)->eye.pos, (obj)->eye.angle, 0x78); \
            func_8005E3F4((obj)->eye.owner, (obj)->eye.pos, D_80120D8C); \
            playSoundAtB(eye->pos, 1, 0xB); \
        } \
    }

static __inline__ void pushPlayer(Obj7F4 *player, Vec3 *push) {
    u32 index;
    s32 cosine;
    s32 sine;

    player->accel.x += push->x;
    player->accel.y += push->y;
    player->accel.z += push->z;
    index = nextRandom() >> 0x13;
    cosine = sineAt(index + 0x800) * 0x7E6B;
    sine = sineAt(index) * 0x7E6B;
    player->unk104 += cosine;
    player->unk108 += sine;
    playSoundNearA(&player->unk34, 3, 0);
}

static __inline__ void moveSwing(S5Core *obj, s32 factor) {
    obj->swing.y += obj->swing.x;
    obj->swing.y -= scaleFixed(obj->swing.y, factor);
    obj->swing.z += obj->swing.y >> 12;
    obj->swing.x = 0;
}

void func_80125140(S5Core *obj) {
    Vec3 vec;
    Vec3 push;
    Vec3 *pos;
    s32 i;

    if (obj->health > 0) {
        for (i = 0; i < 6; i++) {
            s32 state = obj->boxes[i].unk1;
            Glow *box = asGlow(&obj->boxes[i]);

            switch (state) {
            case 2: {
                s32 damage;

                func_800735E0(obj, obj->boxes[i].unk8, D_80017058);
                playSoundCycleB((void *) box->unk8, 1, 4);
                damage = obj->boxes[i].unk6;
                obj->health -= damage;
                setGauge(obj->health);
                hitEye(obj, damage);
                break;
            }
            case 1:
                if (obj->touchTime <= 0) {
                    obj->touchTime = 0x1E;
                    hurtPlayer(0x3C);
                    func_800735E0(obj, &D_8009C064->unk34, D_80017058);
                    func_80078A9C(&vec, &obj->motion.pos, &D_8009C064->unk34);
                    func_8007897C(&push, 0xE38E, vec.x, vec.y);
                    pushPlayer(D_8009C064, &push);
                }
                break;
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 6; i++) {
                scoreIfLocked(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 6; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8: {
                s32 damage;

                playSoundCycleB(&obj->points[i + 6], 2, 3);
                func_80064F04(obj, &obj->points[i + 6], D_8001567C, 0x1A);
                damage = obj->locks[i].damage;
                obj->health -= damage;
                setGauge(obj->health);
                hitEye(obj, damage);
                break;
            }
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 6; i++) {
                unlock(&obj->locks[i]);
            }
            stopRocket(obj->arms[0]);
            stopRocket(obj->arms[1]);
            obj->beam.active = 0;
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            countKill();
            D_8009C048.unk0 += 0x3A98;
            obj->mode = 3;
            obj->step = 0;
        }
    }
    switch (obj->mode) {
    case 0:
        func_801261E8((S5Obj_801261E8 *) obj);
        break;
    case 1:
        func_801262B0((S5Gate *) obj);
        break;
    case 2:
        func_801266F8((S5Obj_801266F8 *) obj);
        break;
    case 3:
        func_801269BC((S5Gate *) obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    case 4:
        func_80126D24((S5Body_80126D24 *) obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->touchTime > 0) {
        obj->touchTime--;
    }
    if (obj->mode != 0 && obj->mode != 4 && randomSide()) {
        s32 spot = randomBelow(3);

        vec.x = obj->motion.pos.x + D_80120E1C[spot].x;
        vec.y = obj->motion.pos.y + D_80120E1C[spot].y;
        vec.z = obj->motion.pos.z + D_80120E1C[spot].z;
        func_80073B30(obj, &vec, func_8007A858(vec.y, vec.x) + 0x40000000, D_80017058);
    }
    if (obj->mode == 1 || obj->mode == 2) {
        DR_MOVE *prim;
        u8 *ot;
        s32 from;
        s32 size;
        S5PageArea *area;

        obj->lightFrame = (obj->lightFrame + 1) & 0xF;
        prim = (DR_MOVE *) D_8009C08C;
        area = &D_80120E34[obj->lightFrame];
        prim->code[0] = 0x01000000;
        from = area->pos;
        size = area->size;
        prim->code[1] = 0x80000000;
        prim->code[2] = from;
        prim->code[3] = 0xD80350;
        prim->code[4] = size;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 5);
        D_8009C08C = (u8 *) (prim + 1);
    }
    updateMotion(&obj->motion, 0x199);
    pos = &obj->motion.pos;
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    vec.x = scaleFixed(obj->spin.speed.x, 8);
    vec.y = scaleFixed(obj->spin.speed.y, 8);
    vec.z = scaleFixed(obj->spin.speed.z, 8);
    obj->spin.speed.x -= vec.x;
    obj->spin.speed.y -= vec.y;
    obj->spin.speed.z -= vec.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    func_801249A4((S5Part *) &obj->eye);
    obj->swing.x -= obj->swing.z * 4;
    moveSwing(obj, 0x28);
    springKeep(obj->swing, 0x600);
    func_80123F38(&obj->arms[0]);
    func_80123F38(&obj->arms[1]);
    func_801238C8(&obj->beam);
    if (obj->followsView != 0) {
        pushBy(&obj->motion.pos.z, D_8009C030->unk4C);
    }
    if (obj->mode != 3 && obj->mode != 4 && getGround(pos->z + 0x2000) < 0x2000) {
        obj->mode = 4;
        obj->step = 0;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeCore(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeAllPoints(obj->points, D_80120DA4, 15, &obj->matrix);
    if (obj->health > 0 && obj->mode != 0) {
        for (i = 0; i < 6; i++) {
            linkBox(&obj->boxes[i]);
        }
        for (i = 0; i < 6; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

s32 D_80120ECC IN_RODATA = 0;

void func_801261E8(S5Obj_801261E8 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk624;
    switch (temp_v1) {
    case 0:
        arg0->unk624 = 1;
    case 1:
        if (D_8009C064->unk3C > (arg0->unk20 + 0x1000)) {
            func_8003ACC8();
            arg0->unk624 = (s32) (arg0->unk624 + 1);
            return;
        }
        return;
    case 2:
        if (D_8009C064->unk3C > (arg0->unk20 + 0x8000)) {
            arg0->unk620 = 1;
            arg0->unk624 = 0;
            arg0->unk63C = 1;
        }
        break;
    }
}

#define fillTrail(trail, from) \
    { \
        Trail *_trail; \
        s32 _i; \
        Vec3 *_from; \
    \
        _trail = &(trail); \
        _from = from; \
        _i = 0; \
        if (_i < ((trail).count << (trail).shift)) { \
            do { \
                Vec3 *_point = (Vec3 *) (_i * 0xC + (s32) _trail->points); \
                _point->x = _from->x; \
                _point->y = _from->y; \
                _point->z = _from->z; \
                _i++; \
            } while (_i < (_trail->count << _trail->shift)); \
        } \
    }

static __inline__ void startVoice(s16 *voice, Vec3 *pos, s32 sound, s16 variant) {
    u32 dir;

    func_80028400(pos, &dir);
    voice[0] = playSoundDir(sound, variant, dir & 0xFFFF, dir >> 0x10);
    if (voice[0] >= 0) {
        voice[1] = 0;
    }
}

#define startRocket(rocket) \
    { \
        S5Rocket *_rocket = &(rocket); \
        Vec3 *_source; \
    \
        (rocket).isOn = 1; \
        (rocket).isFading = 0; \
        (rocket).isVisible = 1; \
        _source = _rocket->source; \
        (rocket).motion.accel.x = 0; \
        (rocket).motion.accel.y = 0; \
        (rocket).motion.accel.z = 0; \
        (rocket).motion.speed.x = 0; \
        (rocket).motion.speed.y = 0; \
        (rocket).motion.speed.z = 0; \
        (rocket).motion.pos.x = _source->x; \
        (rocket).motion.pos.y = _source->y; \
        (rocket).motion.pos.z = _source->z; \
        fillTrail((rocket).trail, _rocket->source); \
        startVoice(&_rocket->voice, &_rocket->motion.pos, 1, 0); \
    }

void func_801262B0(S5Gate *obj) {
    s32 target;
    u32 size;

    switch (obj->step) {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        obj->spin.accel.z += 0x205D0;
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.z += 0x205D0;
        obj->unk364 += 0x16C1;
        if (--obj->timer < 0) {
            startRocket(obj->rockets[0]);
            startRocket(obj->rockets[1]);
            obj->step++;
        }
        break;
    case 4:
        obj->spin.accel.z += 0x205D0;
        obj->unk364 += 0x16C1;
        break;
    }
    target = D_8009C064->unk3C - 0x4000;
    obj->motion.accel.z += (target - obj->motion.pos.z) * 4;
    if (obj->gun.isActive == 0) {
        obj->mode = 2;
        obj->step = 0;
        stopRocket(obj->rockets[0]);
        stopRocket(obj->rockets[1]);
    }
    size = obj->gun.anim.model->stride * sizeof(Vec3);
    if ((u32) obj->gun.anim.frame < (u32) obj->gun.anim.end - size) {
        obj->gun.anim.frame = (Vec3 *) ((s32) obj->gun.anim.frame + size);
    }
    obj->gun.unk80 = 1;
}

s32 D_80120EE4 IN_RODATA = 0;

static __inline__ s32 addOff(s32 a, s32 b) {
    return a + b;
}

static __inline__ s32 isMovingUp(void) {
    GameState *g = D_8009C030;
    s32 linked = isLinked(&g->node5C);

    return linked && g->unk78 > 0;
}

static __inline__ s32 isMovingDown(void) {
    GameState *g = D_8009C030;
    s32 linked = isLinked(&g->node5C);

    return linked && g->unk78 < 0;
}

void func_801266F8(S5Obj_801266F8 *arg0) {
    switch (arg0->unk624) {
    case 0:
        arg0->unk628 = 0x1E;
        arg0->unk624++;
    case 1:
        if (--arg0->unk628 < 0) {
            arg0->unk628 = 0x1E;
            arg0->unk61C = 1;
            arg0->unk624++;
        }
        break;
    case 2:
        if (--arg0->unk628 < 0) {
            arg0->unk624++;
            if (D_800A7C30.unk4 != 0) {
                arg0->unk628 = 0x3C;
            } else {
                arg0->unk628 = 0x5A;
            }
        }
        break;
    case 3:
        arg0->unk8 += (addOff(D_8009C064->unk3C, +0x8000) - arg0->unk20) * 8;
        if (--arg0->unk628 < 0) {
            arg0->unk624++;
            if (D_800A7C30.unk4 != 0) {
                arg0->unk628 = 0x3C;
            } else {
                arg0->unk628 = 0x5A;
            }
        }
        break;
    case 4:
        arg0->unk8 += (addOff(D_8009C064->unk3C, -0x8000) - arg0->unk20) * 8;
        if (--arg0->unk628 < 0) {
            arg0->unk624--;
            if (D_800A7C30.unk4 != 0) {
                arg0->unk628 = 0x3C;
            } else {
                arg0->unk628 = 0x5A;
            }
        }
        break;
    }
    if (D_800A7C30.unk4 != 0) {
        arg0->unk2C += 0x40BA1;
    } else {
        arg0->unk2C += 0x205D0;
    }
    if (D_8009C064->unk3C > arg0->unk20) {
        if (isMovingUp()) {
            func_8003ACC8();
        }
    } else if (isMovingDown()) {
        func_8003AB8C();
    }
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

static __inline__ void vibrate(s32 port, s32 strength, s32 time) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

void func_801269BC(S5Gate *obj) {
    Vec3 dir;
    s32 i;
    s32 a;
    s32 b;
    Vec3 *from;
    Vec3 *to;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
        func_8003ACC8();
    case 1:
        obj->motion.accel.z -= 0xE38E;
        a = ((nextRandom() >> 0x10) * 6) >> 0x10;
        b = a + 1;
        if (b >= 6) {
            b = 0;
        }
        a += 6;
        b += 6;
        from = asPoint(&obj->points[a]);
        to = asPoint(&obj->points[b]);
        dir.x = to->x - from->x;
        dir.y = to->y - from->y;
        dir.z = to->z - from->z;
        func_80050244(obj, from, &dir, D_80120EFC);
        if (--obj->timer < 0) {
            func_8005E70C(obj, obj->shellAnim, &obj->motion.pos, &obj->spin.pos, 0x78);
            obj->step++;
            obj->unk63C = obj->hasShell = 0;
            for (i = 0; i < 6; i++) {
                func_8005E150(obj, &obj->points[i + 6], D_80120F08, 0x1E);
                func_8005E150(obj, &obj->points[i + 6], D_80120F10, 0x1B);
                func_8005E150(obj, &obj->points[i + 6], D_80120F10, 0x18);
            }
            vibrate(1, 0x40, 0x1E);
            playSoundB(1, 0xB);
            func_8003AB8C();
        }
        break;
    case 2:
        if (obj->motion.pos.z < D_8009C064->unk3C - 0x18000) {
            clearFlag0();
            clearFlag1();
            killTask(obj);
            return;
        }
        break;
    }
    if (getGround(obj->motion.pos.z + 0x2000) < 0x2000) {
        obj->unk63C = 0;
    }
}

static __inline__ void killBox(S5Box *p) {
    Obj20 *list = &D_800A7EF8;
    s32 left = p->unk24 - p->unk30;

    p->active = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    p->unk28 = 0;
    p->unk24 = 0;
    p->unk2C = 0;
    p->unk30 = 0;
    p->flags |= 2;
}

static __inline__ void stopVoice(void *v) {
    s32 voice = *(s16 *) v;

    if (voice >= 0) {
        if ((u16) *(s16 *) v < 0x18U) {
            func_8008BA70(voice);
        }
        *(s16 *) v = -1;
    }
}

void func_80126D24(S5Body_80126D24 *arg0) {
    s32 i;

    if (arg0->unk624 == 0) {
        arg0->unk624 = 1;
        for (i = 0; i < 6; i++) {
            killBox(&arg0->boxes[i]);
        }
        arg0->unk484 = 1;
        stopVoice(&arg0->voiceA);
        arg0->unk524 = 1;
        stopVoice(&arg0->voiceB);
        clearFlag0();
        clearFlag1();
        func_8003AB8C();
        arg0->unk63C = 0;
        if (D_8009C054 != NULL) {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
    }
    if (arg0->unk20 < (D_8009C064->unk3C - 0x18000)) {
        ((Task *) arg0 - 1)->update = 0;
    }
}

static __inline__ void drawLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawGun(S5Gun *gun) {
    Vec3 *pos = gun->pos;

    pushTranslateFar(pos);
    rotateMatrix(gun->angle);
    func_80066718(&gun->anim);
    popMatrix();
}

void func_80126E98(S5Gate *obj) {
    s32 i;

    func_80124708((S5Obj_80124708 *) &obj->rockets[0]);
    func_80124708((S5Obj_80124708 *) &obj->rockets[1]);
    func_80123CB8((S5Obj_80123CB8 *) obj->beam);
    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x2000)) {
        popMatrix();
        return;
    }
    func_80066718(obj->anim);
    if (obj->hasShell != 0) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(obj->shellAnim);
    }
    popMatrix();
    if (obj->gun.isActive != 0) {
        drawGun(&obj->gun);
    }
    if (obj->flameSize > 0) {
        func_8005D88C(&obj->engine, 0x3A1080FF, 0x3A000000, obj->flameSize);
        func_8005D88C(&obj->engine, 0x3A1080FF, 0x3A000000, obj->flameSize / 2);
    }
    for (i = 0; i < 6; i++) {
        drawLock(&obj->locks[i]);
    }
    if (obj->gun.isActive != 0) {
        if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && obj->gun.lock.unk24 > 0) {
            func_80065B0C(obj->gun.lock.pos, &obj->gun.lock.pad34);
        }
    }
}

static __inline__ void freeEmitter(S5Emitter *p) {
    stopVoice(&p->voice);
    func_8007A6BC(p->unk54);
}

void func_80127588(void *arg0) {
    S5EmitterOwner *obj = arg0;

    freeEmitter(&obj->emitters[1]);
    freeEmitter(&obj->emitters[0]);
}

void func_8012761C(void *arg0, Vec3 *arg1, s32 arg2) {
    S5Obj_8012761C *t;
    Vec3 *pos;
    s32 i;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_a1;
    void *temp_t0;
    S5Obj_80127914 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S5Obj_80127914), func_80127914, func_801285A8, func_80128AF0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = (arg1->z);
    temp_v0->unk20 += D_8009C064->unk3C;
    temp_v0->unk24 = arg1->x;
    temp_v0->unk28 = arg1->y;
    temp_v0->unk2C = arg1->z;
    temp_v0->unk30 = arg2;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0U;
    temp_v0->unk50 = 0U;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 1;
    temp_v0->unk59 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5B = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk5E = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_t0 = &temp_v0->unk18;
    temp_v0->unk68 = temp_t0;
    temp_v0->unk6C = 0x200;
    temp_v0->unk70 = 1;
    temp_v0->unk74 = 4;
    temp_v0->unk75 = 0;
    temp_v0->unk76 = 0;
    temp_v0->unk77 = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = temp_t0;
    temp_v0->unk88 = 0x10000;
    temp_v0->unk8C = -0x424;
    temp_v0->unk90 = 1;
    temp_v0->unk94 = temp_v0;
    temp_v0->unk9C = 0;
    temp_v0->unk98 = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkAC = 1;
    temp_v0->unkB0 = 1;
    sp18_p = &sp18;
    func_8007897C(sp18_p, -0x500, temp_v0->unk4C, temp_v0->unk50);
    sp18.x += temp_v0->unk18;
    sp18.y += temp_v0->unk1C;
    sp18.z += temp_v0->unk20;
    temp_v0->unkB4 = &D_80120FC4;
    temp_v0->unkB8 = 8;
    temp_v0->unkC0 = 0;
    temp_v0->unkC4 = D_80120FC4.unk4;
    temp_v0->unkC6 = 0;
    pos = (Vec3 *) sp18_p;
    t = &temp_v0->unkB4;
    temp_v0->unkBC = func_8007A53C((8 << temp_v0->unkC4) * 0xC);
    i = 0;
    if (i < (temp_v0->unkB8 << temp_v0->unkC4)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unkC8 = 0;
    temp_v0->unkCC = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkD8 = 0xA;
    temp_v0->unkDC = 0x400;
    temp_a1 = (D_8009C020 * 0x5D588B65) + 1;
    temp_v0->unkE0 = (s32) ((temp_a1 >> 0x10) << 0x10);
    D_8009C020 = temp_a1;
    countSpawn();
    D_8009C05C += 1;
    if (temp_v0->unk30 < 0) {
        D_80132980 += 1;
    }
}

static __inline__ void unlockRaider(S5Raider *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ s32 isInField(GameState *view, void *pos) {
    if (view->unk48 == NULL) {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void explodeRaider(S5Raider *obj, void *pos) {
    func_80064F04(obj, (s32) pos, (s32) D_8001567C, 0x1A);
    func_800733D0(obj, pos, (s32) D_80016FD0);
    unlockRaider(obj);
}

void func_80127914(S5Raider *obj) {
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Lock *bonus;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 tip;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            playSoundCycleB(&obj->motion.pos, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                bonus = &obj->lock;
                if (obj->lock.unk30 > 0) {
                    addBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0) {
            playSoundCycleB(&obj->motion.pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            explodeRaider(obj, &obj->motion.pos);
            countKill();
            D_8009C048.unk0 += 0x3E8;
            TASK(obj)->update = 0;
            return;
        }
        if (D_8009C064->unk3C > obj->motion.pos.z + 0x10000) {
            unlockRaider(obj);
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->mode) {
    case 0:
        func_80128A50((S5Obj_80128A50 *) obj);
        break;
    case 1:
        func_80127EAC(obj);
        if (!isInField(D_8009C030, &obj->motion.pos)) {
            obj->health = 0;
            pos = &obj->motion.pos;
            explodeRaider(obj, pos);
            func_8005C0A4(obj, pos, (s32) D_80015208);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->mode > 0 && obj->health > 0) {
        func_8007897C(&tip, -0x500, obj->spin.pos.x, obj->spin.pos.y);
        tip.x += obj->motion.pos.x;
        tip.y += obj->motion.pos.y;
        tip.z += obj->motion.pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0) {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        point->x = tip.x;
        point->y = tip.y;
        point->z = tip.z;
    }
    if (obj->mode > 0 && obj->health > 0) {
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
    obj->phase += 0x55555555;
}

static __inline__ void scaleTurn(Vec3 *v, s32 k) {
    v->x = (v->x >> 12) * k;
    v->y = (v->y >> 12) * k;
    v->z = (v->z >> 12) * k;
}

static __inline__ void turnRaider(S5Raider *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleTurn(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 randomRoll(void) {
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

void func_80127EAC(S5Raider *obj) {
    Vec3 push;
    Vec3 angle;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        /* fallthrough */
    case 1:
        obj->motion.accel.z += 0x38E38;
        if (D_8009C064->unk3C + obj->distance - 0x1000 < obj->motion.pos.z) {
            obj->step++;
            obj->shots = randomBelow(8) + 7;
            obj->pull = randomBelow(0x29) + 0x28;
        }
        break;
    case 2:
        if ((D_800A7C34 != 0 ? (nextRandom() >> 0x10) & 0x3F : (nextRandom() >> 0x10) & 0x7F) == 0) {
            func_8012A7D0(obj, &obj->motion.pos, 0);
        }
        obj->target.z = obj->motion.pos.z + 0x8000;
        func_80078A9C(&angle, &obj->motion.pos, &obj->target);
        turnRaider(obj, &angle, 0x28);
        func_8007897C(&push, 0x71C71, angle.x, angle.y);
        {
            s32 y;

            obj->motion.accel.x += push.x;
            y = push.y;
            obj->motion.accel.y += y;
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0) {
            obj->target.x = (nextRandom() >> 0x13) - 0x1000;
            obj->target.y = (nextRandom() >> 0x13) - 0x1000;
        }
        obj->motion.accel.z += getPull(D_8009C064->unk3C + obj->distance, obj->motion.pos.z, obj->pull);
        if (((nextRandom() >> 0x10) & 0x3F) == 0) {
            obj->spin.accel.z += randomRoll();
        }
        break;
    }
    updateMotion(&obj->motion, 0xCC);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x28);
}

void func_801285A8(S5Obj_80127914 *arg0) {
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_s2;
    s32 var_t2;

    var_t2 = 0;
    pushTranslateFar((Vec3 *) (&arg0->unk18));
    if (!isOutOfView(0x800)) {
        rotateMatrix(&arg0->unk4C);
        func_80068FEC(D_8009C03C + 0xE468);
        var_t2 = 1;
    }
    popMatrix();
    if (var_t2 != 0) {
        pos = &sp10;
        temp_s2 = arg0->unkDC + (getSine(arg0->unkE0) >> 5);
        func_8007897C(pos, -0x500, arg0->unk4C, arg0->unk50);
        sp10.x += arg0->unk18;
        sp10.y += arg0->unk1C;
        sp10.z += arg0->unk20;
        getVectorBehind(&sp20, temp_s2, arg0->unk4C, arg0->unk50);
        temp_s2 = ((s32) (getSine(arg0->unkE0) * 0x19) >> 0xC) + 0x100;
        drawBlueFlame(pos, &sp20, temp_s2);
        if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk98 > 0)) {
            func_80065B0C(arg0->unk84, (s32) ((u8 *) arg0 + 0xA8));
        }
    }
    func_8004B9D8(&arg0->unkB4, 0x20, *arg0->unkB4);
}

void func_80128A44(void) {
    D_80132980 = 0;
}

void func_80128A50(S5Obj_80128A50 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unkCC;
    switch (temp_v1) {
    case 0:
        arg0->unkCC = 1;
    case 1:
        if (arg0->unk20 < D_8009C064->unk3C) {
            arg0->unkC8 = 1;
            arg0->unkCC = 0;
            return;
        }
        return;
    }
}

void func_80128AA4(void) {
    D_80132980 += 1;
}

void func_80128ABC(void) {
    s32 temp_v0;

    temp_v0 = D_80132980 - 1;
    D_80132980 = temp_v0;
    if (temp_v0 <= 0) {
        func_8003AB8C();
    }
}

void func_80128AF0(S5Obj_80128AF0 *arg0) {
    s32 temp_v0;

    func_8007A6BC(arg0->unkBC);
    if (arg0->unk30 < 0) {
        temp_v0 = D_80132980 - 1;
        D_80132980 = temp_v0;
        if (temp_v0 <= 0) {
            func_8003AB8C();
        }
    }
}

static __inline__ s32 randomDelay(void) {
    return (nextRandom() >> 0x10) * 0x2AAB - 0x15555555;
}

void func_80128B48(void *arg0, Vec3 *arg1, s32 arg2) {
    s32 i;
    Tentacle *obj = func_8007A198(arg0, sizeof(Tentacle), func_80128D44, func_801292FC, 0);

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

void func_80128D44(Tentacle *obj) {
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
            func_80065094(obj, obj, (s32) D_8001567C, 0x1A);
            obj->length.accel -= 0x58E38E;
            unlockTentacle(obj);
            break;
    }
    obj->length.accel += 0xE38E;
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
        func_80050244(obj, &obj->pos, &dir, D_80121058);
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

void func_801292FC(Tentacle *arg0) {
    SVec4 sp10;
    SVec4 *vec;
    void *temp_s1;

    if (arg0->length.value >= 0x80) {
        temp_s1 = &arg0->tip;
        vec = &sp10;
        *(s32 *) &sp10 = ((arg0->pos.y - arg0->tip.y) << 0x10) | ((arg0->pos.x - arg0->tip.x) & 0xFFFF);
        sp10.z = (u16) arg0->pos.z - (u16) arg0->tip.z;
        func_80059ADC(D_80121064, temp_s1, vec, 0x01800180);
        func_80059ADC(D_8012106C, temp_s1, vec, 0x01400140);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->lock.unk24 > 0)) {
        func_80065B0C(arg0->lock.pos, (s32) arg0->lock.pad34);
    }
}

static __inline__ void initGlow(S5Obj_801295DC *obj, s32 size) {
    obj->unk28 = 1;
    obj->unk29 = 0;
    obj->unk2A = 0;
    obj->unk2B = 0;
    obj->unk2C = 0;
    obj->unk2E = 0;
    obj->unk30 = 0;
    obj->unk34 = 0;
    obj->unk38 = obj;
    obj->unk3C = size;
    obj->unk40 = 1;
}

static __inline__ void setupLock(S5Obj_801295DC *obj, void *pos, s32 size, s32 on, void *owner) {
    obj->unk44 = 4;
    obj->unk45 = 0;
    obj->unk46 = 0;
    obj->unk47 = 0;
    obj->unk50 = 0;
    obj->unk54 = pos;
    obj->unk58 = size;
    obj->unk5C = -0x424;
    obj->unk60 = on;
    obj->unk64 = owner;
    obj->unk6C = 0;
    obj->unk68 = 0;
    obj->unk70 = 0;
    obj->unk74 = 0;
    obj->unk7C = 1;
    obj->unk80 = 1;
}

void func_801293F8(void *arg0, Vec3 *arg1, s32 arg2, s32 arg3) {
    S5Obj_801295DC *obj = func_8007A198(arg0, sizeof(S5Obj_801295DC), func_801295DC, func_80129AC0, 0);

    obj->unk0 = arg1->x;
    obj->unk4 = arg1->y;
    obj->unk8 = arg1->z;
    obj->unk8 += D_8009C064->unk3C;
    obj->unkC = 0;
    obj->unk10 = 0x80000000;
    obj->unk14 = arg2;
    func_8006730C(&obj->unk18, D_8009C03C);
    initGlow(obj, 0x400);
    setupLock(obj, obj, 0x10000, 1, obj);
    obj->unk84 = arg3;
    if (obj->unk8 < D_8009C064->unk3C + arg3) {
        obj->unk20 = obj->unk24 - ((u16 *) obj->unk18)[4] * 0xC;
    }
    obj->unk88 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    obj->unk8C = 5;
    countSpawn();
}

static __inline__ void unlockTurret(S5Turret *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void playAnim(S5Turret *obj) {
    s32 size = obj->anim.model->stride * sizeof(Vec3);

    if (obj->anim.frame < (Vec3 *) ((s32) obj->anim.end - size)) {
        obj->anim.frame = (Vec3 *) ((s32) obj->anim.frame + size);
    }
}

static __inline__ s32 isInFront(S5Turret *obj, Obj7F4 *player) {
    return obj->pos.z < player->unk3C + 0xA000 && obj->pos.z > player->unk3C + 0x2000;
}

void func_801295DC(S5Turret *obj) {
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Lock *bonus;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    Obj7F4 *player;
    Vec3 *target;
    Vec3 angle;

    if (obj->health > 0) {
        if (obj->glow.unk1 == 2) {
            playSoundCycleB(&obj->pos, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                bonus = &obj->lock;
                if (obj->lock.unk30 > 0) {
                    addBonus(bonus);
                }
            }
        }
        if (obj->lock.unk1 != 0) {
            playSoundCycleB(&obj->pos, 2, 3);
            obj->health -= obj->lock.damage;
        }
        if (obj->health <= 0) {
            func_80065094(obj, obj, D_8001567C, 0x1A);
            func_800733D0(obj, obj, (s32) D_80016FD0);
            unlockTurret(obj);
            countKill();
            D_8009C048.unk0 += 0x1F4;
            TASK(obj)->update = 0;
            return;
        }
    }
    if (D_8009C064->unk3C > obj->pos.z + 0xA000) {
        unlockTurret(obj);
        TASK(obj)->update = 0;
        return;
    }
    if (obj->pos.z < D_8009C064->unk3C + obj->range) {
        playAnim(obj);
    }
    if (--obj->timer < 0) {
        player = D_8009C064;
        target = &player->unk34;
        if (obj->pos.z < player->unk3C + 0xA000 && obj->pos.z > player->unk3C + 0x2000) {
            func_80078A9C(&angle, &obj->pos, target);
            func_8012BCBC(obj, &obj->pos, (u32 *) &angle);
            playSoundAtB(&obj->pos, 2, 0);
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
        }
    }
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

void func_80129AC0(S5Obj_801295DC *arg0) {
    pushTranslateFar((Vec3 *) (&arg0->unk0));
    if (isOutOfView(0x800)) {
        popMatrix();
        return;
    }
    rotateMatrix(&arg0->unkC);
    func_80066718(&arg0->unk18);
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk68 > 0)) {
        func_80065B0C(arg0->unk54, (s32) ((u8 *) arg0 + 0x78));
    }
}

static __inline__ void copyVec2(Vec3 *p, Vec3 *v) {
    s32 x = v->x;
    s32 y = v->y;
    s32 z = v->z;

    p->x = x;
    p->y = y;
    p->z = z;
}

static __inline__ void setTarget(void *pos) {
    S5Obj_80129E7C *p = (u8 *) &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

void func_80129E7C(void *arg0, Vec3 *arg1) {
    s32 i;
    S5Bolt *obj = func_8007A104(arg0, sizeof(S5Bolt), func_8012A014, func_8012A46C, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->motion.speed.z = 0xFFDDDDDE;
    obj->tail.pos.x = obj->motion.pos.x;
    obj->tail.pos.y = obj->motion.pos.y;
    obj->tail.pos.z = obj->motion.pos.z;
    obj->tail.speed.x = obj->motion.speed.x;
    obj->tail.speed.y = obj->motion.speed.y;
    obj->tail.speed.z = obj->motion.speed.z;
    obj->tail.accel.x = obj->motion.accel.x;
    obj->tail.accel.y = obj->motion.accel.y;
    obj->tail.accel.z = obj->motion.accel.z;
    obj->source = arg1;
    for (i = 0; i < 4; i++) {
        setupGlow(&obj->glows[i], &obj->points[i], 0xC00, 0x64);
        copyVec(&obj->points[i], arg1);
    }
    obj->timer = 0x5A;
    func_800539C8(obj, arg1, D_8012117C, (s32) D_80121188);
    setTarget(&obj->motion.pos);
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

static __inline__ Vec3 *getBoltPoint(Vec3 *point) {
    return point;
}

/* puts a glow in the list of the ones that are drawn, unless it is there already */
static __inline__ void showBoltGlow(Glow *glow) {
    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        glow->unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

void func_8012A014(S5Bolt *obj) {
    Vec3 pos;
    Vec3 *source;
    Vec3 *last;
    Vec3 *point;
    Glow *glow;
    Obj20 *list;
    s32 i;
    u8 hit;

    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    if (obj->timer >= 0x3d) {
        source = obj->source;
        obj->tail.pos.x = source->x;
        obj->tail.pos.y = source->y;
        obj->tail.pos.z = source->z;
    } else {
        obj->tail.speed.x += obj->tail.accel.x;
        obj->tail.speed.y += obj->tail.accel.y;
        obj->tail.speed.z += obj->tail.accel.z;
        obj->tail.pos.x += obj->tail.speed.x >> 12;
        obj->tail.pos.y += obj->tail.speed.y >> 12;
        obj->tail.pos.z += obj->tail.speed.z >> 12;
        obj->tail.accel.x = 0;
        obj->tail.accel.y = 0;
        obj->tail.accel.z = 0;
    }
    for (i = 0; i < 4; i++) {
        hit = obj->glows[i].unk1;
        if (hit == 1) {
            pos.x = (nextRandom() >> 22) - 0x200;
            pos.y = (nextRandom() >> 22) - 0x200;
            pos.z = (nextRandom() >> 22) - 0x200;
            pos.x += D_8009C064->unk34;
            pos.y += D_8009C064->unk38;
            pos.z += D_8009C064->unk3C;
            playBoltSoundAt(&pos, 2, D_8009C018 + 3);
            if (++D_8009C018 >= 3) {
                D_8009C018 = 0;
            }
            func_80064F04((s32) obj, &pos, (s32) D_8001567C, 0x1A);
        }
    }
    pos.x = obj->tail.pos.x - obj->motion.pos.x;
    pos.y = obj->tail.pos.y - obj->motion.pos.y;
    pos.z = obj->tail.pos.z - obj->motion.pos.z;
    pos.x >>= 2;
    pos.y >>= 2;
    pos.z >>= 2;
    obj->points[0].x = obj->motion.pos.x;
    obj->points[0].y = obj->motion.pos.y;
    obj->points[0].z = obj->motion.pos.z;
    glow = &obj->glows[0];
    obj->glows[0].unk1 = 0;
    if (!(obj->glows[0].unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glows[0].unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
    for (i = 1; i < 4; i++) {
        point = getBoltPoint(&obj->points[i]);
        last = getBoltPoint(&obj->points[i - 1]);
        point->x = last->x + pos.x;
        point->y = last->y + pos.y;
        point->z = last->z + pos.z;
        showBoltGlow(&obj->glows[i]);
    }
    if (--obj->timer == 0x2d) {
        setTarget(NULL);
    }
    if (obj->timer < 0) {
        TASK(obj)->update = 0;
    }
}

static __inline__ void drawPoint(Vec3 *p, s32 color) {
    func_8005D88C(p, color, 0x3A000000, 0x1000);
}

void func_8012A46C(S5Bolt *arg0) {
    Vec3 step[1];
    Vec3 pos[1];
    s32 i;

    step[0].x = arg0->tail.pos.x - arg0->motion.pos.x;
    step[0].y = arg0->tail.pos.y - arg0->motion.pos.y;
    step[0].z = arg0->tail.pos.z - arg0->motion.pos.z;
    step[0].x >>= 4;
    step[0].y >>= 4;
    step[0].z >>= 4;
    pos[0].x = arg0->motion.pos.x;
    pos[0].y = arg0->motion.pos.y;
    pos[0].z = arg0->motion.pos.z;
    drawPoint(&pos[0], 0x3A80C0FF);
    for (i = 1; i < 0x10; i++) {
        pos[0].x += step[0].x;
        pos[0].y += step[0].y;
        pos[0].z += step[0].z;
        drawPoint(&pos[0], i >= 8 ? D_80121194[i - 8] : 0x3A80C0FF);
    }
}

void func_8012A594(Obj14_2 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_8012A5B0(S5Obj_8012A5B0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

static __inline__ s32 springDrag(s32 vel, s32 factor) {
    vel >>= 12;
    return vel * factor;
}

void func_8012A5BC(Spring *arg0, s32 force) {
    s32 max = 0x2000;
    s32 damping;

    arg0->accel += force;
    arg0->accel -= arg0->pos;
    damping = 0xCC;
    arg0->vel += arg0->accel;
    arg0->vel -= springDrag(arg0->vel, damping);
    arg0->pos += arg0->vel >> 12;
    arg0->accel = 0;
    if (arg0->pos > max) {
        arg0->pos = max;
        arg0->vel = 0;
        arg0->accel = 0;
    }
    if (arg0->pos < 0) {
        arg0->pos = 0;
        arg0->vel = 0;
        arg0->accel = 0;
    }
}

void func_8012A64C(Obj14_3 *arg0) {
    s32 temp_a3;

    if (arg0->unk10 != 0) {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0) {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_a3;
    u32 temp_v0_2;
    S5Obj_8012A780 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S5Obj_8012A780), func_8012A780, func_8012A788, 0);
    temp_v0->unk0 = arg1;
    temp_a3 = nextRandom();
    temp_v0->unk4 = arg2;
    temp_v0->unk8 = arg3;
    temp_v0_2 = nextRandom();
    func_8007A030((u8 *) temp_v0 + 0xC, 0x2000, ((temp_a3 >> 0x10) << 0xF) + 0xC0000000, (temp_v0_2 >> 0x10) << 0x10);
}

void func_8012A780(void) {
}

void func_8012A788(S5Obj_8012A780 *arg0) {
    SVec4 sp10;

    func_80079F98(&sp10, (u8 *) arg0 + 0xC, arg0->unk8);
    func_80058558(arg0->unk0, arg0->unk4, &sp10, 0x04000100);
}

void func_8012A7D0(void *arg0, Vec3 *arg1, s32 arg2) {
    S5Obj_8012A7D0 *t;
    s32 i;
    Vec4 sp18;
    Vec4 sp28;
    S5Obj_8012AA00 *temp_s1;

    temp_s1 = func_8007A104(arg0, sizeof(S5Obj_8012AA00), func_8012AA00, func_8012AE7C, func_8012B114);
    if (arg2 != 0) {
        temp_s1->unk0 = (s32) (D_8009C03C + 0xF2D0);
    } else {
        temp_s1->unk0 = (s32) (D_8009C03C + 0xEF34);
    }
    temp_s1->unk4 = 0;
    temp_s1->unk8 = 0;
    temp_s1->unkC = 0;
    temp_s1->unk10 = 0;
    temp_s1->unk14 = 0;
    temp_s1->unk18 = 0;
    temp_s1->unk1C = arg1->x;
    temp_s1->unk20 = arg1->y;
    temp_s1->unk24 = arg1->z;
    func_80078A9C(&sp28, arg1, &D_8009C064->unk34);
    func_8007897C(&sp18, 0x1AAAAA, sp28.x, sp28.y);
    sp18.z += D_8009C030->unk4C << 0xC;
    temp_s1->unk10 = sp18.x;
    temp_s1->unk14 = sp18.y;
    temp_s1->unk18 = sp18.z;
    temp_s1->unk28 = 0;
    temp_s1->unk2C = 0;
    temp_s1->unk30 = 0;
    temp_s1->unk34 = 0;
    temp_s1->unk38 = 0;
    temp_s1->unk3C = 0;
    temp_s1->unk40 = 0;
    temp_s1->unk44 = 0;
    temp_s1->unk48 = 0;
    temp_s1->unk4C = 1;
    temp_s1->unk4D = 0;
    temp_s1->unk4E = 0;
    temp_s1->unk4F = 0;
    temp_s1->unk50 = 0x14;
    temp_s1->unk52 = 0;
    temp_s1->unk54 = 0;
    temp_s1->unk58 = 0;
    temp_s1->unk5C = (void *) (&temp_s1->unk1C);
    temp_s1->unk60 = 0x100;
    temp_s1->unk64 = 1;
    temp_s1->unk68 = &D_801212A4;
    temp_s1->unk6C = 8;
    temp_s1->unk74 = 0;
    temp_s1->unk78 = D_801212A4.unk4;
    temp_s1->unk7A = 0;
    t = &temp_s1->unk68;
    temp_s1->unk70 = func_8007A53C((8 << temp_s1->unk78) * 0xC);
    i = 0;
    if (i < (temp_s1->unk6C << temp_s1->unk78)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_s1->unk80 = 0;
    temp_s1->unk7C = 0x3C;
}

static __inline__ void explodeShell(S5Shell *obj) {
    void *pos = &obj->pos;

    func_80064F04((s32) obj, pos, (s32) D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
    obj->exploded = 1;
}

void func_8012AA00(S5Shell *obj) {
    Glow *box;
    Obj20 *list;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 *lastPoint;
    Vec3 tip;
    Vec3 last;

    if (obj->exploded == 0) {
        if (obj->glow.unk1 != 0) {
            explodeShell(obj);
        }
        if (--obj->life < 0) {
            explodeShell(obj);
        }
        obj->pos.x += obj->speed.x >> 12;
        obj->pos.y += obj->speed.y >> 12;
        obj->pos.z += obj->speed.z >> 12;
        pos = &obj->pos;
        func_8007897C(&tip, -0x280, obj->angle.x, obj->angle.y);
        tip.x += obj->pos.x;
        tip.y += obj->pos.y;
        tip.z += obj->pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0) {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        point->x = tip.x;
        point->y = tip.y;
        point->z = tip.z;
        if (!isInField(D_8009C030, pos)) {
            explodeShell(obj);
        }
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk14;
            list->unk14 = (s32) box;
        }
    } else {
        func_8007897C(&last, -0x280, obj->angle.x, obj->angle.y);
        last.x += obj->pos.x;
        last.y += obj->pos.y;
        last.z += obj->pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0) {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        lastPoint = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        lastPoint->x = last.x;
        lastPoint->y = last.y;
        lastPoint->z = last.z;
        if (isPast(++obj->trail.age, obj->trail.count - 1)) {
            TASK(obj)->update = 0;
        }
    }
}

void func_8012AE7C(S5Obj_8012AA00 *arg0) {
    func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    if (arg0->unk80 == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk1C));
        rotateMatrix(&arg0->unk40);
        func_80068FEC(arg0->unk0);
        popMatrix();
    }
}

void func_8012B114(S5Obj_8012B114 *arg0) {
    func_8007A6BC(arg0->unk70);
}

void func_8012B138(void *arg0, s32 arg1) {
    s32 i;
    s32 j;
    S5Body_8012B138 *obj;

    obj = func_8007A104(arg0, sizeof(S5Body_8012B138), func_8012B248, func_8012B38C, 0);
    obj->unkC = 0x800;
    obj->unk10 = 0x800;
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->depth = arg1;
    obj->unk14 = 0;
    obj->timer = 0x3C;
    for (i = 0; i < 0x10; i++) {
        setupGlow((Glow *) (i * 0x1C + (u8 *) obj + 0x1C), i * 0xC + (u8 *) obj + 0x1DC, 0x400, 0x14);
    }
    for (j = 0; j < 0x10; j++) {
        s16 *q = (s16 *) (D_80121338 + j * 4);
        obj->points[j].x = q[0];
        obj->points[j].y = q[1];
        obj->points[j].z = obj->depth;
    }
}

static __inline__ void linkGlow(Glow *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8012B248(RingBody *arg0) {
    s32 i;

    switch (arg0->unk14) {
    case 0:
        arg0->unkC += 0x300;
        if (arg0->unkC > 0x1E00) {
            arg0->unkC = 0x1E00;
            arg0->timer = 7;
            arg0->unk14++;
        }
        break;
    case 1:
        if (--arg0->timer < 0) {
            arg0->timer = 0x78;
            arg0->unk14++;
        }
        break;
    case 2:
        arg0->depth += 0x800;
        if (--arg0->timer < 0) {
            TASK(arg0)->update = 0;
            return;
        }
        break;
    }
    {
        s32 scroll = D_8009C030->unk4C;
        arg0->depth += scroll;
    }
    for (i = 0; i < 0x10; i++) {
        arg0->points[i].z = arg0->depth;
    }
    for (i = 0; i < 0x10; i++) {
        linkGlow((Glow *) (i * 0x1C + (u8 *) arg0 + 0x1C));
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


/* point of the ring at the current angle */
#define getHaloPoint(s, point) \
    { \
        s32 _value; \
    \
        gte_lwIR1(&(s)->sine); \
        gte_lwIR2(&(s)->cosine); \
        gte_gpf12(); \
        gte_read(_value, 9); \
        (s)->point.vx = _value; \
        gte_read(_value, 10); \
        (s)->point.vy = _value; \
    }

static __inline__ void setHaloRadius(s32 *radius) {
    gte_lddp(*radius);
}

void func_8012B38C(RingBody *obj) {
    HaloScratch *s;
    HaloQuad *prim;
    s32 i;
    s32 radius;
    s32 width;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 z;
    s32 *colors;

    s = HALO_SCRATCH;
    pushTranslateFar((Vec3 *) obj);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    prim = (HaloQuad *) D_8009C08C;
    radius = obj->unkC;
    width = obj->unk10;
    s->mode = 0xE1000220;
    s->angle = 0;
    s->from.vx = s->firstFrom.vx = 0;
    s->to.vx = s->firstTo.vx = 0;
    s->radius = radius;
    s->width = width;
    colors = D_80121330;
    s->inner = colors[0];
    s->outer = colors[1];
    s->firstFrom.vy = s->radius;
    s->from.vy = s->radius;
    s->to.vy = s->radius - s->width;
    s->firstTo.vy = s->radius - s->width;
    for (i = 31; i >= 0; i--) {
        s->angle += 0x7D27D27;
        gte_ldvxy0(&s->from);
        gte_ldVZ0(0);
        gte_ldvxy1(&s->to);
        gte_ldvz1(0);
        sinCos(&s->sine, &s->cosine, s->angle);
        if (i == 0) {
            gte_ldvxy2(&s->firstFrom);
            gte_ldvz2(0);
        } else {
            setHaloRadius(&s->radius);
            getHaloPoint(s, from);
            gte_ldvxy2(&s->from);
            gte_ldvz2(0);
        }
        w0 = s->inner;
        gte_nop();
        gte_rtpt_b();
        prim->color0 = w0;
        prim->color2 = w0;
        {
            s32 flag;

            gte_readcontrol(flag, 31);
            if (flag & 0x20000) {
                continue;
            }
        }
        gte_stsxy3c(s->corners);
        if (i == 0) {
            gte_ldvxy0(&s->firstTo);
            gte_ldVZ0(0);
        } else {
            gte_lddp(s->radius - s->width);
            getHaloPoint(s, to);
            gte_ldvxy0(&s->to);
            gte_ldVZ0(0);
        }
        w1 = s->outer;
        gte_nop();
        gte_rtps_b();
        prim->color1 = w1;
        prim->color3 = w1;
        {
            s32 flag;

            gte_readcontrol(flag, 31);
            if (flag & 0x20000) {
                continue;
            }
        }
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, 0x140, 0xE0, continue)
        gte_avsz4_b();
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        prim->xy0 = w0;
        prim->xy1 = w1;
        prim->xy2 = w2;
        prim->xy3 = w3;
        prim->mode = s->mode;
        gte_read(z, 7);
        z = toHaloDepth(z << s->shift);
        {
            u8 *ot = (u8 *) D_8009C058 + (z * 4 + 0x90);
            addPrimFast(ot, prim, 9);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_8012BAD8(void *arg0, Vec3 *arg1) {
    S5Obj_8012BB7C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S5Obj_8012BB7C), func_8012BB7C, func_8012BC48, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = 1;
    temp_v0->unk10 = 0x32;
    temp_v0->unk20 = 0x400;
    temp_v0->unk24 = 1;
    temp_v0->unkD = 0;
    temp_v0->unkE = 0;
    temp_v0->unkF = 0;
    temp_v0->unk12 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = temp_v0;
    temp_v0->unk28 = 0x78;
    temp_v0->unk2C = 0;
}

void func_8012BB7C(S5Obj_8012BB7C *arg0) {
    s32 temp_v0;
    u8 temp_s1;
    void *box;
    Obj20 *list;

    if (arg0->unk2C == 0) {
        temp_s1 = arg0->unkD;
        if (temp_s1 == 1) {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            arg0->unk2C = (s32) temp_s1;
        }
    }
    temp_v0 = arg0->unk28;
    if (temp_v0 <= 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk28 = (s32) (temp_v0 - 1);
    if (arg0->unk2C == 0) {
        box = (&arg0->unkC);
        arg0->unkD = 0;
        if (!(arg0->unkE & 2)) {
            list = &D_800A7EF8;
            arg0->unk18 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    arg0->unk8 += 0x400 + D_8009C030->unk4C;
}

void func_8012BC48(s32 arg0) {
    s32 tmp;
    SVec4 sp10;

    sp10.x = 0;
    sp10.y = 0;
    sp10.z = -0x1000;
    tmp = (s32) &sp10;
    func_8005911C(D_801213FC, arg0, tmp, 0x02000200);
    func_8005911C(D_80121404, arg0, (s32) &sp10, 0x04000400);
}

void func_8012BCBC(void *arg0, Vec3 *arg1, u32 *arg2) {
    Vec3 sp18;
    S5Body_8012BCBC *obj;

    obj = func_8007A104(arg0, sizeof(S5Body_8012BCBC), func_8012BE38, func_8012C054, 0);
    obj->unk34 = 1;
    obj->unk38 = 0xA;
    obj->unk44 = &obj->pos;
    obj->unk35 = 0;
    obj->unk48 = 0x200;
    obj->unk36 = 0;
    obj->unk37 = 0;
    obj->unk3A = 0;
    obj->unk3C = 0;
    obj->unk40 = 0;
    obj->unk4C = 1;
    obj->unk0.x = 0;
    obj->unk0.y = 0;
    obj->unk0.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->start.x = arg1->x;
    obj->start.y = arg1->y;
    obj->start.z = arg1->z;
    if (((Unk800A7C34 *) &D_800A7C34)->unk0 != 0) {
        func_8007897C(&sp18, 0x6AAAAA, arg2[0], arg2[1]);
    } else {
        func_8007897C(&sp18, 0x355555, arg2[0], arg2[1]);
    }
    obj->vel.x = sp18.x;
    obj->vel.y = sp18.y;
    obj->vel.z = sp18.z;
    obj->vel.z += (D_8009C030->unk4C << 0xC);
    obj->unk30 = 0x5A;
    obj->unk50 = 1;
}

static __inline__ s32 isHit(GameState *view, void *pos) {
    if (view->unk48 == NULL) {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void playHitSound(u32 pos, s32 id) {
    SoundState *snd = &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0) {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void hitWall(Motion *obj, void *pos) {
    func_80073B30(obj, (s32) pos, func_8007A858(obj->pos.y, obj->pos.x) + 0x40000000, (s32) D_80017058);
}

void func_8012BE38(S5Obj_8012BE38 *arg0) {
    void *box;
    void *pos;
    Obj20 *list;
    u32 screenPos;

    arg0->unk24 = arg0->pos.x;
    arg0->unk28 = arg0->pos.y;
    arg0->unk2C = arg0->pos.z;
    if (arg0->unk50 != 0) {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk50 = 0;
    } else {
        arg0->unk2C += D_8009C030->unk4C;
    }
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
    if (arg0->unk35 != 0) {
        func_800735E0(arg0, pos, (s32) D_80121490);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (!isHit(D_8009C030, pos)) {
        hitWall((Motion *) arg0, &arg0->pos);
        killTask(arg0);
        return;
    }
    if (--arg0->unk30 < 0) {
        killTask(arg0);
        return;
    }
    box = (u8 *) arg0 + 0x34;
    arg0->unk35 = 0;
    if (!(arg0->unk36 & 2)) {
        list = &D_800A7EF8;
        arg0->unk40 = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8012C054(s32 arg0) {
    func_800493BC(arg0 + 0x18, arg0 + 0x24, 0x180, 0x2E4040C0);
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

static __inline__ void initPodLock(S5Pod *obj, Vec3 *pos, s32 size, s32 kind, void *owner) {
    obj->gun.lock.type = 4;
    obj->gun.lock.unk1 = 0;
    obj->gun.lock.unk2 = 0;
    obj->gun.lock.unk3 = 0;
    obj->gun.lock.unkC = 0;
    obj->gun.lock.pos = pos;
    obj->gun.lock.size = size;
    obj->gun.lock.unk18 = -0x424;
    obj->gun.lock.unk1C = kind;
    obj->gun.lock.owner = owner;
    obj->gun.lock.unk28 = 0;
    obj->gun.lock.unk24 = 0;
    obj->gun.lock.unk2C = 0;
    obj->gun.lock.unk30 = 0;
    obj->gun.lock.unk38 = 1;
    obj->gun.lock.unk3C = 1;
}

static __inline__ void initPodGlow(S5Pod *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->gun.glow.type = 1;
    obj->gun.glow.unk1 = 0;
    obj->gun.glow.unk2 = 0;
    obj->gun.glow.unk3 = 0;
    obj->gun.glow.strength = strength;
    obj->gun.glow.unk6 = 0;
    obj->gun.glow.unk8 = 0;
    obj->gun.glow.unkC = 0;
    obj->gun.glow.pos = pos;
    obj->gun.glow.size = size;
    obj->gun.glow.unk18 = 1;
}

static __inline__ void initHiveGlow(S5Hive *obj, Vec3 *pos, s32 size, s32 strength) {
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
    obj->glow.unk18 = 0;
}

static __inline__ void clearPair(s32 *a, s32 *b) {
    *a = 0;
    *b = 0;
}

static __inline__ void initPod(S5Pod *obj) {
    clearPair(&obj->gun.pos.xy, (s32 *) &obj->gun.pos.z);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->gun.recoil.x = 0;
    obj->gun.recoil.y = 0;
    obj->gun.recoil.z = 0;
    obj->gun.angle.x = 0;
    obj->gun.angle.y = 0;
    obj->gun.angle.z = 0;
    obj->gun.muzzle.x = 0;
    obj->gun.muzzle.y = 0;
    obj->gun.muzzle.z = 0;
    initPodGlow(obj, &obj->gun.center, 0x600, 0xA);
    initPodLock(obj, &obj->gun.center, 0xA000, 1, D_80132984);
    obj->gun.flare.x = 0;
    obj->gun.flare.y = 0;
    obj->gun.flare.z = 0;
    obj->gun.health = 0x2710;
    obj->gun.unkA4 = 0;
    obj->gun.unkA8 = 0;
    obj->gun.unkAC = 0;
    obj->gun.unkB0 = 0;
    obj->gun.unkB4 = 0;
    obj->gun.unkB8 = 0;
    obj->gun.unkBC = 0;
}

static __inline__ void initHiveLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner) {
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

void func_8012C088(void *arg0) {
    s32 i;
    s32 j;
    S5Hive *obj = func_8007A198(arg0, sizeof(S5Hive), func_8012C3E4, func_80131160, 0);

    D_80132984 = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = -0x1000;
    obj->motion.pos.z = D_8009C064->unk3C - 0x20000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    initHiveGlow(obj, &obj->motion.pos, 0xC00, 0);
    for (i = 0; i < 4; i++) {
        initHiveLock(&obj->locks[i], &obj->points[i], 0xA000, 4, obj);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x3000);
    for (j = 0; j < 6; j++) {
        initPod(&obj->pods[j]);
    }
    obj->health = 0x2EE0;
    obj->maxHealth = 0x2EE0;
    obj->unk730 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->swing = 0;
    obj->voice = -1;
    obj->isCrowded = 0;
    obj->unk74C = 0;
    func_8012A5B0(obj->spring);
    obj->charge = 0;
    obj->isAngry = 0;
    countSpawn();
    setFlag0();
    setFlag1();
    func_80049080(obj, obj->health, 0);
    func_8003AE00();
}

/* folds a pod out */
static __inline__ void openPod(S5Pod *pod) {
    pod->motion.accel.x += 0x329161;
    pod->gun.recoil.x += 0xCA4587;
    pod->gun.unkA8 = 1;
}

/* turns the hive by a part of what is left to the wanted angle */
static __inline__ void turnHive(S5Hive *obj, Vec3 *angle, s32 factor) {
    Vec3 turn;

    turn.x = angle->x - obj->spin.pos.x;
    turn.y = angle->y - obj->spin.pos.y;
    turn.z = angle->z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

/* swings the pods to one side, and back when the time is over */
static __inline__ void swingPods(S5Hive *obj) {
    if (obj->swing > 0) {
        obj->pods[0].motion.accel.y += 0x143A27;
        obj->pods[1].motion.accel.y += 0x143A27;
        obj->pods[2].motion.accel.y -= 0x143A27;
        obj->pods[3].motion.accel.y -= 0x143A27;
        obj->pods[4].motion.accel.y += 0x143A27;
        obj->pods[5].motion.accel.y += 0x143A27;
        obj->swing--;
        if (obj->swing <= 0) {
            obj->swing = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) - 0x5A;
        }
    } else {
        obj->pods[0].motion.accel.y += -0x143A27;
        obj->pods[1].motion.accel.y += -0x143A27;
        obj->pods[2].motion.accel.y += 0x143A27;
        obj->pods[3].motion.accel.y += 0x143A27;
        obj->pods[4].motion.accel.y -= 0x143A27;
        obj->pods[5].motion.accel.y -= 0x143A27;
        obj->swing++;
        if (obj->swing > 0) {
            obj->swing = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x1E;
        }
    }
}

#define WORK_VECTOR ((Vec3 *) 0x1F800360)

/* stores the last transformed point as a short vector */
#define gte_stsvmac(r0) \
    __asm__ volatile( \
        "mfc2 $12, $25;mfc2 $13, $26;mfc2 $14, $27;sh $12, 0(%0);sh $13, 2(%0);sh $14, 4(%0)" \
        : : "r"(r0) : "$12", "$13", "$14", "memory")

/* turns the hive a bit when a shot hits it */
static __inline__ void shakeHive(S5Hive *obj) {
    Vec3 jolt;

    jolt.x = (nextRandom() >> 0x10) * 0xA1 + 0xFFAF1764;
    jolt.y = (nextRandom() >> 0x10) * 0xA1 + 0xFFAF1764;
    jolt.z = (nextRandom() >> 0x10) * 0xA1 + 0xFFAF1764;
    obj->spin.accel.x += jolt.x;
    obj->spin.accel.y += jolt.y;
    obj->spin.accel.z += jolt.z;
}

/* turns the hive more when a missile hits it */
static __inline__ void kickHive(S5Hive *obj) {
    Vec3 jolt;

    jolt.x = (nextRandom() >> 0x10) * 0xCA5;
    jolt.x += 0xF9ADD3C1;
    jolt.y = (nextRandom() >> 0x10) * 0xCA5;
    jolt.y += 0xF9ADD3C1;
    jolt.z = (nextRandom() >> 0x10) * 0xCA5;
    jolt.z += 0xF9ADD3C1;
    obj->spin.accel.x += jolt.x;
    obj->spin.accel.y += jolt.y;
    obj->spin.accel.z += jolt.z;
}

static __inline__ void placeHive(S5Hive *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void turnPod(S5Pod *pod, Vec3 *angle, s32 factor) {
    Vec3 turn;

    turn.x = angle->x - pod->motion.pos.x;
    turn.y = angle->y - pod->motion.pos.y;
    turn.z = angle->z - pod->motion.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    pod->motion.accel.x += turn.x;
    pod->motion.accel.y += turn.y;
    pod->motion.accel.z += turn.z;
}

static __inline__ void dampPod(S5Pod *pod, s32 factor) {
    updateSpin(&pod->motion, factor);
}

static __inline__ void unlockGun(S5PodGun *gun) {
    Obj20 *list = &D_800A7EF8;
    s32 left = gun->lock.unk24 - gun->lock.unk30;

    gun->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    gun->lock.unk28 = 0;
    gun->lock.unk24 = 0;
    gun->lock.unk2C = 0;
    gun->lock.unk30 = 0;
    gun->lock.unk2 |= 2;
}

/* the muzzle of a gun that touches the wall is pushed back, with sparks */
static __inline__ void touchWall(S5PodGun *gun) {
    if (!isHit(D_8009C030, &gun->muzzle)) {
        gun->recoil.x += 0xCA4587;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_80073B30(D_80132984, &gun->muzzle, func_8007A858(gun->muzzle.y, gun->muzzle.x) + 0x40000000, D_80017058);
            playSoundNearA(&gun->muzzle, 2, 3);
        }
    }
}

static __inline__ void moveRecoil(S5PodGun *gun, s32 rest) {
    s32 speed;

    gun->recoil.x += getTurn(rest, gun->recoil.z, 0x28);
    speed = gun->recoil.y + gun->recoil.x;
    gun->recoil.x = 0;
    speed -= scaleFixed(speed, 0x199);
    gun->recoil.y = speed;
    gun->recoil.z += speed;
    if (gun->recoil.z - rest < 0) {
        gun->recoil.z = rest;
    }
}

static __inline__ void linkGunGlow(S5PodGun *gun) {
    Obj20 *list;
    Glow *glow = &gun->glow;

    gun->glow.unk1 = 0;
    if (!(gun->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        gun->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkGunLock(S5PodGun *gun) {
    Lock *lock = &gun->lock;
    s32 time;

    gun->lock.unk1 = 0;
    if (!(gun->lock.unk2 & 2)) {
        gun->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (gun->lock.unk24 > 0 && gun->lock.unk30 <= 0 && --gun->lock.unk28 < 0) {
            ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= gun->lock.unk24;
            gun->lock.unk24 = 0;
            gun->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void updateGun(S5Pod *pod) {
    S5PodGun *gun = &pod->gun;
    s32 rest = pod->motion.pos.x;

    if (pod->gun.health > 0) {
        Glow *glow = &pod->gun.glow;

        switch (pod->gun.glow.unk1) {
        case 2:
            func_800735E0(D_80132984, pod->gun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            gun->health -= gun->glow.unk6;
            func_80131B6C(gun->glow.unk6);
            gun->recoil.x += (nextRandom() >> 0x10) * 0xCA;
            break;
        case 1:
            hurtPlayer(0x3C);
            playSoundNearA(&D_8009C064->unk34, 3, 1);
            func_800735E0(D_80132984, &D_8009C064->unk34, D_80017058);
            break;
        }
        switch (gun->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&gun->center, 2, 3);
            func_80064FCC(D_80132984, &gun->center, D_8001567C, 0x1A);
            func_8005C0A4(D_80132984, &gun->center, D_80121568);
            gun->health -= gun->lock.damage;
            func_80131B6C(gun->lock.damage);
            gun->recoil.x += (nextRandom() >> 0x10) * 0x7E6;
            if (func_80131B8C() == 2 && gun->unkAC == 0 && gun->health < 0x24B8) {
                func_8005C0A4(D_80132984, &gun->center, D_80121590);
                func_8005C0A4(D_80132984, &gun->center, D_80121590);
                func_8005E3F4(D_80132984, &gun->center, D_801215A4);
                gun->unkAC = 1;
            }
            break;
        }
        if (gun->unkA4 != 0) {
            gun->health = 0;
        }
        if (gun->health <= 0) {
            unlockGun(gun);
        }
    }
    touchWall(gun);
    moveRecoil(gun, rest);
    gun->flare.x -= gun->flare.z * 0x10;
    springMove(gun->flare, 0x28);
    springKeep(gun->flare, 0x400);
    if (gun->health > 0) {
        if (gun->unkA8 == 0) {
            linkGunGlow(gun);
        } else {
            gun->unkA8 = 0;
        }
        linkGunLock(gun);
    }
}

static __inline__ void unpackVec(Vec3 *pos, PackedVec *in) {
    s32 xy = in->xy;

    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
    pos->z = in->z;
}

static __inline__ void placeJoint(PackedVec *in) {
    unpackVec(WORK_VECTOR, in);
    resetWorkRotation();
    WORK_MATRIX->t[0] = WORK_VECTOR->x;
    WORK_MATRIX->t[1] = WORK_VECTOR->y;
    WORK_MATRIX->t[2] = WORK_VECTOR->z;
}

static __inline__ void transformJoint(SVec4 *out, Vec3 *angle, SVec4 *offset) {
    func_80078014(WORK_ROTATION, angle);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    gte_SetRotMatrix(WORK_MATRIX);
    gte_SetTransMatrix(WORK_MATRIX);
    gte_ldv0(offset);
    gte_rtv0tr();
    gte_stsvmac(out);
}

static __inline__ void placeAtGun(S5Pod *pod) {
    s32 xy = pod->gun.pos.xy;
    Vec3 *pos = WORK_VECTOR;

    pos->x = (s16) xy;
    pos->y = xy >> 0x10;
    pos->z = pod->gun.pos.z;
    resetWorkRotation();
    WORK_MATRIX->t[0] = WORK_VECTOR->x;
    WORK_MATRIX->t[1] = WORK_VECTOR->y;
    WORK_MATRIX->t[2] = WORK_VECTOR->z;
}

static __inline__ void turnGun(S5Pod *pod) {
    pod->gun.angle.x = pod->motion.pos.x;
    pod->gun.angle.y = pod->motion.pos.y;
    pod->gun.angle.z = pod->motion.pos.z;
    pod->gun.angle.x = pod->gun.recoil.z;
}

static __inline__ void placePod(S5Pod *pod, SVec4 *offset, Vec3 *angle) {
    SVec4 point;

    func_80079F98(&pod->gun.unkB0, offset, angle);
    placeJoint((PackedVec *) offset);
    transformJoint((SVec4 *) &pod->gun.pos, &pod->motion.pos, &D_80121520);
    turnGun(pod);
    placeAtGun(pod);
    transformJoint(&point, &pod->gun.angle, &D_80121528);
    applyMatrix(&pod->gun.muzzle, &point, (Matrix *) func_80131B5C());
    placeAtGun(pod);
    transformJoint(&point, &pod->gun.angle, &D_80121530);
    applyMatrix(&pod->gun.center, &point, (Matrix *) func_80131B5C());
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void linkHiveGlow(S5Hive *obj) {
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void addKill(void) {
    D_800A7940.unkC++;
}

static __inline__ void breakPod(S5Pod *pod) {
    pod->gun.unkA4 = 1;
}

static __inline__ void burst(S5Hive *obj, Vec3 *pos) {
    func_80064FCC(obj, pos, D_8001567C, 0x1A);
    func_8005C0A4(obj, pos, D_8012157C);
}

static __inline__ void addScore(s32 points) {
    D_8009C048.unk0 += points;
}

static __inline__ void updatePod(S5Pod *pod, Vec3 *angle) {
    turnPod(pod, angle, 0x28);
    dampPod(pod, 0x199);
    updateGun(pod);
}

static __inline__ void moveBy(S5Hive *obj, s32 speed) {
    obj->motion.pos.z += speed;
}

u8 D_80120EFC[12] IN_RODATA = { 255, 64, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80120F08[8] IN_RODATA = { 255, 255, 128, 58, 0, 4, 0, 0 };

u8 D_80120F10[24] IN_RODATA = { 255, 255, 128, 58, 0, 16, 0, 0, 255, 128, 16, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120F28[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120F38[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120F4C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120F64[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120F78[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120F8C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120FA4[8] IN_RODATA = { 0x3A252508, 0x3A5C5C08, 0x3A5C5C08, 0x3A5C5C08, 0x3A5C5C08, 0x3A404008, 0x3A252508, 0x3A000000 };

S5Obj_80120FC4 D_80120FC4 IN_RODATA = { { 164, 15, 18, 128 }, 1 };

u8 D_80120FC9 IN_RODATA = 0;

u8 D_80120FCA IN_RODATA = 1;

s32 D_80120FCC[2] IN_RODATA = { 0x3A808080, 0x3AFF8080 };

const char D_80120FD4[] IN_RODATA = "(%4d)\n";

const char D_80120FDC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120FEC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121000[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121018[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012102C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121040[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121058[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_80121064[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_8012106C[16] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_8012107C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012108C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801210A0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801210B8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801210CC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801210E0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801210F8[] IN_RODATA = "(%4d)\n";

const char D_80121100[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121110[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121124[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012113C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121150[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121164[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012117C[12] IN_RODATA = { 255, 192, 128, 58, 0, 4, 0, 24, 3, 0, 0, 0 };

u8 D_80121188[12] IN_RODATA = { 0 };

s32 D_80121194[10] IN_RODATA = {
    0x3A80C0FF, 0x3A70A8DF, 0x3A6090BF, 0x3A50789F, 0x3A40607F, 0x3A30485F, 0x3A20303F, 0x3A10181F,
    0x3A80C0FF, 0x3A000000,
};

const char D_801211BC[] IN_RODATA = "(%4d)\n";

const char D_801211C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801211D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801211E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121200[] IN_RODATA = "(%4d)\n";

const char D_80121208[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121218[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012122C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121244[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121258[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012126C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121284[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S5Obj_801212A4 D_801212A4 IN_RODATA = { { 132, 18, 18, 128 }, 2 };

u8 D_801212A9 IN_RODATA = 0;

u8 D_801212AA IN_RODATA = 1;

const char D_801212AC[] IN_RODATA = "(%4d)\n";

const char D_801212B4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801212C4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801212D8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801212F0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121304[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121318[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121330[2] IN_RODATA = { 0x3A000000, 0x3A2080FF };

u8 D_80121338[72] IN_RODATA = {
    0, 0, 0, 26, 243, 9, 5, 24, 98, 18, 98, 18, 5, 24, 243, 9, 255, 25, 0, 0, 5, 24, 13, 246, 98, 18, 158,
    237, 243, 9, 251, 231, 0, 0, 1, 230, 13, 246, 251, 231, 158, 237, 158, 237, 251, 231, 13, 246, 1, 230,
    0, 0, 251, 231, 243, 9, 158, 237, 98, 18, 13, 246, 5, 24, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80121380[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121390[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801213A4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801213BC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801213D0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801213E4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801213FC[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80121404[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80121414[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121424[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121438[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121450[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121464[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121478[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121490[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_8012149C[] IN_RODATA = "(%4d)\n";

const char D_801214A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801214B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801214C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801214E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801214F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121508[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SVec4 D_80121520 IN_RODATA = { 0, 1024, 2048, 0 };

SVec4 D_80121528 IN_RODATA = { 0, 0, 4864, 0 };

SVec4 D_80121530 IN_RODATA = { 0, 0, 2048, 0 };

SVec4 D_80121538[6] IN_RODATA = {
    { 1544, -1073, 1373, 0 }, { -1544, -1073, 1373, 0 }, { 1944, -1073, 0, 0 }, { -1944, -1073, 0, 0 },
    { 1566, -1073, -1300, 0 }, { -1566, -1073, -1300, 0 },
};

Vec3 D_80121568[1] IN_RODATA = { { 0x24401010, 170, 512 } };

s32 D_80121574[2] IN_RODATA = { 30, 1 };

Vec3 D_8012157C[1] IN_RODATA = { { 0x24202020, 170, 512 } };

s32 D_80121588[2] IN_RODATA = { 30, 1 };

Vec3 D_80121590[1] IN_RODATA = { { 0x24804020, 170, 1024 } };

s32 D_8012159C[2] IN_RODATA = { 60, 1 };

Vec3 D_801215A4[2] IN_RODATA = { { 0x3AC0FFFF, 2048, 113 }, { 4, 15, 2 } };

Vec3 D_801215BC[6] IN_RODATA = {
    { 0, 0x20000000, 0 }, { 0, 0xE0000000, 0 }, { 0, 0x40000000, 0 }, { 0, 0xC0000000, 0 },
    { 0, 0x60000000, 0 }, { 0, 0xA0000000, 0 },
};

SVec4 D_80121604[2] IN_RODATA = { { 10, 1236, -4, 0 }, { 22, -681, 0, 0 } };

SVec4 D_80121614 IN_RODATA = { 0, -466, 2802, 0 };

SVec4 D_8012161C IN_RODATA = { 0, -488, -2781, 0 };

s32 D_80121624[2] IN_RODATA = { 0xF0000000, 0 };

u8 D_8012162C[32] IN_RODATA = {
    0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 176, 244, 80, 11, 0, 0, 0, 0, 176, 244, 176,
    244, 0, 0,
};

void func_8012C3E4(S5Hive *obj) {
    Glow *glow;
    s32 i;

    if (obj->health > 0) {
        glow = &obj->glow;
        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            setGauge(obj->health);
            shakeHive(obj);
            if (obj->health <= 0) {
                for (i = 0; i < 4; i++) {
                    scoreIfLocked(&obj->locks[i], obj->locks[i].unk30);
                }
            }
        }
        for (i = 0; i < 4; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8: {
                Vec3 *pos;

                playSoundCycleB(&obj->points[i], 2, 3);
                pos = &obj->points[i];
                burst(obj, pos);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                kickHive(obj);
                obj->unk74C += 0xA;
                break;
            }
            }
        }
        obj->health -= obj->unk730;
        obj->unk730 = 0;
        if (obj->health <= 0) {
            s32 j;

            obj->mode = 5;
            obj->step = 0;
            for (i = 0; i < 4; i++) {
                unlock(&obj->locks[i]);
            }
            for (j = 0; j < 6; j++) {
                breakPod(&obj->pods[j]);
            }
            D_8009C064->unk1A0 = 1;
            addKill();
            addScore(0xC350);
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    if (obj->unk74C > 0) {
        obj->unk74C--;
    }
    switch (obj->mode) {
    case 0:
        func_8012DDD8(obj);
        break;
    case 1:
        func_8012E190(obj);
        break;
    case 2:
        func_8012E948(obj);
        break;
    case 3:
        func_8012F0D8(obj);
        break;
    case 4:
        func_8012FBAC(obj);
        break;
    case 5:
        func_8013042C(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (((nextRandom() >> 0x10) & 7) == 0) {
        if (randomSide()) {
            playSoundAt(&obj->motion.pos, 2, 4);
        } else {
            playSoundAt(&obj->motion.pos, 2, 5);
        }
    }
    obj->motion.accel.z += 0x38E38;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    moveBy(obj, D_8009C030->unk4C);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeHive(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    for (i = 0; i < 6; i++) {
        updatePod(&obj->pods[i], &D_801215BC[i]);
    }
    for (i = 0; i < 6; i++) {
        placePod(&obj->pods[i], &D_80121538[i], &obj->spin.pos);
    }
    placeLocks(obj->points, obj->locks, D_80121604, D_8012162C, 5, 4, &obj->matrix);
    if (obj->health > 0) {
        linkHiveGlow(obj);
        for (i = 0; i < 4; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

Vec3 D_80121664 IN_RODATA = { 0xC0000000, 0, 0 };

s32 D_80121670 IN_RODATA = 0;

/* how far a point is out of a circle around the z axis, in squared units */
static __inline__ s32 getOverlap(Vec3 *pos, s32 radius) {
    s32 sum;

    gte_lwIR1(&pos->x);
    gte_lwIR2(&pos->y);
    gte_ldIR3(radius);
    gte_sqr12();
    sum = readMac1();
    sum += readMac2();
    sum -= readMac3();
    return sum;
}

static __inline__ s16 cosineOf(u32 angle) {
    s16 *table = *(s16 **) 0x1F80039C;
    u32 i = (angle >> 19) + 0x800;

    return table[i];
}

static __inline__ void addPull(s32 *accel, s32 target, s32 value, s32 factor) {
    value = target - value;
    value = value * factor;
    *accel += value;
}

void func_8012DDD8(S5Hive *obj) {
    Vec3 target;
    Vec3 pull;
    s32 factor;
    s32 sine;
    s32 cosine;
    s32 over;
    s32 wave;
    s32 push;

    target.x = 0;
    target.y = 0;
    target.z = func_8007A858(obj->motion.pos.y, obj->motion.pos.x) + 0x40000000;
    swingPods(obj);
    over = getOverlap(&obj->motion.pos, 0x1000);
    if (over > 0) {
        sinCos(&sine, &cosine, target.z);
        push = (-over * sine) >> 3;
        obj->motion.accel.x += push;
        push = (over * cosine) >> 3;
        obj->motion.accel.y += push;
    }
    wave = cosineOf(target.z);
    addPull(&obj->motion.accel.x, wave, obj->motion.pos.x, 0x14);
    wave = -getSine(target.z);
    addPull(&obj->motion.accel.y, wave, obj->motion.pos.y, 0x14);
    obj->motion.accel.z += 0x38E38;
    factor = 0x51;
    pull.x = target.x - obj->spin.pos.x;
    pull.y = target.y - obj->spin.pos.y;
    pull.z = target.z - obj->spin.pos.z;
    pull.x = scaleFixed(pull.x, factor);
    pull.y = scaleFixed(pull.y, factor);
    pull.z = scaleFixed(pull.z, factor);
    obj->spin.accel.x += pull.x;
    obj->spin.accel.y += pull.y;
    obj->spin.accel.z += pull.z;
    if (obj->motion.pos.z > D_8009C064->unk3C - 0x8000) {
        obj->mode = 1;
        obj->step = 0;
    }
}

/* now and then a pod shoots at the player, otherwise its gun loads */
static __inline__ void updatePodGun(S5Pod *pod) {
    S5PodGun *gun = &pod->gun;
    Vec3 angle;
    Obj7F4 *player;

    if (((nextRandom() >> 0x10) & 0xF) == 0) {
        player = D_8009C064;
        func_80078A9C(&angle, &gun->center, &player->unk34);
        func_8012BCBC(D_80132984, &gun->center, (u32 *) &angle);
        playBoltSoundAt(&gun->center, 2, 0);
        gun->flare.x = 0;
        gun->flare.y = 0;
        gun->flare.z = 0x300;
    } else {
        pod->gun.flare.x += 0xE38E;
    }
}

void func_8012E190(S5Hive *obj) {
    s32 i;

    if (obj->unk74C > 0x32) {
        obj->isCrowded = 1;
    } else {
        obj->isCrowded = 0;
    }
    switch (obj->step) {
    case 0:
        obj->timer = 0;
        obj->swing = 0;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            openPod(&obj->pods[i]);
        }
        if (obj->motion.pos.z > D_8009C064->unk3C - 0x8000) {
            obj->timer = 0x1E;
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 2:
        turnHive(obj, &D_80121664, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 0x2D;
            obj->step++;
        }
        break;
    case 3:
        turnHive(obj, &D_80121664, 0x28);
        if (D_800A7C30.unk4 != 0) {
            obj->motion.accel.z += getPull(D_8009C064->unk3C - 0x4000, obj->motion.pos.z, 0x14);
        } else {
            obj->motion.accel.z += getPull(D_8009C064->unk3C - 0x8000, obj->motion.pos.z, 0x14);
        }
        if (obj->isCrowded != 0) {
            obj->step = 5;
            obj->timer = 0xF;
        }
        if (--obj->timer < 0) {
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 4:
        turnHive(obj, &D_80121664, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->unk3C - 0x8000, obj->motion.pos.z, 0x14);
        for (i = 0; i < 6; i++) {
            updatePodGun(&obj->pods[i]);
        }
        swingPods(obj);
        if (obj->isCrowded != 0) {
            obj->step = 5;
            obj->timer = 0x3C;
        }
        break;
    case 5:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            openPod(&obj->pods[i]);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x18;
            obj->step = 2;
        }
        break;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
    if (obj->maxHealth - obj->health >= 1001) {
        obj->maxHealth = obj->health;
        obj->mode = 2;
        obj->step = 0;
    }
}

Vec3 D_8012168C IN_RODATA = { 0xC0000000, 0, 0 };

s32 D_80121698 IN_RODATA = 0;

void func_8012E948(S5Hive *obj) {
    s32 i;

    if (obj->unk74C > 0x1E) {
        obj->isCrowded = 1;
    } else {
        obj->isCrowded = 0;
    }
    switch (obj->step) {
    case 0:
        obj->timer = 0;
        obj->swing = 0;
        obj->step++;
    case 1:
        obj->motion.accel.z += 0x38E38;
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            openPod(&obj->pods[i]);
        }
        if (obj->motion.pos.z > D_8009C064->unk3C + 0x4000) {
            obj->timer = 0x1E;
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 2:
        turnHive(obj, &D_8012168C, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 0x2D;
            obj->step++;
        }
        break;
    case 3:
        turnHive(obj, &D_8012168C, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->unk3C, obj->motion.pos.z, 0x14);
        if (obj->isCrowded != 0) {
            obj->step = 5;
            obj->timer = 0xF;
        }
        if (--obj->timer < 0) {
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 4:
        turnHive(obj, &D_8012168C, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->unk3C, obj->motion.pos.z, 0x14);
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_8012A7D0(obj, &obj->pods[((nextRandom() >> 0x10) * 6) >> 0x10].gun.center, 1);
        }
        swingPods(obj);
        if (obj->isCrowded != 0) {
            obj->step = 5;
            obj->timer = 0x3C;
        }
        break;
    case 5:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            openPod(&obj->pods[i]);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x18;
            obj->step = 2;
        }
        break;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
    if (obj->maxHealth - obj->health >= 1501) {
        obj->maxHealth = obj->health;
        if (obj->health < 6000) {
            if (obj->isAngry == 0) {
                obj->mode = 4;
                obj->isAngry = 1;
            } else {
                if (isEven(nextRandom() >> 0x10)) {
                    obj->mode = 3;
                } else {
                    obj->mode = 4;
                }
            }
        } else {
            if (isEven(nextRandom() >> 0x10)) {
                obj->mode = 3;
            } else {
                obj->mode = 1;
            }
        }
        obj->step = 0;
    }
}

Vec3 D_801216B4 IN_RODATA = { 0xFFFE38E4, 29127, 0 };

Vec3 D_801216C0 IN_RODATA = { 0x0001C71C, 29127, 0 };

u8 D_801216CC[16] IN_RODATA = { 255, 128, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0, 0, 0, 0, 0 };

static __inline__ void bendPod(S5Pod *pod) {
    pod->motion.accel.x += -0x329161;
    pod->gun.recoil.x += 0x6522C3;
}

/* shoots from a pod at the axis of the tunnel */
static __inline__ void shootAcross(S5Hive *obj, Vec3 *from) {
    Vec3 pos;
    Vec3 dir;

    pos.x = 0;
    pos.y = 0;
    pos.z = obj->motion.pos.z;
    dir.x = -from->x;
    dir.y = -from->y;
    dir.z = pos.z - from->z;
    func_80050244(obj, from, &dir, D_801216CC);
}

/* turns the hive by a part of what is left to the wanted angle */
static __inline__ void turnHiveTo(S5Hive *obj, s32 x, s32 y, s32 z, s32 factor) {
    Vec3 turn;

    turn.x = x - obj->spin.pos.x;
    turn.y = y - obj->spin.pos.y;
    turn.z = z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

void func_8012F0D8(S5Hive *obj) {
    Vec3 target;
    Vec3 push;
    Vec3 retreat;
    s32 i;
    s32 j;
    s32 sine;
    s32 cosine;
    s32 over;
    s32 wave;
    s32 side;

    target.x = 0;
    target.y = 0;
    target.z = func_8007A858(obj->motion.pos.y, obj->motion.pos.x) + 0x40000000;
    switch (obj->step) {
    case 0:
        obj->swing = 0;
        obj->step++;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    case 1:
        for (j = 0; j < 6; j++) {
            openPod(&obj->pods[j]);
        }
        if (--obj->timer < 0) {
            if (isEven(nextRandom() >> 0x10)) {
                obj->step = 2;
            } else {
                obj->step = 3;
            }
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x2D) >> 0xF) + 0x96;
        }
        break;
    case 2:
        func_80079C58(&push, &D_801216B4, &target);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        for (j = 0; j < 6; j++) {
            bendPod(&obj->pods[j]);
        }
        if (--obj->timer < 0) {
            obj->step = 4;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            playSoundAtB(&obj->points[2], 2, 2);
            func_8012BAD8(obj, &obj->points[2]);
        }
        break;
    case 3:
        func_80079C58(&retreat, &D_801216C0, &target);
        obj->motion.accel.x += retreat.x;
        obj->motion.accel.y += retreat.y;
        obj->motion.accel.z += retreat.z;
        for (j = 0; j < 6; j++) {
            bendPod(&obj->pods[j]);
        }
        if (--obj->timer < 0) {
            obj->step = 4;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            func_8012BAD8(obj, &obj->points[2]);
        }
        break;
    case 4:
        for (i = 0; i < 6; i++) {
            if (((nextRandom() >> 0x10) & 3) == 0) {
                shootAcross(obj, &obj->pods[i].gun.center);
            }
        }
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            func_8012B138(obj, obj->motion.pos.z);
            playSoundAt(&obj->points[4], 2, 0);
            playSoundAt(&obj->points[4], 2, 0);
            playSoundAt(&obj->points[4], 2, 0);
        }
        if (--obj->timer < 0) {
            if (isEven(nextRandom() >> 0x10)) {
                obj->step = 2;
            } else {
                obj->step = 3;
            }
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x2D) >> 0xF) + 0x96;
        }
        break;
    }
    swingPods(obj);
    over = getOverlap(&obj->motion.pos, 0x1000);
    if (over > 0) {
        sinCos(&sine, &cosine, target.z);
        side = (-over * sine) >> 3;
        obj->motion.accel.x += side;
        side = (over * cosine) >> 3;
        obj->motion.accel.y += side;
    }
    wave = cosineOf(target.z) >> 1;
    addPull(&obj->motion.accel.x, wave, obj->motion.pos.x, 0x14);
    wave = -getSine(target.z) >> 1;
    addPull(&obj->motion.accel.y, wave, obj->motion.pos.y, 0x14);
    if (D_800A7C30.unk4 != 0) {
        obj->motion.accel.z += getPull(D_8009C064->unk3C - 0x6000, obj->motion.pos.z, 0x14);
    } else {
        obj->motion.accel.z += getPull(D_8009C064->unk3C - 0x8000, obj->motion.pos.z, 0x14);
    }
    turnHiveTo(obj, target.x, target.y, target.z, 0x51);
    if (obj->maxHealth - obj->health >= 2001) {
        obj->maxHealth = obj->health;
        obj->mode = 1;
        obj->step = 0;
    }
}

Vec3 D_801216F0 IN_RODATA = { 0x40000000, 0, 0 };

u8 D_801216FC[16] IN_RODATA = { 255, 255, 128, 82, 120, 0, 0, 0, 5, 0, 0, 16, 0, 0, 0, 0 };

static __inline__ s16 playMonoFromA(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[1], id, arg);
}

/* moves a pod and its gun in a square */
static __inline__ void circlePod(S5Pod *pod, s32 speed) {
    pod->motion.accel.x += speed;
    switch (pod->gun.unkB8) {
    case 0:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 1:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 2:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    case 3:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    }
    if (--pod->gun.unkBC < 0) {
        if (++pod->gun.unkB8 >= 4) {
            pod->gun.unkB8 = 0;
        }
        pod->gun.unkBC = 0xF;
    }
}

static __inline__ void startCircle(S5Pod *pod) {
    pod->gun.unkB8 = nextRandom() >> 0x1E;
    pod->gun.unkBC = 0xF;
}

void func_8012FBAC(S5Hive *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->timer = 0;
        obj->swing = 0;
        obj->step++;
    case 1:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            openPod(&obj->pods[i]);
        }
        if (obj->motion.pos.z > D_8009C064->unk3C + 0x4000) {
            obj->timer = 0x1E;
            obj->swing = 0;
            obj->step++;
        }
        break;
    case 2:
        turnHive(obj, &D_801216F0, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 0x2D;
            obj->step++;
        }
        break;
    case 3:
        turnHive(obj, &D_801216F0, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->unk3C + 0x8000, obj->motion.pos.z, 0x14);
        if (--obj->timer < 0) {
            obj->swing = 0;
            obj->step++;
            for (i = 0; i < 6; i++) {
                startCircle(&obj->pods[i]);
            }
            func_8012A594(obj->spring, &obj->points[4]);
            obj->charge = 0x78;
            func_80050A54(obj, &obj->points[4], D_801216FC);
        }
        break;
    case 4:
        turnHive(obj, &D_801216F0, 0x28);
        obj->motion.accel.z += getPull(D_8009C064->unk3C + 0x2000, obj->motion.pos.z, 0x14);
        func_8012A5BC(obj->spring, 0x2D82);
        if (obj->charge == 0x5A) {
            {
                SoundState *snd = &D_800A7C20;
                s16 voice;

                if (snd->disabled != 0) {
                    voice = -1;
                } else {
                    voice = func_8008B910(snd->banks[1], 2, 1);
                }
                obj->voice = voice;
            }
        }
        if (--obj->charge == 0x3C) {
            setTarget(&obj->motion.pos);
        }
        if (obj->charge < 0) {
            func_8012A5B0(obj->spring);
            func_80129E7C(obj, &obj->points[4]);
            if (obj->voice >= 0) {
                freeVoice(obj->voice);
            }
            playMonoFrom(getSound(), 1, 0xC);
            playMonoFromA(getSound(), 2, 2);
            playMonoFromA(getSound(), 2, 2);
            obj->mode = 2;
            obj->step = 0;
        }
        for (i = 0; i < 6; i++) {
            circlePod(&obj->pods[i], 0x3CAE75);
        }
        swingPods(obj);
        break;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
    if (obj->maxHealth - obj->health >= 1501) {
        func_8012A5B0(obj->spring);
        obj->maxHealth = obj->health;
        if (isEven(nextRandom() >> 0x10)) {
            obj->mode = 3;
        } else {
            obj->mode = 1;
        }
        obj->step = 0;
    }
}

u8 D_80121720[24] IN_RODATA = {
    192, 192, 128, 58, 192, 192, 128, 58, 128, 128, 64, 58, 128, 128, 64, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

u8 D_80121738[8] IN_RODATA = { 255, 255, 128, 58, 0, 8, 0, 0 };

u8 D_80121740[12] IN_RODATA = { 255, 255, 128, 58, 0, 32, 0, 0, 0, 0, 0, 0 };

static __inline__ s16 playMonoB(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void shakePad(s32 frames, s32 power) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

/* moves a pod and its gun in a square */
static __inline__ void whirlPod(S5Pod *pod) {
    switch (pod->gun.unkB8) {
    case 0:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 1:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x -= 0x6522C3;
        break;
    case 2:
        pod->motion.accel.x += 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    case 3:
        pod->motion.accel.x -= 0x6522C3;
        pod->gun.recoil.x += 0x6522C3;
        break;
    }
    if (--pod->gun.unkBC < 0) {
        if (++pod->gun.unkB8 >= 4) {
            pod->gun.unkB8 = 0;
        }
        pod->gun.unkBC = 0xF;
    }
}

/* turns the hive a bit to a random side */
static __inline__ void joltHive(S5Hive *obj) {
    Vec3 jolt;

    jolt.x = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
    jolt.y = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
    jolt.z = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
    obj->spin.accel.x += jolt.x;
    obj->spin.accel.y += jolt.y;
    obj->spin.accel.z += jolt.z;
}

void func_8013042C(S5Hive *obj) {
    s32 i;
    Vec3 *pos;

    switch (obj->step) {
    case 0:
        obj->step++;
        for (i = 0; i < 6; i++) {
            startCircle(&obj->pods[i]);
        }
    case 1:
        obj->motion.accel.z += 0x38E38;
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            whirlPod(&obj->pods[i]);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 pos;

            pos.x = (nextRandom() >> 0x13) - 0x1000;
            pos.y = (nextRandom() >> 0x13) - 0x1000;
            pos.z = (nextRandom() >> 0x13) - 0x1000;
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&pos, 2, 3);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
            joltHive(obj);
        }
        pos = &obj->motion.pos;
        if (obj->motion.pos.z > D_8009C064->unk3C) {
            obj->step++;
            obj->timer = 0x5A;
            setTarget(pos);
        }
        break;
    case 2:
        obj->spin.accel.x += 0x6522C3;
        for (i = 0; i < 6; i++) {
            whirlPod(&obj->pods[i]);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 pos;

            pos.x = (nextRandom() >> 0x13) - 0x1000;
            pos.y = (nextRandom() >> 0x13) - 0x1000;
            pos.z = (nextRandom() >> 0x13) - 0x1000;
            pos.x += obj->motion.pos.x;
            pos.y += obj->motion.pos.y;
            pos.z += obj->motion.pos.z;
            playSoundCycleB(&pos, 2, 3);
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
            joltHive(obj);
        }
        obj->motion.accel.z += getPull(D_8009C064->unk3C, obj->motion.pos.z, 0x14);
        if (--obj->timer < 0) {
            obj->timer = 0x96;
            obj->swing = 0;
            obj->step++;
            func_8003AB8C();
        }
        break;
    case 3:
        obj->spin.accel.x += 0x6522C3;
        obj->spin.accel.z += 0x6522C3;
        for (i = 0; i < 6; i++) {
            whirlPod(&obj->pods[i]);
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            joltHive(obj);
        }
        if (((nextRandom() >> 0x10) & 7) == 0) {
            func_8012A6B4(obj, D_80121720, &obj->motion.pos, &obj->spin.pos);
            playMonoB(3, 5 - obj->swing);
            if (++obj->swing >= 6) {
                obj->swing = 5;
            }
        }
        if (--obj->timer < 0) {
            obj->timer = 0;
            obj->step++;
        }
        break;
    case 4:
        func_8005E150(obj, &obj->motion.pos, D_80121738, 0x3C);
        func_8005E150(obj, &obj->motion.pos, D_80121740, 0x39);
        func_8005E150(obj, &obj->motion.pos, D_80121740, 0x36);
        shakePad(0x3C, 0x80);
        func_800733D0(obj, &obj->motion.pos, D_80016FD0);
        playMonoFrom(getSound(), 2, 6);
        func_8003B7D8(obj->node);
        clearFlag0();
        clearFlag1();
        setTarget(NULL);
        TASK(obj)->update = 0;
        return;
    }
    obj->motion.accel.x += getPull(0, obj->motion.pos.x, 0x14);
    obj->motion.accel.y += getPull(0, obj->motion.pos.y, 0x14);
}

const char D_80121760[] IN_RODATA = "(%4d)\n";

const char D_80121768[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121778[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012178C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801217A4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801217B8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801217CC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801217E4[72] IN_RODATA = {
    0, 0, 0, 0, 0, 224, 255, 255, 0, 32, 1, 0, 74, 228, 255, 255, 0, 240, 255, 255, 0, 64, 1, 0, 74, 228,
    255, 255, 255, 15, 0, 0, 0, 32, 1, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 64, 1, 0, 182, 27, 0, 0, 0, 16, 0,
    0, 0, 32, 1, 0, 182, 27, 0, 0, 1, 240, 255, 255, 0, 64, 1, 0,
};

s32 D_8012182C IN_RODATA = 0;

s32 D_80121830[5] IN_RODATA = { 0x2AAAAAAA, 0x55555555, 0x80000000, 0xAAAAAAAA, 0xD5555555 };

u8 D_80121844[72] IN_RODATA = {
    0, 0, 0, 0, 0, 224, 255, 255, 0, 32, 1, 0, 74, 228, 255, 255, 255, 15, 0, 0, 0, 32, 1, 0, 182, 27, 0,
    0, 0, 16, 0, 0, 0, 32, 1, 0, 0, 0, 0, 0, 0, 224, 255, 255, 0, 64, 1, 0, 74, 228, 255, 255, 255, 15, 0,
    0, 0, 64, 1, 0, 182, 27, 0, 0, 0, 16, 0, 0, 0, 64, 1, 0,
};

s32 D_8012188C IN_RODATA = 0;

s32 D_80121890[5] IN_RODATA = { 0x55555555, 0xAAAAAAAA, 0, 0x55555555, 0xAAAAAAAA };

u8 D_801218A4[72] IN_RODATA = {
    0, 0, 0, 0, 0, 240, 255, 255, 0, 32, 1, 0, 37, 242, 255, 255, 0, 248, 255, 255, 0, 64, 1, 0, 37, 242,
    255, 255, 255, 7, 0, 0, 0, 32, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 64, 1, 0, 219, 13, 0, 0, 0, 8, 0, 0,
    0, 32, 1, 0, 219, 13, 0, 0, 1, 248, 255, 255, 0, 64, 1, 0,
};

s32 D_801218EC IN_RODATA = 0;

s32 D_801218F0[5] IN_RODATA = { 0x2AAAAAAA, 0x55555555, 0x80000000, 0xAAAAAAAA, 0xD5555555 };

u8 D_80121904[96] IN_RODATA = {
    0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 220, 255, 255, 0, 0, 0, 0, 0, 0, 1, 0, 0, 36, 0, 0, 0, 0, 0,
    0, 0, 32, 1, 0, 0, 220, 255, 255, 0, 0, 0, 0, 0, 32, 1, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 64, 1, 0, 0,
    220, 255, 255, 0, 0, 0, 0, 0, 64, 1, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 96, 1, 0, 0, 220, 255, 255, 0, 0,
    0, 0, 0, 96, 1, 0,
};

u8 D_80121964[144] IN_RODATA = {
    0, 16, 0, 0, 128, 33, 0, 0, 0, 0, 1, 0, 0, 16, 0, 0, 128, 222, 255, 255, 0, 0, 1, 0, 0, 240, 255, 255,
    128, 33, 0, 0, 0, 0, 1, 0, 0, 240, 255, 255, 128, 222, 255, 255, 0, 0, 1, 0, 0, 16, 0, 0, 128, 33, 0,
    0, 0, 32, 1, 0, 0, 16, 0, 0, 128, 222, 255, 255, 0, 32, 1, 0, 0, 240, 255, 255, 128, 33, 0, 0, 0, 32,
    1, 0, 0, 240, 255, 255, 128, 222, 255, 255, 0, 32, 1, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 64, 1, 0, 0, 0,
    0, 0, 0, 220, 255, 255, 0, 64, 1, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 96, 1, 0, 0, 0, 0, 0, 0, 220, 255,
    255, 0, 96, 1, 0,
};

u8 D_801219F4[216] IN_RODATA = {
    0, 36, 0, 0, 0, 4, 0, 0, 0, 0, 1, 0, 0, 220, 255, 255, 0, 4, 0, 0, 0, 0, 1, 0, 0, 36, 0, 0, 0, 252,
    255, 255, 0, 0, 1, 0, 0, 220, 255, 255, 0, 252, 255, 255, 0, 0, 1, 0, 0, 36, 0, 0, 0, 8, 0, 0, 0, 32,
    1, 0, 0, 220, 255, 255, 0, 8, 0, 0, 0, 32, 1, 0, 0, 36, 0, 0, 0, 248, 255, 255, 0, 32, 1, 0, 0, 220,
    255, 255, 0, 248, 255, 255, 0, 32, 1, 0, 0, 29, 0, 0, 0, 20, 0, 0, 0, 96, 1, 0, 0, 227, 255, 255, 0,
    20, 0, 0, 0, 96, 1, 0, 0, 29, 0, 0, 0, 236, 255, 255, 0, 96, 1, 0, 0, 227, 255, 255, 0, 236, 255, 255,
    0, 96, 1, 0, 128, 21, 0, 0, 0, 28, 0, 0, 0, 128, 1, 0, 128, 234, 255, 255, 0, 28, 0, 0, 0, 128, 1, 0,
    128, 21, 0, 0, 0, 228, 255, 255, 0, 128, 1, 0, 128, 234, 255, 255, 0, 228, 255, 255, 0, 128, 1, 0, 0,
    36, 0, 0, 0, 0, 0, 0, 0, 96, 1, 0, 0, 220, 255, 255, 0, 0, 0, 0, 0, 96, 1, 0,
};

u8 D_80121ACC[48] IN_RODATA = {
    0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 236, 255, 255, 0, 0, 0, 0, 0, 0, 1, 0, 0, 20, 0, 0, 0, 0, 0,
    0, 0, 224, 1, 0, 0, 236, 255, 255, 0, 0, 0, 0, 0, 224, 1, 0,
};

u8 D_80121AFC[72] IN_RODATA = {
    0, 0, 0, 0, 0, 32, 0, 0, 0, 64, 1, 0, 182, 27, 0, 0, 1, 240, 255, 255, 0, 64, 1, 0, 74, 228, 255, 255,
    0, 240, 255, 255, 0, 64, 1, 0, 0, 0, 0, 0, 1, 224, 255, 255, 0, 32, 1, 0, 182, 27, 0, 0, 0, 16, 0, 0,
    0, 32, 1, 0, 74, 228, 255, 255, 255, 15, 0, 0, 0, 32, 1, 0,
};

u8 D_80121B44[72] IN_RODATA = {
    0, 0, 0, 0, 0, 24, 0, 0, 0, 125, 0, 0, 128, 20, 0, 0, 0, 244, 255, 255, 0, 127, 0, 0, 128, 235, 255,
    255, 0, 244, 255, 255, 0, 129, 0, 0, 0, 0, 0, 0, 0, 232, 255, 255, 0, 126, 0, 0, 128, 20, 0, 0, 0, 12,
    0, 0, 0, 128, 0, 0, 128, 235, 255, 255, 0, 12, 0, 0, 0, 125, 0, 0,
};

u8 D_80121B8C[72] IN_RODATA = {
    0, 0, 0, 0, 0, 24, 0, 0, 0, 125, 0, 0, 128, 20, 0, 0, 0, 244, 255, 255, 0, 127, 0, 0, 128, 235, 255,
    255, 0, 244, 255, 255, 0, 129, 0, 0, 0, 0, 0, 0, 0, 232, 255, 255, 0, 126, 0, 0, 128, 20, 0, 0, 0, 12,
    0, 0, 0, 128, 0, 0, 128, 235, 255, 255, 0, 12, 0, 0, 0, 125, 0, 0,
};

u8 D_80121BD4[72] IN_RODATA = {
    0, 0, 0, 0, 0, 24, 0, 0, 0, 125, 0, 0, 128, 20, 0, 0, 0, 244, 255, 255, 0, 127, 0, 0, 128, 235, 255,
    255, 0, 244, 255, 255, 0, 129, 0, 0, 0, 0, 0, 0, 0, 232, 255, 255, 0, 126, 0, 0, 128, 20, 0, 0, 0, 12,
    0, 0, 0, 128, 0, 0, 128, 235, 255, 255, 0, 12, 0, 0, 0, 125, 0, 0,
};

u8 D_80121C1C[232] IN_RODATA = {
    48, 29, 19, 128, 0, 0, 2, 0, 56, 29, 19, 128, 0, 128, 0, 0, 180, 29, 19, 128, 0, 128, 0, 0, 56, 29,
    19, 128, 0, 0, 1, 0, 116, 30, 19, 128, 0, 0, 1, 0, 192, 32, 19, 128, 0, 0, 2, 0, 100, 33, 19, 128, 0,
    0, 1, 0, 28, 34, 19, 128, 0, 0, 3, 0, 176, 34, 19, 128, 0, 0, 2, 0, 116, 30, 19, 128, 0, 0, 1, 0, 68,
    35, 19, 128, 0, 0, 3, 0, 176, 34, 19, 128, 0, 128, 1, 0, 240, 30, 19, 128, 0, 128, 0, 0, 76, 32, 19,
    128, 0, 0, 0, 0, 116, 30, 19, 128, 0, 0, 1, 0, 220, 35, 19, 128, 0, 128, 17, 0, 248, 29, 19, 128, 0,
    128, 3, 0, 132, 33, 19, 128, 0, 0, 1, 0, 100, 31, 19, 128, 0, 128, 0, 0, 216, 31, 19, 128, 0, 0, 1, 0,
    252, 35, 19, 128, 0, 0, 5, 0, 164, 27, 19, 128, 0, 0, 6, 0, 48, 29, 19, 128, 0, 128, 1, 0, 208, 33,
    19, 128, 0, 128, 0, 0, 48, 29, 19, 128, 0, 0, 1, 0, 76, 37, 19, 128, 0, 0, 2, 0, 108, 37, 19, 128,
    255, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80121D04[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121D14[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121D28[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121D40[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121D54[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121D68[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121D80[288] IN_RODATA = {
#include "assets/s5/D_80121D80.inc"
};

u8 D_80121EA0[116] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 8, 0, 9, 6, 6, 6, 10, 2, 2, 2, 2, 11, 12, 2, 2, 2, 2, 11, 12, 2, 2, 2,
    2, 11, 12, 2, 2, 2, 2, 11, 4, 13, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 14, 5, 15, 6, 6, 6, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 15, 6, 17, 1, 1, 1,
};

static __inline__ void drawPodGun(S5PodGun *gun) {
    pushTranslate(&gun->pos);
    rotateMatrix(&gun->angle);
    if (gun->unkAC == 0) {
        func_80068FEC(D_8009C03C + 0x107D0);
    } else {
        func_80068FEC(D_8009C03C + 0x109FC);
    }
    popMatrix();
}

static __inline__ void drawPod(S5Pod *pod, SVec4 *offset) {
    pushTranslate(offset);
    rotateMatrix(&pod->motion.pos);
    func_80068FEC(D_8009C03C + 0x10EC0);
    popMatrix();
    drawPodGun(&pod->gun);
}

static __inline__ void drawHatch(SVec4 *offset) {
    pushTranslate(offset);
    func_80068FEC(D_8009C03C + 0x106C0);
    popMatrix();
}

static __inline__ void drawPodLock(S5Pod *pod) {
    S5PodGun *gun = &pod->gun;

    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && pod->gun.lock.unk24 > 0) {
        func_80065B0C(pod->gun.lock.pos, &pod->gun.lock.pad34);
    }
    if (gun->flare.z > 0) {
        func_8005D88C(&gun->center, 0x3A1010FF, 0x3A000000, gun->flare.z);
    }
}

void func_80131160(S5Hive *obj) {
    s32 i;
    s32 j;
    s32 k;

    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x2000)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80068FEC(D_8009C03C + 0xF66C);
        for (i = 0; i < 6; i++) {
            drawPod(&obj->pods[i], &D_80121538[i]);
        }
        drawHatch(&D_80121614);
        drawHatch(&D_8012161C);
    }
    popMatrix();
    func_8012A64C((Obj14_3 *) obj->spring);
    for (j = 0; j < 4; j++) {
        drawLock(&obj->locks[j]);
    }
    for (k = 0; k < 6; k++) {
        drawPodLock(&obj->pods[k]);
    }
}

s32 func_80131B5C(void) {
    return (s32) &D_80132984->matrix;
}

void func_80131B6C(s32 arg0) {
    D_80132984->unk730 = (s32) (D_80132984->unk730 + arg0);
}

s32 func_80131B8C(void) {
    return D_80132984->mode;
}

void func_80131BA4(void *arg0) {
    func_80123198(arg0, 2, 0x10000, 0U);
    func_80123198(arg0, 2, 0x14000, 0x20000000U);
    func_80123198(arg0, 2, 0x18000, 0x40000000U);
    func_80123198(arg0, 2, 0x1C000, 0x60000000U);
    func_80123198(arg0, 2, 0x20000, 0x80000000U);
    func_80123198(arg0, 2, 0x24000, 0xA0000000U);
    func_80123198(arg0, 2, 0x28000, 0xC0000000U);
    func_80123198(arg0, 2, 0x2C000, 0xE0000000U);
    func_80123198(arg0, 2, 0x30000, 0x80000000U);
    func_80123198(arg0, 2, 0x34000, 0x60000000U);
    func_80123198(arg0, 2, 0x38000, 0x40000000U);
    func_80123198(arg0, 2, 0x3C000, 0x20000000U);
    func_80123198(arg0, 2, 0x40000, 0U);
    func_80123198(arg0, 2, 0x44000, 0xE0000000U);
    func_80123198(arg0, 2, 0x48000, 0xC0000000U);
    func_80123198(arg0, 2, 0x4C000, 0xA0000000U);
}

void func_80131D30(void) {
}

void func_80131D38(void *arg0) {
    u8 *temp_a1;
    u8 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    u32 var_s2;

    func_8003AB8C();
    var_s2 = 0;
    var_s1 = &D_8012182C;
    var_s0 = D_801217E4;
    do {
        temp_a2 = *var_s1;
        var_s1 += 1;
        temp_a1 = var_s0;
        var_s0 += 0xC;
        var_s2 += 1;
        func_801293F8(arg0, temp_a1, temp_a2, 0x10000);
    } while (var_s2 < 6U);
}

void func_80131DB4(void *arg0) {
    func_80123198(arg0, 1, 0xC000, 0U);
    func_80123198(arg0, 1, 0x10000, 0x40000000U);
}

void func_80131DF8(void *arg0) {
    u8 *temp_a1;
    u8 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    u32 var_s2;

    func_8003AB8C();
    var_s2 = 0;
    var_s1 = &D_8012188C;
    var_s0 = D_80121844;
    do {
        temp_a2 = *var_s1;
        var_s1 += 1;
        temp_a1 = var_s0;
        var_s0 += 0xC;
        var_s2 += 1;
        func_801293F8(arg0, temp_a1, temp_a2, 0x10000);
    } while (var_s2 < 6U);
}

void func_80131E74(void *arg0) {
    u8 *temp_a1;
    u8 *var_s0;
    s32 *var_s1;
    s32 temp_a2;
    u32 var_s2;

    func_8003AB8C();
    var_s2 = 0;
    var_s1 = &D_801218EC;
    var_s0 = D_801218A4;
    do {
        temp_a2 = *var_s1;
        var_s1 += 1;
        temp_a1 = var_s0;
        var_s0 += 0xC;
        var_s2 += 1;
        func_801293F8(arg0, temp_a1, temp_a2, 0x10000);
    } while (var_s2 < 6U);
}

void func_80131EF0(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 4; i++) {
        func_80122120(arg0, &((Vec3 *) D_80121904)[i * 2], &((Vec3 *) D_80121904)[i * 2 + 1]);
    }
}

void func_80131F64(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 6; i++) {
        func_80122120(arg0, &((Vec3 *) D_80121964)[i * 2], &((Vec3 *) D_80121964)[i * 2 + 1]);
    }
}

void func_80131FD8(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 9; i++) {
        func_80122120(arg0, &((Vec3 *) D_801219F4)[i * 2], &((Vec3 *) D_801219F4)[i * 2 + 1]);
    }
}

void func_8013204C(void *arg0) {
    u32 i;

    func_8003AB8C();
    for (i = 0; i < 2; i++) {
        func_80122120(arg0, &((Vec3 *) D_80121ACC)[i * 2], &((Vec3 *) D_80121ACC)[i * 2 + 1]);
    }
}

void func_801320C0(void *arg0) {
    func_8003AB8C();
    func_80128B48(arg0, D_80121AFC, 0x80000000);
    func_80128B48(arg0, D_80121AFC + 0xC, -0x2AAAAAAA);
    func_80128B48(arg0, D_80121AFC + 0x18, 0x2AAAAAAA);
    func_80128B48(arg0, D_80121AFC + 0x24, 0);
    func_80128B48(arg0, D_80121AFC + 0x30, 0xAAAAAAAB);
    func_80128B48(arg0, D_80121AFC + 0x3C, 0x55555555);
}

void func_80132164(void) {
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

void func_80132184(void) {
    if (D_800A7C34 != 0) {
        D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x200);
        return;
    }
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C + 0x100);
}

void func_801321D0(void) {
    if (D_800A7C34 != 0) {
        D_8009C030->unk4C = (s32) (D_8009C030->unk4C - 0x200);
        return;
    }
    D_8009C030->unk4C = (s32) (D_8009C030->unk4C - 0x100);
}

void func_8013221C(void *arg0) {
    func_8003AB8C();
    func_8012761C(arg0, D_80121B44, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0xC, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x18, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x24, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x30, 0x3000);
    func_8012761C(arg0, D_80121B44 + 0x3C, 0x3000);
}

void func_801322B0(void *arg0) {
    func_8003AB8C();
    func_8012761C(arg0, D_80121B8C, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0xC, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x18, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x24, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x30, 0x2000);
    func_8012761C(arg0, D_80121B8C + 0x3C, 0x2000);
}

void func_80132344(void *arg0) {
    func_8003ACC8();
    func_80128A44();
    func_8012761C(arg0, D_80121BD4, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0xC, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x18, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x24, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x30, -0x1000);
    func_8012761C(arg0, D_80121BD4 + 0x3C, -0x1000);
}

void func_801323DC(void *arg0) {
    func_80124D58(arg0);
}

void func_801323FC(void *arg0) {
    func_80123198(arg0, 0, 0x10000, 0x40000000U);
    func_80123198(arg0, 0, 0x14000, 0x20000000U);
    func_80123198(arg0, 0, 0x18000, 0x60000000U);
    func_80123198(arg0, 0, 0x1C000, 0x40000000U);
    func_80123198(arg0, 1, 0x20000, 0x4D82D82DU);
    func_80123198(arg0, 1, 0x24000, 0xCC16C16CU);
    func_80123198(arg0, 1, 0x28000, 0xF1C71C71U);
    func_80123198(arg0, 1, 0x2C000, 0x88888888U);
    func_80123198(arg0, 1, 0x30000, 0x527D27D2U);
    func_80123198(arg0, 1, 0x34000, 0x65B05B05U);
    func_80123198(arg0, 1, 0x38000, 0x82D82D82U);
    func_80123198(arg0, 1, 0x3C000, 0x31C71C71U);
}

void func_8013254C(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013256C(void *arg0) {
    func_8012C088(arg0);
}

void func_8013258C(void *arg0) {
    void *temp_s1;
    Obj40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj40), func_80132668, func_801328E8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80121D80, 0x12, (s32) D_80121EA0, 0x74);
    temp_v0->unk0 = 3;
    temp_v0->unk24 = D_80121C1C;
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

void func_80132668(Obj40 *arg0) {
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
                func_801227C8(arg0);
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

void func_801328E8(Obj40 *arg0) {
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
