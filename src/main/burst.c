#include "common.h"
#include "main.h"

const char D_80016FDC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016FEC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80017000[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80017018[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8001702C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80017040[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80017058[12] = { 128, 0, 0, 0, 255, 128, 0, 82, 30, 0, 0, 0 };

char D_8009BEDC[] = "(%4d)\n";

s32 D_8009BEE4 = 0x52000000;

void func_800735E0(void *arg0, Vec3 *pos, void *arg2) {
    BurstConfig *config = arg2;
    Burst *burst = func_8007A104(arg0, sizeof(Burst), func_800743D0, func_80073DEC, 0);
    s32 i;

    for (i = 15; i >= 0; i--) {
        s32 speed = config->speed;
        s32 *x = &burst->sparks[i].pos[0];
        s32 *y = &burst->sparks[i].pos[1];

        *x = 0;
        *y = 0;
        func_8007A030((SVec4 *) burst->sparks[i].speed, speed, nextRandom(), nextRandom());
    }
    burst->pos.x = pos->x;
    burst->pos.y = pos->y;
    burst->pos.z = pos->z;
    burst->unk14C = config->unk4;
    burst->time = config->time;
    burst->unk154 = 1;
}

void func_80073720(void *arg0, Vec3 *pos, void *arg2) {
    BurstConfig *config = arg2;
    Burst *burst = func_8007A104(arg0, sizeof(Burst), func_800743D0, func_80073DEC, 0);
    s32 i;

    for (i = 15; i >= 0; i--) {
        s32 speed = config->speed;
        s32 *x = &burst->sparks[i].pos[0];
        s32 *y = &burst->sparks[i].pos[1];

        *x = 0;
        *y = 0;
        func_8007A030((SVec4 *) burst->sparks[i].speed, speed, -((nextRandom() >> 16) << 14), nextRandom());
    }
    burst->pos.x = pos->x;
    burst->pos.y = pos->y;
    burst->pos.z = pos->z;
    burst->unk14C = config->unk4;
    burst->time = config->time;
    burst->unk154 = 1;
}

void func_80073868(void *arg0, Vec3 *pos, void *arg2) {
    BurstConfig *config = arg2;
    Burst *burst = func_8007A104(arg0, sizeof(Burst), func_800743D0, func_80073DEC, 0);
    s32 i;

    for (i = 15; i >= 0; i--) {
        s32 speed = config->speed;
        s32 *x = &burst->sparks[i].pos[0];
        s32 *y = &burst->sparks[i].pos[1];

        *x = 0;
        *y = 0;
        func_8007A030((SVec4 *) burst->sparks[i].speed, speed, (nextRandom() >> 16) << 14, nextRandom());
    }
    burst->pos.x = pos->x;
    burst->pos.y = pos->y;
    burst->pos.z = pos->z;
    burst->unk14C = config->unk4;
    burst->time = config->time;
    burst->unk154 = 1;
}

void func_800739AC(void *arg0, Vec3 *pos, void *target, BurstConfig *config) {
    Burst *burst = func_8007A104(arg0, sizeof(Burst), func_800743D0, func_80073DEC, 0);
    Vec3 angle;
    Vec3 *rotation;
    s32 i;

    func_80078A9C(&angle, target, pos);
    i = 15;
    rotation = &angle;
    for (; i >= 0; i--) {
        s32 speed = config->speed;
        s32 *x = &burst->sparks[i].pos[0];
        s32 *y = &burst->sparks[i].pos[1];
        s32 *v = burst->sparks[i].speed;

        *x = 0;
        *y = 0;
        func_8007A030((SVec4 *) v, speed, -((nextRandom() >> 16) << 14), nextRandom());
        func_80079F98(v, v, rotation);
    }
    burst->pos.x = pos->x;
    burst->pos.y = pos->y;
    burst->pos.z = pos->z;
    burst->unk14C = config->unk4;
    burst->time = config->time;
    burst->unk154 = 1;
}

void func_80073B30(void *parent, Vec3 *pos, s32 depth, BurstConfig *config) {
    Burst *burst = func_8007A104(parent, sizeof(Burst), func_800743D0, func_80073DEC, 0);
    Vec3 angle;
    Vec3 *rotation;
    s32 i;

    angle.x = 0;
    angle.y = 0;
    angle.z = depth;
    i = 15;
    rotation = &angle;
    for (; i >= 0; i--) {
        s32 speed = config->speed;
        s32 *x = &burst->sparks[i].pos[0];
        s32 *y = &burst->sparks[i].pos[1];
        s32 *v = burst->sparks[i].speed;

        *x = 0;
        *y = 0;
        func_8007A030((SVec4 *) v, speed, -((nextRandom() >> 16) << 14), nextRandom());
        func_80079F98(v, v, rotation);
    }
    burst->pos.x = pos->x;
    burst->pos.y = pos->y;
    burst->pos.z = pos->z;
    burst->unk14C = config->unk4;
    burst->time = config->time;
    burst->unk154 = 1;
}

static __inline__ void startSpark3CB0(BurstSpark *spark, s32 speed) {
    func_8007A030((SVec4 *) spark->pos, speed, nextRandom(), nextRandom());
    spark->speed[0] = 0;
    spark->speed[1] = 0;
}

void func_80073CB0(void *arg0, Vec3 *pos, void *arg2) {
    BurstConfig *config = arg2;
    Burst *burst = func_8007A104(arg0, sizeof(Burst), func_8007445C, func_80073DEC, 0);
    s32 i;

    for (i = 15; i >= 0; i--) {
        startSpark3CB0(&burst->sparks[i], config->speed);
    }
    burst->pos.x = pos->x;
    burst->pos.y = pos->y;
    burst->pos.z = pos->z;
    burst->unk14C = config->unk4;
    burst->time = config->time;
    burst->unk154 = 1;
}

#define SPARK_WORK ((SparkWork *) 0x1F800000)
#define SPARK_CODE (((Vec3 *) 0x1F800004)->x)
#define SPARK_COLOR (((Vec3 *) 0x1F800008)->x)
#define SPARK_SHIFT (((Vec3 *) 0x1F80000C)->x)
#define SPARK_RESTART (((Vec3 *) 0x1F800010)->x)

void func_80073DEC(Burst *burst) {
    SparkWork *work;
    BurstSpark *spark;
    StreakPacket *line;
    s32 i;

    pushTranslateFar(&burst->pos);
    if (isOutOfView(0x400)) {
        burst->unk154 = 1;
        popMatrix();
        return;
    }
    SPARK_SHIFT = loadShiftedMatrix(D_8009C010);
    popMatrix();
    if (burst->time < 0) {
        gte_ldrgb(&burst->unk14C);
        gte_lddp(-burst->time << 8);
        gte_dpcs();
        SPARK_RESTART = burst->unk154;
        gte_strgb(&SPARK_COLOR);
    } else {
        s32 color = burst->unk14C;
        s32 restart = burst->unk154;

        SPARK_COLOR = color;
        SPARK_RESTART = restart;
    }
    spark = burst->sparks;
    work = SPARK_WORK;
    work->tpage = 0xE1000220;
    SPARK_CODE = D_8009BEE4;
    line = (StreakPacket *) D_8009C08C;
    for (i = 16; i > 0; i--) {
        s32 color;
        s32 z;
        u8 *ot;

        gte_ldv0(spark->pos);
        color = work->color;
        gte_nop();
        gte_rtps_b();
        line->code = work->code;
        line->color = color;
        gte_stsxy(&line->from);
        if (work->restart != 0) {
            gte_stsxy(&line->to);
        } else {
            line->to = spark->screen;
        }
        gte_stsxy(&spark->screen);
        line->tpage = work->tpage;
        gte_read(z, 19);
        z = toBurstDepth(z << work->shift);
        ot = D_8009C058;
        ot += z * 4 + 0x90;
        addPrimFast(ot, line, 5);
        line++;
        spark++;
    }
    D_8009C08C = (u8 *) line;
    burst->unk154 = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the loop counter is counted down two loads too late */
static __inline__ void addSparkStep(SVec4 *a, SVec4 *b) {
    s32 xy = *(s32 *) &a->x;
    s32 step = *(s32 *) &b->x;
    s32 y = xy >> 0x10;
    s32 dy = step >> 0x10;
    s32 x;

    y += dy;
    y <<= 0x10;
    do {
        x = (s16) xy;
        x += (s16) step;
    } while (0);
    *(s32 *) &a->x = y | (x & 0xFFFF);
    *(s32 *) &a->z = (a->z + b->z) & 0xFFFF;
}

void func_800743D0(Burst *burst) {
    s32 i;

    for (i = 15; i >= 0; i--) {
        SVec4 *pos = (SVec4 *) burst->sparks[i].pos;
        SVec4 *speed = (SVec4 *) burst->sparks[i].speed;

        addSparkStep(pos, speed);
    }
    burst->time--;
    if (burst->time < -0xF) {
        TASK(burst)->update = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/burst", func_800743D0);
#endif

void func_8007445C(Obj_8007445C *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}
