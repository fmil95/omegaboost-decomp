#include "common.h"
#include "boss.h"
#include "bullet.h"
#include "homing_shot.h"
#include "pillar.h"
#include "tail_missile.h"
#include "trail_shot.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80121C28[279] IN_RODATA = {
#include "assets/s4/D_80121C28.inc"
};

const char D_80122084[] IN_RODATA = "U\t@";

s32 D_80122088[15] IN_RODATA = {
    0x03132D92, 13614, 0x0DFFF672, 0x0040098B, 0x03142E06, 13433, 0x0E4FF69F, 0x004009C1,
    0x03142E78, 13250, 0x0E9EF6CC, 0x004009F7, 0x03142EE9, 13066, 0x0EEDF6F9,
};

const char D_801220C4[] IN_RODATA = "-\n@";

s32 D_801220C8[3] IN_RODATA = { 0x03142F59, 12881, 0x0F3CF726 };

const char D_801220D4[] IN_RODATA = "c\n@";

s32 D_801220D8[306] IN_RODATA = {
#include "assets/s4/D_801220D8.inc"
};

SVec4 D_801225A0 IN_RODATA = { 0, -512, -9216, 0 };

SVec4 D_801225A8 IN_RODATA = { 0, -1098, 9158, 0 };

s32 D_801225B0[4] IN_RODATA = { 0xFFF10000, 4608, 0, 0 };

SVec4 D_801225C0 IN_RODATA = { 2048, 0, 0, 0 };

SVec4 D_801225C8 IN_RODATA = { -2048, 0, 0, 0 };

u8 D_801225D0[24] IN_RODATA = { 255, 255, 192, 58, 0,  8, 0, 0, 113, 0, 0, 0,
                                9,   0,   0,   0,  45, 0, 0, 0, 2,   0, 0, 0 };

u8 D_801225E8[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 227, 0, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 1,   0, 0, 0 };

u8 D_80122600[24] IN_RODATA = { 255, 255, 192, 58, 0,  32, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

u8 D_80122618[20] IN_RODATA = { 192, 120, 88, 36, 153, 0, 0, 0, 0, 3, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012262C[24] IN_RODATA = {
    255, 255, 192, 58, 255, 255, 192, 58, 192, 192, 128, 58, 192, 192, 128, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

s32 D_80122644[1] IN_RODATA = { 3386 };

u8 D_80122648[24] IN_RODATA = { 0,   0,  66, 1, 56, 11, 0,   0, 0,   0, 79, 7,
                                177, 22, 0,  0, 0,  0,  132, 6, 224, 5, 0,  0 };

u8 D_80122660[8] IN_RODATA = { 0, 0, 186, 2, 196, 15, 0, 0 };

s32 D_80122668[4] IN_RODATA = { 3057, 3221, 3057, 3221 };

u8 D_80122678[64] IN_RODATA = {
    148, 12, 201, 3,   218, 247, 0,   0,  231, 12, 42, 4,  196, 11,  0,  0,   108, 243, 201, 3,  218, 247,
    0,   0,  25,  243, 42,  4,   196, 11, 0,   0,  94, 12, 61,  0,   71, 238, 0,   0,   136, 12, 220, 4,
    111, 21, 0,   0,   120, 243, 220, 4,  111, 21, 0,  0,  162, 243, 61, 0,   71,  238, 0,   0,
};

u8 D_801226B8[32] IN_RODATA = {
    0, 0, 4, 12, 113, 245, 0, 0, 0, 0, 5, 4,  124, 15,  0, 0,
    0, 0, 5, 4,  124, 15,  0, 0, 0, 0, 4, 12, 113, 245, 0, 0,
};

u8 D_801226D8[8] IN_RODATA = { 131, 8, 2, 0, 12, 9, 0, 0 };

u8 D_801226E0[8] IN_RODATA = { 129, 14, 254, 255, 192, 6, 0, 0 };

u8 D_801226E8[8] IN_RODATA = { 125, 247, 2, 0, 12, 9, 0, 0 };

u8 D_801226F0[8] IN_RODATA = { 127, 241, 254, 255, 192, 6, 0, 0 };

s32 D_801226F8[2] IN_RODATA = { 4281, 2990 };

u8 D_80122700[264] IN_RODATA = {
#include "assets/s4/D_80122700.inc"
};

u8 D_80122808[248] IN_RODATA = {
    0,   0,   90,  8,   165, 13,  0,   0,   128, 15,  146, 2,   254, 252, 0,   0,   128, 240, 146, 2,   254,
    252, 0,   0,   0,   0,   146, 15,  174, 3,   0,   0,   0,   0,   5,   10,  135, 243, 0,   0,   0,   0,
    64,  4,   108, 15,  0,   0,   72,  6,   249, 2,   105, 14,  0,   0,   63,  14,  186, 248, 35,  0,   0,
    0,   92,  13,  187, 8,   239, 254, 0,   0,   199, 12,  159, 9,   203, 255, 0,   0,   13,  14,  134, 6,
    1,   252, 0,   0,   125, 13,  84,  254, 145, 247, 0,   0,   174, 13,  149, 248, 77,  252, 0,   0,   234,
    9,   60,  9,   127, 247, 0,   0,   238, 8,   92,  2,   240, 242, 0,   0,   184, 249, 249, 2,   105, 14,
    0,   0,   193, 241, 186, 248, 35,  0,   0,   0,   164, 242, 187, 8,   239, 254, 0,   0,   57,  243, 159,
    9,   203, 255, 0,   0,   243, 241, 134, 6,   1,   252, 0,   0,   131, 242, 84,  254, 145, 247, 0,   0,
    82,  242, 149, 248, 77,  252, 0,   0,   22,  246, 60,  9,   127, 247, 0,   0,   18,  247, 92,  2,   240,
    242, 0,   0,   240, 255, 28,  248, 21,  242, 0,   0,   249, 255, 152, 240, 178, 251, 0,   0,   248, 255,
    104, 240, 144, 3,   0,   0,   79,  0,   58,  240, 166, 2,   0,   0,   241, 1,   230, 241, 76,  7,   0,
    0,   0,   0,   35,  4,   116, 15,  0,   0,   0,   0,   0,   240, 0,   0,   0,   0,
};

SVec4 D_80122900 IN_RODATA = { 640, 0, 2048, 0 };

SVec4 D_80122908 IN_RODATA = { -640, 0, 2048, 0 };

s32 D_80122910[10] IN_RODATA = { 0x3A103030, 0x3A000000, 0x3A105050, 0x3A103030, 0x3A000000,
                                 0x3A000000, 0x3A0000FF, 0x3A000000, 0x3AFFFFFF, 0x3A8080FF };

Vec3 D_80122938 IN_RODATA = { 0, 0, 0x00444444 };

Vec3 D_80122944 IN_RODATA = { 0, 0, 0x00555555 };

s32 D_80122950[2] IN_RODATA = { 0x3A0000FF, 0x3A000000 };

Vec3 D_80122958 IN_RODATA = { 0, 1920, 0xFFFF0000 };

u8 D_80122964[16] IN_RODATA = { 40, 28, 18, 128, 150, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0 };

S4Boss *D_8013BE30 = 0;

void func_80131734(S4Obj_80131734 *arg0, Vec3 *arg1, s32 arg2, s32 arg3)
{
    s32 x;
    s32 z;

    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    x = pull(arg0->unk40, 8);
    z = pull(arg0->unk48, 8);
    arg0->unk28 += x;
    arg0->unk30 += z;
    arg0->unk1C = arg1->x;
    arg0->unk20 = arg1->y;
    arg0->unk24 = arg1->z;
    updateSpin(((Motion *) (&arg0->unk28)), 0x199);
    if (arg3 != 0)
    {
        arg0->unk44 = arg2;
    }
    else
    {
        arg0->unk2C += getTurn(arg2, arg0->unk44, 0x14);
    }
    func_80078014((u8 *) arg0 + 0x98, &arg0->unk40);
    arg0->unkAC = ((Vec3 *) (&arg0->unk1C))->x;
    arg0->unkB0 = ((Vec3 *) (&arg0->unk1C))->y;
    arg0->unkB4 = ((Vec3 *) (&arg0->unk1C))->z;
}

void func_801318F8(S4Obj_801318F8 *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x1C));
    if (!isOutOfView(0x2000))
    {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x98);
        func_80068FEC(arg0->unk0);
    }
    popMatrix();
    if (arg0->unkBC != 0)
    {
        func_8005D88C((Vec3 *) ((u8 *) arg0 + 0x4C), 0x3A0000FF, 0x3A000000, 0x200);
    }
}

void func_80131C2C(S4Obj_80131C2C *arg0, Vec3 *arg1, s32 arg2)
{
    s32 x;
    s32 y;
    s32 z;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    x = pull(arg0->unk3C, 8);
    y = getTurn(arg2, arg0->unk40, 8);
    z = pull(arg0->unk44, 8);
    arg0->unk24 += x;
    arg0->unk28 += y;
    arg0->unk2C += z;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    updateSpin(((Motion *) (&arg0->unk24)), 0x199);
    func_80078014((u8 *) arg0 + 0x48, &arg0->unk3C);
    arg0->unk5C = ((Vec3 *) (&arg0->unk18))->x;
    arg0->unk60 = ((Vec3 *) (&arg0->unk18))->y;
    arg0->unk64 = ((Vec3 *) (&arg0->unk18))->z;
}

void func_80131DD8(void *arg0)
{
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
    if (!isOutOfView(0x2000))
    {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x48);
        func_800512B4(D_8009C03C + 0xD5AC);
    }
    popMatrix();
}

static __inline__ void setGlowKind(Glow *glow, s32 kind)
{
    glow->unk18 = kind;
}

static __inline__ void setFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

#define zeroVec(v) \
    { \
        (v).x = 0; \
        (v).y = 0; \
        (v).z = 0; \
    }

#define copyVec(out, v) \
    { \
        (out).x = (v).x; \
        (out).y = (v).y; \
        (out).z = (v).z; \
    }

#define startMotion(m, from) { zeroVec((m).accel) zeroVec((m).speed) copyVec((m).pos, from) }

#define zeroMotion(m) { zeroVec((m).accel) zeroVec((m).speed) zeroVec((m).pos) }

#define identityMatrix(mat) \
    { \
        *(s32 *) &(mat) = 0x1000; \
        (mat).m[1] = 0; \
        (mat).m[2] = 0x1000; \
        (mat).m[3] = 0; \
        (mat).m[4] = 0x1000; \
        (mat).t[0] = 0; \
        (mat).t[1] = 0; \
        (mat).t[2] = 0; \
    }

#define startLock(lock, at, radius, kind, obj) \
    { \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = (at); \
        (lock).size = (radius); \
        (lock).unk18 = -0x424; \
        (lock).unk1C = (kind); \
        (lock).owner = (obj); \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }

#define startArm(arm, shape, from, life, obj) \
    { \
        (arm).model = (shape); \
        startMotion((arm).motion, from) zeroMotion((arm).spin) identityMatrix((arm).matrix) \
            zeroVec((arm).muzzle) startLock((arm).lock, &(arm).muzzle, 0xC800, 3, obj)(arm) \
                .health = (life); \
        (arm).firing = 0; \
    }

#define startFrame(frame, from) \
    { startMotion((frame).motion, from) zeroMotion((frame).spin) identityMatrix((frame).matrix) }

#define placeFrame(frame, from, angle) { startMotion((frame).motion, from) startMotion((frame).spin, angle) }

static __inline__ void setupHead(S4Head *head, S4Boss *owner)
{
    s32 i;

    for (i = 0; i < 1; i++)
    {
        setupGlow(&head->glows[i], &head->points[i], D_80122644[i], 0);
        setGlowKind(&head->glows[i], 0);
    }
    for (i = 0; i < 1; i++)
    {
        setupLock(&head->locks[i], &head->lockPoints[i], 0xC800, 3, (s32) owner);
    }
    head->aiming = 1;
    zeroVec(head->tilt) head->turn.x = 0;
    head->turn.y = 0;
    zeroVec(head->charge) head->mode = 0;
    head->step = 0;
    head->timer = 0;
    head->animTime = 0;
    head->turn.z = head->frame.spin.pos.y;
}

static __inline__ void setupTail(S4Tail *tail, S4Boss *owner)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        setupGlow(&tail->glows[i], &tail->points[i], D_80122668[i], 0);
        setGlowKind(&tail->glows[i], 0);
    }
    for (i = 0; i < 4; i++)
    {
        setupLock(&tail->locks[i], &tail->lockPoints[i], 0xC800, 3, (s32) owner);
    }
    tail->firing = 0;
    tail->unk240 = 0;
}

/* one word of the work matrix */
#define WORK_WORD(offset) (((Vec3 *) (PSX_SPAD(0x1F800340) + (offset)))->x)

#define placeWork(at, angle) \
    { \
        *(s32 *) WORK_MATRIX = 0x1000; \
        WORK_WORD(0x4) = 0; \
        WORK_WORD(0x8) = 0x1000; \
        WORK_WORD(0xC) = 0; \
        WORK_WORD(0x10) = 0x1000; \
        WORK_WORD(0x14) = (at).x; \
        WORK_WORD(0x18) = (at).y; \
        WORK_WORD(0x1C) = (at).z; \
        func_80078014(WORK_ROTATION, &(angle)); \
        func_80077CE0(WORK_MATRIX, WORK_ROTATION); \
    }

s32 func_801320EC(void *arg0)
{
    Vec3 pos;
    S4Boss *obj = func_8007A198(arg0, sizeof(S4Boss), func_80132E30, func_80138DD8, func_80139E88);
    s32 i;
    S4Head *head;
    Vec3 *from;

    startMotion(obj->motion, D_80122958) obj->motion.pos.x += D_8009C064->pos.x;
    obj->motion.pos.z += D_8009C064->pos.z;
    D_8013BE30 = obj;
    zeroMotion(obj->spin) zeroVec(obj->sway) func_8003B7A8(&obj->node, &obj->lockPoints[3], 0x4800);
    startArm(obj->arms[0], (void *) (D_8009C03C + 0xEE14), obj->motion.pos, 7, obj)
        startArm(obj->arms[1], (void *) (D_8009C03C + 0xF000), obj->motion.pos, 8, obj) head =
            (void *) &obj->head;
    func_8006730C(&head->anim, D_8009C03C + 0xC854);
    startFrame(obj->head.frame, obj->motion.pos) zeroVec(obj->head.nodePos) obj->head.active = 0;
    setupHead(head, obj);
    placeWork(obj->motion.pos, obj->spin.pos) applyMatrix(&pos, &D_801225A8, WORK_MATRIX);
    placeFrame(obj->head.frame, pos, obj->spin.pos) startFrame(obj->neck, obj->motion.pos)
        startFrame(obj->tail.frame, obj->motion.pos) obj->tail.active = 0;
    setupTail(&obj->tail, obj);
    placeWork(obj->motion.pos, obj->spin.pos) applyMatrix(&pos, &D_801225A0, WORK_MATRIX);
    placeFrame(obj->tail.frame, pos, obj->spin.pos) zeroVec(obj->core.pos) zeroMotion(obj->core.spin)
        identityMatrix(obj->core.matrix) startLock(obj->locks[30], &obj->core.pos, 0x8000, 1, obj)
            obj->core.health = 0x186A0;
    obj->core.alive = 1;
    obj->core.mode = 0;
    obj->core.step = 0;
    obj->core.timer = 0;
    obj->core.shootTime = 0;
    obj->core.isLit = 0;
    obj->core.isAwake = 0;
    obj->core.canLaunch = 0;
    for (i = 0; i < 2; i++)
    {
        setupGlow(&obj->glows[i], &obj->points[i], D_801226F8[i], 0);
        setGlowKind(&obj->glows[i], 0);
    }
    for (i = 0; i < 30; i++)
    {
        setupLock(&obj->locks[i], &obj->lockPoints[i], 0xC800, 1, (s32) obj);
    }
    placeWork(obj->motion.pos, obj->neck.spin.pos) from = &obj->motion.pos;
    applyMatrix(&obj->nodePos2, &D_801225A0, WORK_MATRIX);
    func_8003B7A8(&obj->node2, &obj->nodePos2, 0x2000);
    obj->node2.unk8 = 0;
    func_8003B7A8(&obj->node3, &obj->nodePos3, 0);
    obj->node3.unk8 = 0;
    obj->nodePos3.x = obj->motion.pos.x;
    obj->nodePos3.y = obj->motion.pos.y;
    obj->nodePos3.z = obj->motion.pos.z;
    obj->nodePos3.y -= 0x4000;
    obj->unk1040 = 1;
    obj->home.x = D_80122958.x;
    obj->home.y = D_80122958.y;
    obj->home.z = D_80122958.z;
    obj->health = 0x1F40;
    obj->alive = 1;
    obj->unk1058 = 0;
    obj->mode = 1;
    obj->nextMode = 2;
    obj->step = 0;
    obj->timer = 0;
    obj->unk106C = 0;
    obj->unk1070 = 0;
    obj->chargeVoice = -1;
    func_80025BC8(obj, from, &obj->spin.pos, D_80122964);
    startVoice(&obj->voice, from, 2, 1);
    setFlag0();
    setFlag1();
    countSpawn();
    func_80049080((s32) obj, obj->health, 0);
}

/* position of a point that is fixed to the boss */
static __inline__ void getBossPoint(Vec3 *out, SVec4 *offset, S4Boss *obj, Vec3 *angle)
{
    resetWorkRotation() WORK_MATRIX->t[0] = obj->motion.pos.x;
    WORK_MATRIX->t[1] = obj->motion.pos.y;
    WORK_MATRIX->t[2] = obj->motion.pos.z;
    func_80078014(WORK_ROTATION, angle);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(out, offset, WORK_MATRIX);
}

#define moveAngle(spring, factor) \
    { \
        s32 speed = (spring).y + (spring).x; \
\
        (spring).x = 0; \
        speed -= scaleFixed(speed, factor); \
        (spring).y = speed; \
        (spring).z += speed; \
    }

static __inline__ void hitGauge(s32 damage)
{
    Obj24_2 *g = D_8009C054;

    if (g != NULL)
    {
        if (g->unk8 == 1)
        {
            g->unkC = 0;
            g->unk10 = 0;
            g->unk8 = 0;
            g->unk14 = g->unk0 << 12;
        }
        g->unk0 -= damage;
        if (g->unk18 <= 0)
        {
            g->unk18 = 7;
        }
    }
}

static __inline__ s32 randomBossJolt(void)
{
    return (nextRandom() >> 0x10) * 0xA1 - 0x50E89C;
}

static __inline__ s32 randomKick(void)
{
    return (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
}

static __inline__ void hideLock(Lock *lock)
{
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

#define hideArmLock(obj, n) \
    { \
        Obj20 *list = &D_800A7EF8; \
        s32 left = obj->arms[n].lock.unk24 - obj->arms[n].lock.unk30; \
\
        obj->arms[n].lock.unk1 = 0; \
        ((Obj18_2 *) list->unk4)->unk14 -= left; \
        obj->arms[n].lock.unk28 = 0; \
        obj->arms[n].lock.unk24 = 0; \
        obj->arms[n].lock.unk2C = 0; \
        obj->arms[n].lock.unk30 = 0; \
        obj->arms[n].lock.unk2 |= 2; \
    }

#define linkArmLock(obj, n) \
    { \
        Lock *lock = &obj->arms[n].lock; \
        s32 time; \
\
        obj->arms[n].lock.unk1 = 0; \
        if (!(obj->arms[n].lock.unk2 & 2)) \
        { \
            Obj20 *list = &D_800A7EF8; \
\
            obj->arms[n].lock.unkC = list->unk1C; \
            list->unk1C = (s32) lock; \
            if (obj->arms[n].lock.unk24 > 0 && obj->arms[n].lock.unk30 <= 0 && \
                --obj->arms[n].lock.unk28 < 0) \
            { \
                ((Obj18_2 *) list->unk4)->unk14 -= obj->arms[n].lock.unk24; \
                obj->arms[n].lock.unk24 = 0; \
                obj->arms[n].lock.unk2C = 0; \
            } \
            time = lock->unk2C; \
            if (time > 0) \
            { \
                lock->unk2C = time - 1; \
            } \
        } \
    }

static __inline__ void linkCoreLock(Lock *lock)
{
    s32 time;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0)
        {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0)
        {
            lock->unk2C = time - 1;
        }
    }
}

/* damage that the head took, also shown on the gauge */
static __inline__ s32 hitHead(S4Boss *obj, S4Head *head)
{
    s32 total = 0;
    s32 i;

    for (i = 0; i < 1; i++)
    {
        if (head->glows[i].unk1 == 2)
        {
            s32 damage;

            func_800735E0(obj, (void *) head->glows[i].unk8, D_80017058);
            playSoundCycleB(&head->points[i], 1, 4);
            damage = head->glows[i].unk6;
            total += damage / 4;
            hitGauge(damage / 4);
        }
    }
    for (i = 0; i < 1; i++)
    {
        if (head->locks[i].unk1 != 0)
        {
            s32 damage;

            func_80064F04(obj, &head->lockPoints[i], D_80015A24, 0x34);
            playSoundCycleB(&head->lockPoints[i], 2, 3);
            damage = head->locks[i].damage;
            total += damage;
            hitGauge(damage);
        }
    }
    return total;
}

static __inline__ s32 hitTail(S4Boss *obj, S4Tail *tail)
{
    s32 total = 0;
    s32 i;

    for (i = 0; i < 4; i++)
    {
        if (tail->glows[i].unk1 == 2)
        {
            s32 damage;

            func_800735E0(obj, (void *) tail->glows[i].unk8, D_80017058);
            playSoundCycleB(&tail->points[i], 1, 4);
            damage = tail->glows[i].unk6;
            total += damage / 4;
            hitGauge(damage / 4);
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (tail->locks[i].unk1 != 0)
        {
            s32 damage;

            func_80064F04(obj, &tail->lockPoints[i], D_80015A24, 0x34);
            playSoundCycleB(&tail->lockPoints[i], 2, 3);
            damage = tail->locks[i].damage;
            total += damage;
            hitGauge(damage);
        }
    }
    return total;
}

static __inline__ void hideHeadLocks(S4Head *head)
{
    s32 i;

    for (i = 0; i < 1; i++)
    {
        hideLock(&head->locks[i]);
    }
}

static __inline__ void releaseHead(S4Head *head)
{
    if (isLinked(&head->node))
    {
        func_8003B7D8(&head->node);
    }
}

static __inline__ void hideTailLocks(S4Tail *tail)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        hideLock(&tail->locks[i]);
    }
}

/* the transpose of a rotation is its inverse */
static __inline__ void transpose(Matrix *out, S4Boss *obj)
{
    out->m[0] = (u16) obj->matrix.m[0] | (obj->matrix.m[1] & 0xFFFF0000);
    out->m[1] = (u16) obj->matrix.m[3] | (obj->matrix.m[0] & 0xFFFF0000);
    out->m[2] = (u16) obj->matrix.m[2] | (obj->matrix.m[3] & 0xFFFF0000);
    out->m[3] = (u16) obj->matrix.m[1] | (obj->matrix.m[2] & 0xFFFF0000);
    out->m[4] = obj->matrix.m[4];
}

static __inline__ s32 isCoreNear(Vec3 *pos, Obj7F4 *player, s32 range)
{
    s32 d;

    d = player->pos.x - pos->x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->pos.y - pos->y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = player->pos.z - pos->z;
    return abs(d) <= range;
}

static __inline__ void setCoreMatrix(S4BossCore *core, Matrix *m)
{
    s32 a = m->m[0];
    s32 b = m->m[1];
    s32 c = m->m[2];
    s32 d = m->m[3];

    core->matrix.m[0] = a;
    core->matrix.m[1] = b;
    core->matrix.m[2] = c;
    core->matrix.m[3] = d;
    a = m->m[4];
    b = m->t[0];
    c = m->t[1];
    d = m->t[2];
    core->matrix.m[4] = a;
    core->matrix.t[0] = b;
    core->matrix.t[1] = c;
    core->matrix.t[2] = d;
}

static __inline__ void turnCore(S4BossCore *core, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - core->spin.pos.x;
    turn.y = angle->y - core->spin.pos.y;
    turn.z = angle->z - core->spin.pos.z;
    scaleVec(&turn, factor);
    core->spin.accel.x += turn.x;
    core->spin.accel.y += turn.y;
    core->spin.accel.z += turn.z;
}

static __inline__ s32 randomWait(void)
{
    return (s32) ((nextRandom() >> 0x10) * 0xF) >> 16;
}

/* the core looks at the player and shoots when they are in front of it, else it launches missiles */
static __inline__ void updateCore(S4Boss *obj, S4BossCore *core, Lock *lock, Vec3 *pos, Vec3 *rot, Matrix *m)
{
    Matrix inverse;
    Vec3 angle;
    Vec3 d;

    transpose(&inverse, obj);
    if (obj->core.health <= 0)
    {
        return;
    }
    if (obj->locks[30].unk1 != 0)
    {
        func_80064F04(obj->locks[30].owner, &core->pos, D_80015A24, 0x34);
        playSoundCycleB(&core->pos, 2, 3);
        core->health -= lock->damage;
    }
    if (core->health <= 0)
    {
        s32 left = lock->unk24 - lock->unk30;

        lock->unk1 = 0;
        D_800A7EE0.unk1C->unk14 -= left;
        lock->unk28 = 0;
        lock->unk24 = 0;
        lock->unk2C = 0;
        lock->unk30 = 0;
        lock->unk2 |= 2;
        func_80064F04(lock->owner, &core->pos, D_8001567C, 0x1A);
    }
    linkCoreLock(lock);
    core->pos.x = pos->x;
    core->pos.y = pos->y;
    core->pos.z = pos->z;
    if (core->alive != 0 && core->isAwake != 0 && isCoreNear(pos, D_8009C064, 0x6000))
    {
        d.x = D_8009C064->pos.x - core->pos.x;
        d.y = D_8009C064->pos.y - core->pos.y;
        d.z = D_8009C064->pos.z - core->pos.z;
        func_80079E34(&d, &d, &inverse);
        func_80078CBC(&angle, &d);
        switch (core->mode)
        {
        case 0:
            turnCore(core, &angle, 0xA3);
            switch (core->step)
            {
            case 0:
                core->step = 1;
                core->timer = 0xF;
                core->isLit = 1;
            case 1:
                if (--core->timer < 0)
                {
                    core->timer = 0;
                    core->step++;
                    core->shootTime = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0xF;
                }
                break;
            case 2:
                if (--core->timer < 0)
                {
                    Vec3 spot;
                    Vec3 dir;

                    if (D_800A7C34 != 0)
                    {
                        func_80079E34(&dir, &D_80122944, &core->matrix);
                    }
                    else
                    {
                        func_80079E34(&dir, &D_80122938, &core->matrix);
                    }
                    playSoundAtB(&core->pos, 2, 0);
                    applyMatrix(&spot, &D_80122900, &core->matrix);
                    func_8013A60C(lock->owner, &spot, &dir);
                    applyMatrix(&spot, &D_80122908, &core->matrix);
                    func_8013A60C(lock->owner, &spot, &dir);
                    core->timer = 3;
                }
                if (--core->shootTime < 0)
                {
                    core->step--;
                    core->timer = randomWait() + 0xF;
                }
                break;
            }
            break;
        case 1:
        {
            s32 x = pull(core->spin.pos.x, 0x51);
            s32 y = getTurn(0x80000000, core->spin.pos.y, 0x51);
            s32 z = pull(core->spin.pos.z, 0x51);

            core->spin.accel.x += x;
            core->spin.accel.y += y;
            core->spin.accel.z += z;
            switch (core->step)
            {
            case 0:
                core->step = 1;
                core->timer = 0x1E;
                core->isLit = 0;
            case 1:
                if (--core->timer < 0)
                {
                    core->step++;
                    core->timer = randomWait() + 9;
                }
                break;
            case 2:
                if (--core->timer < 0)
                {
                    if (core->canLaunch != 0)
                    {
                        func_80139EC0(lock->owner, &core->pos, (S4Obj_80139EC0 *) rot);
                        func_800539C8((s32) lock->owner, &core->pos, D_80016FD0, (s32) rot);
                        core->timer = 0;
                        core->step--;
                    }
                }
                break;
            }
            break;
        }
        }
        if (angle.x > -0xE38E38E && angle.x < 0x38E38E38 && angle.y > -0x55555555 && angle.y < 0x55555555)
        {
            if (core->mode == 1)
            {
                core->mode = 0;
                core->step = 0;
                core->isLit = 0;
            }
        }
        else
        {
            if (core->mode == 0)
            {
                core->mode = 1;
                core->step = 0;
                core->isLit = 0;
            }
        }
    }
    updateSpin(&core->spin, 0x333) core->spin.pos.z = rot->z;
    setCoreMatrix(core, m);
    func_80078014(WORK_ROTATION, &core->spin.pos);
    func_80077CE0(&core->matrix, WORK_ROTATION);
    core->matrix.t[0] = core->pos.x;
    core->matrix.t[1] = core->pos.y;
    core->matrix.t[2] = core->pos.z;
}

static __inline__ void linkHead(S4Head *head)
{
    s32 i;

    for (i = 0; i < 1; i++)
    {
        linkGlow(&head->glows[i]);
    }
    for (i = 0; i < 1; i++)
    {
        linkLock(&head->locks[i]);
    }
}

static __inline__ void linkTail(S4Tail *tail)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        linkGlow(&tail->glows[i]);
    }
    for (i = 0; i < 4; i++)
    {
        linkLock(&tail->locks[i]);
    }
}

static __inline__ void moveSway(S4Boss *obj, s32 factor)
{
    obj->sway.y += obj->sway.x;
    obj->sway.y -= scaleFixed(obj->sway.y, factor);
    obj->sway.z += obj->sway.y;
    obj->sway.x = 0;
}

static __inline__ void hideBodyLocks(S4Boss *obj)
{
    s32 i;

    for (i = 0; i < 31; i++)
    {
        hideLock(&obj->locks[i]);
    }
}

static __inline__ void linkBody(S4Boss *obj)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        linkGlow(&obj->glows[i]);
    }
    for (i = 0; i < 30; i++)
    {
        linkLock(&obj->locks[i]);
    }
}

void func_80132E30(S4Boss *obj)
{
    Vec3 angle;
    s32 i;
    s32 total;
    s32 total2;
    S4Arm *arm;
    S4Arm *arm2;
    s32 lost;
    Vec3 *rot;

    if (obj->health > 0)
    {
        for (i = 0; i < 2; i++)
        {
            if (obj->glows[i].unk1 == 2)
            {
                func_800735E0(obj, (void *) obj->glows[i].unk8, D_80017058);
                playSoundCycleB(&obj->points[i], 1, 4);
                obj->health -= obj->glows[i].unk6 / 4;
                setGauge(obj->health);
                obj->spin.accel.z += randomBossJolt();
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 30; i++)
            {
                scoreIfLocked(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 30; i++)
        {
            if (obj->locks[i].unk1 != 0)
            {
                func_80064F04(obj, &obj->lockPoints[i], D_80015A24, 0x34);
                playSoundCycleB(&obj->lockPoints[i], 2, 3);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                obj->spin.accel.z += randomKick();
            }
        }
        lost = hitHead(obj, &obj->head);
        obj->health -= lost;
        total = 0;
        arm = &obj->arms[0];
        if (obj->arms[0].lock.unk1 != 0)
        {
            s32 damage;

            func_80064F04(obj, &arm->muzzle, D_80015A24, 0x34);
            playSoundCycleB(&arm->muzzle, 2, 3);
            damage = arm->lock.damage;
            total += damage / 4;
            hitGauge(damage / 4);
        }
        obj->health -= total;
        total2 = 0;
        arm2 = &obj->arms[1];
        if (obj->arms[1].lock.unk1 != 0)
        {
            s32 damage;

            func_80064F04(obj, &arm2->muzzle, D_80015A24, 0x34);
            playSoundCycleB(&arm2->muzzle, 2, 3);
            damage = arm2->lock.damage;
            total2 += damage / 4;
            hitGauge(damage / 4);
        }
        obj->health -= total2;
        obj->health -= hitTail(obj, &obj->tail);
        if (obj->health <= 0)
        {
            hideBodyLocks(obj);
            hideHeadLocks(&obj->head);
            obj->head.mode = 2;
            obj->head.step = 0;
            releaseHead(&obj->head);
            hideArmLock(obj, 0) hideArmLock(obj, 1) hideTailLocks(&obj->tail);
            obj->core.alive = 0;
            stopSound(&obj->voice.id);
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x9C40;
            obj->mode = 4;
            obj->step = 0;
            if (D_8009C054 != NULL)
            {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    switch (obj->mode)
    {
    case 0:
        func_8013543C(obj);
        break;
    case 1:
        func_801350DC(obj);
        break;
    case 2:
        func_80135E04(obj);
        break;
    case 3:
        func_80136134(obj);
        break;
    case 4:
        func_801362B0(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    }
    angle.x = obj->arms[0].spin.pos.x;
    angle.y = obj->arms[0].spin.pos.y;
    angle.z = obj->arms[0].spin.pos.z;
    rot = &obj->spin.pos;
    angle.y = obj->spin.pos.y;
    getBossPoint(&obj->home, &D_801225A8, obj, &angle);
    obj->nodePos3.x = obj->motion.pos.x;
    obj->nodePos3.y = obj->motion.pos.y;
    obj->nodePos3.z = obj->motion.pos.z;
    obj->nodePos3.y -= 0x4000;
    func_80136ED8(obj);
    obj->spin.accel.x += pull(obj->spin.pos.x, 0x28);
    obj->spin.accel.z += pull(obj->spin.pos.z, 0x28);
    moveSway(obj, 0x199);
    updateSpin(&obj->spin, 0xCC) if (obj->spin.pos.y - obj->neck.spin.pos.y > 0x20000000)
    {
        obj->spin.pos.y = obj->neck.spin.pos.y + 0x20000000;
    }
    if (obj->spin.pos.y - obj->neck.spin.pos.y < -0x20000000)
    {
        obj->spin.pos.y = obj->neck.spin.pos.y - 0x20000000;
    }
    func_80078014(&obj->matrix, rot);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    placeLocks(obj->points, obj->locks, D_80122700, D_80122808, 0x21, 0x1F, &obj->matrix);
    placeLocks(obj->head.points, obj->head.locks, D_80122648, D_80122660, 3, 1, &obj->head.frame.matrix);
    placeLocks(&obj->arms[0].muzzle, &obj->arms[0].lock, D_801226D8, D_801226E0, 1, 1, &obj->arms[0].matrix);
    placeLocks(&obj->arms[1].muzzle, &obj->arms[1].lock, D_801226E8, D_801226F0, 1, 1, &obj->arms[1].matrix);
    placeLocks(obj->tail.points, obj->tail.locks, D_80122678, D_801226B8, 8, 4, &obj->tail.frame.matrix);
    updateCore(obj, &obj->core, &obj->locks[30], &obj->lockPoints[30], rot, &obj->matrix);
    if (obj->mode != 4)
    {
        linkBody(obj);
        linkHead(&obj->head);
        linkArmLock(obj, 0) linkArmLock(obj, 1) linkTail(&obj->tail);
    }
}

s32 D_80122988 IN_RODATA = 0;

static __inline__ s32 isPlayerNear(S4Boss *obj, Obj7F4 *player, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - player->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - player->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - player->pos.z;
    return abs(d) <= range;
}

void func_801350DC(S4Boss *obj)
{
    s32 turn;
    s32 speed;

    turn = func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z) -
           obj->tail.frame.spin.pos.y;
    if (turn > 0x15555555)
    {
        obj->sway.x += 0x6522C3;
    }
    else if (turn < -0x15555555)
    {
        obj->sway.x -= 0x6522C3;
    }
    obj->sway.x += getTurn(obj->tail.frame.spin.pos.y, obj->sway.z, 0x28);
    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
        obj->arms[0].firing = 0;
        obj->arms[1].firing = 0;
        obj->tail.firing = 0;
        obj->core.isAwake = 0;
        obj->core.isLit = 0;
        obj->tail.active = 0;
        obj->head.active = 0;
        obj->sway.x = 0;
        obj->sway.y = 0;
        obj->unk1058 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 13) + 0x168;
        obj->node3.radius = 0x4000;
        obj->sway.z = obj->spin.pos.y;
    case 1:
        if (--obj->timer < 0)
        {
            obj->step++;
        }
        break;
    case 2:
        obj->timer = 0x5A;
        obj->step++;
        obj->head.aiming = 0;
        obj->core.isAwake = 1;
        obj->core.canLaunch = 1;
    case 3:
        speed = 0x143A27;
        obj->head.active = 1;
        obj->arms[1].spin.accel.x += speed;
        obj->arms[0].spin.accel.x += speed;
        obj->neck.spin.accel.x -= speed;
        obj->tail.frame.spin.accel.y += getTurn(obj->neck.spin.pos.y, obj->tail.frame.spin.pos.y, 0x14);
        if (--obj->timer < 0)
        {
            obj->head.active = 0;
            obj->step++;
        }
        break;
    case 4:
        obj->timer = 0x3C;
        obj->step++;
    case 5:
        obj->tail.active = 1;
        if (--obj->timer < 0)
        {
            obj->tail.active = 0;
            obj->step = 2;
        }
        break;
    }
    obj->spin.accel.y += getTurn(obj->sway.z, obj->spin.pos.y, 4);
    obj->spin.accel.y -= obj->spin.speed.y * 0x800 >> 12;
    obj->unk1058--;
    if (!isPlayerNear(obj, D_8009C064, 0x18000))
    {
        obj->mode = 0;
        obj->step = 0;
    }
    else if (obj->unk1058 < 0)
    {
        obj->step = 0;
        obj->mode = obj->nextMode;
    }
}

static __inline__ s32 getPlayerAngle(S4Boss *obj)
{
    return func_8007A858(D_8009C064->pos.x - obj->motion.pos.x, D_8009C064->pos.z - obj->motion.pos.z);
}

void func_8013543C(S4Boss *obj)
{
    Vec3 drift;
    Vec3 push;
    Vec3 shot;
    Vec3 aim;
    s32 diff;
    s32 speed;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0xB4;
        obj->step = 1;
        obj->head.aiming = 1;
        obj->head.active = 0;
        obj->tail.active = 0;
        obj->core.isAwake = 0;
        obj->core.canLaunch = 0;
        obj->core.isLit = 0;
        obj->nextMode = 2;
        obj->unk1058 = ((s32) ((nextRandom() >> 0x10) * 0x4B) >> 14) + 0x2EE;
        obj->node3.radius = 0;
    case 1:
        if (obj->timer == 0x96 && isPlayerNear(obj, D_8009C064, 0x18000))
        {
            obj->chargeVoice = playSound(2, 0);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->tail.firing = 1;
            obj->arms[0].firing = 1;
            obj->arms[1].firing = 1;
            obj->core.isAwake = 1;
            obj->core.isLit = 1;
            obj->step++;
            obj->unk106C = 0;
            obj->unk1070 = 0;
            stopVoice(obj->chargeVoice);
            if (obj->voice.id >= 0)
            {
                stopVoice(obj->voice.id);
                obj->voice.id = -1;
            }
            startVoice(&obj->voice, &obj->motion.pos, 2, 2);
        }
        break;
    case 2:
        func_8007897C(&drift, 0xD5555, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += drift.x;
        obj->motion.accel.y += drift.y;
        obj->motion.accel.z += drift.z;
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            Vec3 *pos = &obj->motion.pos;

            func_80123178(obj, pos, getPlayerAngle(obj));
        }
        if (--obj->timer < 0)
        {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0x3C;
        }
        break;
    case 3:
        obj->spin.accel.y += getTurn(getPlayerAngle(obj), obj->spin.pos.y, 0x10);
        obj->spin.accel.z += obj->spin.accel.y;
        obj->head.frame.spin.accel.y += obj->spin.accel.y * 4;
        func_8007897C(&push, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (--obj->timer < 0)
        {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0x5A;
        }
        break;
    }
    speed = 0x2468AC;
    obj->arms[0].spin.accel.x += speed;
    obj->arms[1].spin.accel.x += speed;
    if (isPlayerNear(obj, D_8009C064, 0x10000) && obj->step >= 2)
    {
        if (obj->unk1070 > 0)
        {
            if (--obj->unk106C < 0)
            {
                func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->pos);
                if (aim.y - obj->spin.pos.y < 0)
                {
                    func_80078A9C(&aim, &obj->arms[1].muzzle, &D_8009C064->pos);
                    diff = aim.y - obj->spin.pos.y;
                    if (diff < -0x55555555)
                    {
                        aim.y = obj->spin.pos.y - 0x55555555;
                    }
                    else if (diff > 0)
                    {
                        aim.y = obj->spin.pos.y;
                        obj->spin.accel.y += 0x143A27;
                    }
                    aim.x = 0x71C71C7;
                    if (D_800A7C34 != 0)
                    {
                        func_8007897C(&shot, 0x555555, aim.x, aim.y);
                    }
                    else
                    {
                        func_8007897C(&shot, 0x444444, aim.x, aim.y);
                    }
                    func_8013A60C(obj, &obj->arms[1].muzzle, &shot);
                }
                else
                {
                    func_80078A9C(&aim, &obj->arms[0].muzzle, &D_8009C064->pos);
                    if (aim.y - obj->spin.pos.y < 0)
                    {
                        aim.y = obj->spin.pos.y;
                        obj->spin.accel.y -= 0x143A27;
                    }
                    else if (aim.y - obj->spin.pos.y > 0x55555555)
                    {
                        aim.y = obj->spin.pos.y + 0x55555555;
                    }
                    aim.x = 0x15555555;
                    if (D_800A7C34 != 0)
                    {
                        func_8007897C(&shot, 0x555555, aim.x, aim.y);
                    }
                    else
                    {
                        func_8007897C(&shot, 0x444444, aim.x, aim.y);
                    }
                    func_8013A60C(obj, &obj->arms[0].muzzle, &shot);
                }
                playSoundAtB(&obj->motion.pos, 2, 0);
                obj->unk106C = 3;
            }
            if (--obj->unk1070 <= 0)
            {
                obj->unk1070 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 16) - 0x1E;
            }
        }
        else
        {
            if (++obj->unk1070 > 0)
            {
                obj->unk1070 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0x1E;
            }
        }
    }
    obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
    if (--obj->unk1058 < 0 && isPlayerNear(obj, D_8009C064, 0x6000))
    {
        obj->mode = 1;
        obj->step = 0;
        if (obj->voice.id >= 0)
        {
            stopVoice(obj->voice.id);
            obj->voice.id = -1;
        }
        startVoice(&obj->voice, &obj->motion.pos, 2, 1);
    }
}

void func_80135E04(S4Boss *obj)
{
    switch (obj->step)
    {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        obj->unk106C = 0;
        obj->unk1070 = 0;
        obj->tail.active = 1;
        obj->head.aiming = 0;
        obj->head.active = 0;
        obj->tail.firing = 0;
        obj->arms[0].firing = 0;
        obj->arms[1].firing = 0;
        obj->core.isAwake = 0;
        obj->core.isLit = 0;
        obj->nextMode = 3;
        obj->node3.radius = 0;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 2:
        obj->neck.spin.accel.x += 0xFFD78BB2;
        obj->arms[0].spin.accel.x += 0xFFF5E2ED;
        obj->arms[1].spin.accel.x += 0xFFF5E2ED;
        obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
        if (--obj->timer < 0)
        {
            obj->head.mode = 1;
            obj->unk1040 = 0;
            obj->head.step = 0;
            obj->node.unk8 = 0;
            obj->timer = 0x168;
            obj->step++;
        }
        break;
    case 3:
        obj->neck.spin.accel.x += 0xFFD78BB2;
        obj->arms[0].spin.accel.x += 0xFFF5E2ED;
        obj->arms[1].spin.accel.x += 0xFFF5E2ED;
        obj->arms[0].spin.accel.y += 0x50E89C;
        obj->arms[1].spin.accel.y -= 0x50E89C;
        obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
        if (D_800A7C30.unk4 != 0 && ((nextRandom() >> 0x10) & 0xF) == 0)
        {
            Vec3 *pos = &obj->motion.pos;

            func_80123178(obj, pos, getPlayerAngle(obj));
        }
        if (--obj->timer < 0)
        {
            obj->head.mode = 2;
            obj->head.step = 0;
            obj->step++;
        }
        break;
    case 4:
        obj->neck.spin.accel.x += 0xFFD78BB2;
        obj->arms[0].spin.accel.x += 0xFFF5E2ED;
        obj->arms[1].spin.accel.x += 0xFFF5E2ED;
        obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
        if (obj->head.mode == 0)
        {
            obj->node.unk8 = 1;
            obj->unk1040 = 1;
            obj->timer = 0x78;
            obj->step++;
        }
        break;
    case 5:
        if (--obj->timer < 0)
        {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
}

u8 D_801229BC[16] IN_RODATA = { 255, 64, 0, 66, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0 };

void func_80136134(S4Boss *arg0)
{
    s32 speed;

    switch (arg0->step)
    {
    case 0:
        arg0->timer = 0x3C;
        arg0->step = 1;
        arg0->unk106C = 0;
        arg0->arms[0].firing = 0;
        arg0->arms[1].firing = 0;
        arg0->tail.firing = 0;
        arg0->core.isAwake = 0;
        arg0->core.isLit = 0;
        arg0->tail.active = 0;
        arg0->head.active = 0;
        arg0->head.aiming = 0;
        arg0->nextMode = 0;
        arg0->sway.x = 0;
        arg0->sway.y = 0;
        arg0->node3.radius = 0x4000;
        arg0->sway.z = arg0->spin.pos.y;
    case 1:
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x12C;
            arg0->step++;
        }
        break;
    case 2:
        if (--arg0->unk106C < 0)
        {
            func_80123CBC(arg0, &arg0->lockPoints[5], &arg0->spin.pos);
            if (D_800A7C34 == 0)
            {
                arg0->unk106C = 0x1E;
            }
            else
            {
                arg0->unk106C = 0xF;
            }
        }
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x1E;
            arg0->step++;
        }
        break;
    case 3:
        if (--arg0->timer < 0)
        {
            arg0->mode = 0;
            arg0->step = 0;
        }
        break;
    }
    speed = 0x143A27;
    arg0->arms[1].spin.accel.x += speed;
    arg0->arms[0].spin.accel.x += speed;
    arg0->neck.spin.accel.x -= speed;
}

static __inline__ void clearFlag0(void)
{
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ s32 randomJolt(void)
{
    return (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
}

static __inline__ s16 playVariantB(s32 sound, s16 variant)
{
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0)
    {
        return -1;
    }
    return func_8008B910(snd->banks[0], sound, variant);
}

#define randomSpot(spot, center) \
    { \
        (spot).x = (nextRandom() >> 0x13) - 0x1000; \
        (spot).y = (nextRandom() >> 0x13) - 0x1000; \
        (spot).z = (nextRandom() >> 0x13) - 0x1000; \
        (spot).x += (center).x; \
        (spot).y += (center).y; \
        (spot).z += (center).z; \
    }

#define explodeAround(obj, spot, center) \
    if (((nextRandom() >> 0x10) & 0xF) == 0) \
    { \
        randomSpot(spot, center); \
        playSoundCycleB(&(obj)->motion.pos, 2, 3); \
        func_8005E340(obj, &(spot), D_801225D0); \
        func_800733D0(obj, &(spot), D_80016FD0); \
    }

static __inline__ void burnAt(void *obj, Vec3 *pos)
{
    func_8005E340(obj, pos, D_801225E8);
    func_8005C0A4(obj, pos, D_80122618);
}

#define burnAround(obj, spot, center) \
    randomSpot(spot, center); \
    burnAt(obj, &(spot));

void func_801362B0(S4Boss *obj)
{
    Vec3 spot;
    s32 speed;

    switch (obj->step)
    {
    case 0:
        if (obj->voice.id >= 0)
        {
            stopVoice(obj->voice.id);
            obj->voice.id = -1;
        }
        obj->timer = 0x5A;
        obj->step++;
        obj->tail.firing = 0;
        if (obj->chargeVoice >= 0)
        {
            stopVoice(obj->chargeVoice);
        }
    case 1:
        func_80026EC8(obj, D_801229BC, &obj->motion.pos);
        if (--obj->timer < 0)
        {
            obj->timer = 0x3C;
            obj->step++;
            obj->unk106C = 0;
            if (obj->voice.id >= 0)
            {
                stopVoice(obj->voice.id);
                obj->voice.id = -1;
            }
            setFocus(&obj->motion.pos);
        }
        break;
    case 2:
        explodeAround(obj, spot, obj->motion.pos);
        explodeAround(obj, spot, obj->head.frame.motion.pos);
        explodeAround(obj, spot, obj->tail.frame.motion.pos);
        if (randomSide())
        {
            func_800530A8(obj, D_8012262C, &obj->motion.pos, &obj->spin.pos.x);
            playVariantB(3, 5 - obj->unk106C);
            if (++obj->unk106C >= 6)
            {
                obj->unk106C = 5;
            }
            obj->spin.accel.z += randomJolt();
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0xF;
            obj->step++;
            shakePad(0x3C, 0x58);
        }
        break;
    case 3:
        if (randomSide())
        {
            burnAround(obj, spot, obj->motion.pos);
        }
        if (randomSide())
        {
            burnAround(obj, spot, obj->head.frame.motion.pos);
        }
        if (randomSide())
        {
            burnAround(obj, spot, obj->tail.frame.motion.pos);
            if (randomSide())
            {
                playSoundCycleB(&spot, 2, 3);
            }
        }
        if (--obj->timer < 0)
        {
            playSoundB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80122600);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            obj->node.radius = 0x6000;
            obj->timer = 0x1E;
            obj->alive = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            clearFlag0();
            clearFlag1();
            setFocus(NULL);
            ((s32 *) obj)[-4] = 0;
            return;
        }
        break;
    }
    speed = 0xFFE1A8C6;
    obj->head.frame.spin.accel.x += speed;
    obj->arms[1].spin.accel.x += speed;
    obj->arms[0].spin.accel.x += speed;
    obj->neck.spin.accel.x += 0xFFCD6E9F;
}

static __inline__ void turnDocked(S4Head *head, s32 angle)
{
    head->frame.spin.accel.x += pull(head->frame.spin.pos.x, 4);
    head->frame.spin.accel.y += getTurn(angle, head->frame.spin.pos.y, 0x28);
}

static __inline__ void moveCharge(S4Head *head, s32 factor)
{
    head->charge.y += head->charge.x;
    head->charge.y -= scaleFixed(head->charge.y, factor);
    head->charge.z += head->charge.y >> 12;
    head->charge.x = 0;
}

#define scaleBy(v, k) \
    { \
        (v).x *= k; \
        (v).y *= k; \
        (v).z *= k; \
    }

/* keeps a part above the ground and gives the push that the boss gets from it */
#define pushPart(part, old, push) \
    if ((part)->frame.motion.pos.y < 0x400) \
    { \
        (part)->frame.motion.pos.y = 0x400; \
        (push)->x = 0; \
        (push)->y = -(old).y >> 4; \
        (push)->z = 0; \
    } \
    else \
    { \
        (push)->x = 0; \
        (push)->y = 0; \
        (push)->z = 0; \
        (part)->frame.motion.accel.y -= 0x1C71C; \
    } \
    if ((part)->active != 0) \
    { \
        (part)->frame.motion.pos.x -= (part)->frame.motion.speed.x >> 12; \
        (part)->frame.motion.pos.z -= (part)->frame.motion.speed.z >> 12; \
        (push)->x = -(part)->frame.motion.speed.x >> 3; \
        (push)->z = -(part)->frame.motion.speed.z >> 3; \
    }

static __inline__ void placeMatrix(S4Frame *frame)
{
    func_80078014(&frame->matrix, &frame->spin.pos);
    frame->matrix.t[0] = frame->motion.pos.x;
    frame->matrix.t[1] = frame->motion.pos.y;
    frame->matrix.t[2] = frame->motion.pos.z;
}

/* the head follows the body */
#define updateDocked(obj, head, angle, old, push) \
    { \
        old.x = obj->head.frame.motion.speed.x; \
        old.y = obj->head.frame.motion.speed.y; \
        old.z = obj->head.frame.motion.speed.z; \
        updateMotion(&obj->head.frame.motion, 0x4CC) turnDocked(head, angle); \
        updateSpin(&head->frame.spin, 0x199) pushPart(head, old, push) \
    }

/* the head flies above the body and shoots at the player */
static __inline__ void updateLaunched(S4Boss *obj, S4Head *head, Vec3 *push)
{
    Vec3 aim;
    Vec3 aim2;
    Vec3 *rot;

    switch (obj->head.step)
    {
    case 0:
        obj->head.step = 1;
        func_8003B7A8(&obj->head.node, &obj->head.frame.motion.pos, 0x3000);
        obj->head.timer = 0x3C;
    case 1:
        if (--head->timer < 0)
        {
            head->animTime = 0x1F;
            head->timer = 0x1E;
            head->step++;
        }
        break;
    case 2:
        obj->head.charge.x += 0x16C1;
        func_80078A9C(&aim, &obj->head.frame.motion.pos, &D_8009C064->pos);
        obj->head.frame.spin.accel.x += getTurn(aim.x, obj->head.frame.spin.pos.x, 0x28);
        obj->head.frame.spin.accel.y += getTurn(aim.y, obj->head.frame.spin.pos.y, 0x28);
        if (--obj->head.timer < 0)
        {
            obj->head.timer = 0;
            obj->head.step++;
        }
        break;
    case 3:
        obj->head.charge.x += 0xE38E;
        func_80078A9C(&aim2, &obj->head.frame.motion.pos, &D_8009C064->pos);
        rot = &obj->head.frame.spin.pos;
        obj->head.frame.spin.accel.x += getTurn(aim2.x, obj->head.frame.spin.pos.x, 0xA3);
        obj->head.frame.spin.accel.y += getTurn(aim2.y, obj->head.frame.spin.pos.y, 0xA3);
        if (--obj->head.timer < 0)
        {
            func_8012476C(D_8013BE30, &obj->head.muzzle, rot);
            func_800539C8((s32) D_8013BE30, &obj->head.muzzle, D_80016FD0, (s32) rot);
            obj->head.timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 16) + 6;
        }
        break;
    }
    head->nodePos.x = D_8013BE30->motion.pos.x;
    head->nodePos.y = D_8013BE30->motion.pos.y;
    head->nodePos.z = D_8013BE30->motion.pos.z;
    head->nodePos.y += 0x4000;
    {
        Vec3 pull;

        pull.x = head->nodePos.x - head->frame.motion.pos.x;
        pull.y = head->nodePos.y - head->frame.motion.pos.y;
        pull.z = head->nodePos.z - head->frame.motion.pos.z;
        scaleBy(pull, 4) head->frame.motion.accel.x += pull.x;
        head->frame.motion.accel.y += pull.y;
        head->frame.motion.accel.z += pull.z;
    }
    updateMotion(&head->frame.motion, 0x199) updateSpin(&head->frame.spin, 0x333) push->x = 0;
    push->y = 0;
    push->z = 0;
}

static __inline__ void pullHead(S4Boss *obj, S4Boss *boss, s32 factor)
{
    Vec3 pull;

    pull.x = boss->home.x - obj->head.frame.motion.pos.x;
    pull.y = boss->home.y - obj->head.frame.motion.pos.y;
    pull.z = boss->home.z - obj->head.frame.motion.pos.z;
    scaleLead(&pull, factor);
    obj->head.frame.motion.accel.x += pull.x;
    obj->head.frame.motion.accel.y += pull.y;
    obj->head.frame.motion.accel.z += pull.z;
}

static __inline__ void turnHead(S4Boss *obj, S4Boss *boss, s32 factor)
{
    Vec3 turn;

    turn.x = boss->spin.pos.x - obj->head.frame.spin.pos.x;
    turn.y = boss->spin.pos.y - obj->head.frame.spin.pos.y;
    turn.z = boss->spin.pos.z - obj->head.frame.spin.pos.z;
    scaleVec(&turn, factor);
    obj->head.frame.spin.accel.x += turn.x;
    obj->head.frame.spin.accel.y += turn.y;
    obj->head.frame.spin.accel.z += turn.z;
}

static __inline__ s32 isHeadHome(S4Boss *obj, S4Boss *boss, s32 range)
{
    s32 d;

    d = obj->head.frame.motion.pos.x - boss->home.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->head.frame.motion.pos.y - boss->home.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->head.frame.motion.pos.z - boss->home.z;
    return abs(d) <= range;
}

/* the head goes back to its place */
static __inline__ void updateReturning(S4Boss *obj, S4Head *head, Vec3 *push)
{
    switch (obj->head.step)
    {
    case 0:
        obj->head.animTime = -0x1F;
        obj->head.step = 1;
        obj->head.node.unk8 = 0;
        obj->head.timer = 0x1E;
    case 1:
        if (--head->timer < 0)
        {
            head->timer = 0x1E;
            head->step++;
        }
        break;
    case 2:
        pullHead(obj, D_8013BE30, 0x28);
        turnHead(obj, D_8013BE30, 0x14);
        if (--obj->head.timer < 0)
        {
            obj->head.step++;
        }
        break;
    case 3:
        pullHead(obj, D_8013BE30, 0x28);
        turnHead(obj, D_8013BE30, 0x28);
        if (isHeadHome(obj, D_8013BE30, 0x80))
        {
            if (isLinked(&head->node))
            {
                func_8003B7D8(&head->node);
            }
            head->mode = 0;
            head->step = 0;
        }
        break;
    }
    updateMotion(&head->frame.motion, 0x199) updateSpin(&head->frame.spin, 0x333) push->x = 0;
    push->y = 0;
    push->z = 0;
}

static __inline__ void updateHead(S4Boss *obj, S4Head *head, Vec3 *turn, Vec3 *push)
{
    Vec3 old;
    Vec3 *rot;
    s32 angle = turn->y;

    switch (obj->head.mode)
    {
    case 0:
        updateDocked(obj, head, angle, old, push) break;
    case 1:
        updateLaunched(obj, head, push);
        break;
    case 2:
        updateReturning(obj, head, push);
        break;
    }
    rot = &head->frame.spin.pos;
    func_80078014(&head->frame.matrix, rot);
    head->frame.matrix.t[0] = head->frame.motion.pos.x;
    head->frame.matrix.t[1] = head->frame.motion.pos.y;
    head->frame.matrix.t[2] = head->frame.motion.pos.z;
    if (head->aiming != 0)
    {
        if (((nextRandom() >> 0x10) & 0xF) == 0)
        {
            head->tilt.x += 0xCA4587;
            head->turn.x += 0xCA4587;
        }
        head->tilt.x += getTurn(rot->x, head->tilt.z, 0x51);
        head->turn.x += getTurn(rot->y, head->turn.z, 0x51);
        moveAngle(head->tilt, 0x199) moveAngle(head->turn, 0x199)
    }
    springPull(head->charge, 0x28);
    moveCharge(head, 0x199);
    springKeep(head->charge, 0x1800) if (head->animTime > 0)
    {
        head->animTime--;
        if (head->anim.frame < head->anim.end - head->anim.model->stride)
        {
            head->anim.frame += head->anim.model->stride;
        }
    }
    if (head->animTime < 0)
    {
        head->animTime++;
        if (head->anim.frame > head->anim.start)
        {
            head->anim.frame -= head->anim.model->stride;
        }
    }
}

static __inline__ void updateTail(S4Boss *obj, S4Tail *tail, Vec3 *turn, Vec3 *push)
{
    Vec3 old;
    s32 angle = turn->y;

    old.x = obj->tail.frame.motion.speed.x;
    old.y = obj->tail.frame.motion.speed.y;
    old.z = obj->tail.frame.motion.speed.z;
    obj->tail.frame.spin.accel.y += getTurn(angle, obj->tail.frame.spin.pos.y, 0x51);
    obj->tail.frame.motion.speed.x += obj->tail.frame.motion.accel.x;
    obj->tail.frame.motion.speed.y += obj->tail.frame.motion.accel.y;
    obj->tail.frame.motion.speed.z += obj->tail.frame.motion.accel.z;
    applyDrag(&tail->frame.motion, 0x4CC);
    updateSpin(&tail->frame.spin, 0x199) pushPart(tail, old, push) placeMatrix(&tail->frame);
    tail->unk240 += 0x55555555;
}

#define pushBoss(obj, push) \
    if (push.x == 0 && push.y == 0 && push.z == 0) \
    { \
        obj->motion.accel.y -= 0x1C71C; \
    } \
    else \
    { \
        obj->motion.speed.x += push.x; \
        obj->motion.speed.y += push.y; \
        obj->motion.speed.z += push.z; \
    }

static __inline__ void pullTail(S4Boss *obj)
{
    Vec3 pull;

    pull.x = obj->nodePos2.x - obj->tail.frame.motion.pos.x;
    pull.y = obj->nodePos2.y - obj->tail.frame.motion.pos.y;
    pull.z = obj->nodePos2.z - obj->tail.frame.motion.pos.z;
    scaleBy(pull, 0x800) obj->tail.frame.motion.accel.x += pull.x;
    obj->tail.frame.motion.accel.y += pull.y;
    obj->tail.frame.motion.accel.z += pull.z;
}

/* moves the parts of the boss: arms, head, neck and tail */
void func_80136ED8(S4Boss *obj)
{
    Vec3 push;
    Vec3 at;
    S4Frame *neck;
    Vec3 *pos;
    Vec3 *rot;
    S4Tail *tail;

    if (obj->unk1040 != 0)
    {
        at.x = obj->home.x - obj->head.frame.motion.pos.x;
        at.y = obj->home.y - obj->head.frame.motion.pos.y;
        at.z = obj->home.z - obj->head.frame.motion.pos.z;
        scaleLead(&at, 0x666);
        obj->head.frame.motion.accel.x += at.x;
        obj->head.frame.motion.accel.y += at.y;
        obj->head.frame.motion.accel.z += at.z;
    }
    getBossPoint(&at, &D_801225C0, obj, &obj->spin.pos);
    func_80131734((S4Obj_80131734 *) &obj->arms[0], &at, obj->spin.pos.y, obj->unk1040);
    getBossPoint(&at, &D_801225C8, obj, &obj->spin.pos);
    func_80131734((S4Obj_80131734 *) &obj->arms[1], &at, obj->spin.pos.y, obj->unk1040);
    updateHead(obj, &obj->head, &obj->spin.pos, &push);
    pushBoss(obj, push) rot = &obj->neck.spin.pos;
    pos = &obj->motion.pos;
    neck = &obj->neck;
    getBossPoint(&obj->nodePos2, &D_801225A0, obj, rot);
    tail = &obj->tail;
    pullTail(obj);
    func_80131C2C((S4Obj_80131C2C *) neck, pos, obj->spin.pos.y);
    updateTail(obj, tail, rot, &push);
    pushBoss(obj, push) updateMotion(&obj->motion, 0x333)
}

static __inline__ void drawBody(S4Boss *obj)
{
    pushTranslateFar(&obj->motion.pos);
    func_80028658(&obj->voice);
    if (!isOutOfView(0x2000))
    {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_800512B4(D_8009C03C + 0xE5C8);
    }
    popMatrix();
}

#define drawThrust(pos, dir, size) \
    { \
        func_8005AFD8(pos, dir, size, 0x3AFFFFFF); \
        func_8005AFD8(pos, dir, size * 2, 0x3A8080FF); \
    }

static __inline__ void drawHeadBeams(S4Head *head)
{
    SVec4 dir;

    if (head->aiming != 0)
    {
        func_8007A030(&dir, 0x4000, head->tilt.z, head->turn.z);
        func_80058558(D_80122910, &head->lockPoints[0], &dir, 0x10000200);
    }
    if (head->charge.z > 0)
    {
        func_8005D88C(&head->muzzle, 0x3A2080FF, 0x3A000000, head->charge.z);
    }
}

static __inline__ void drawTailFlames(S4Tail *tail)
{
    SVec4 dir;
    s32 size;

    if (tail->firing != 0)
    {
        size = (getSine(tail->unk240) >> 2) + 0x1800;
        getVectorBehind(&dir, size, tail->frame.spin.pos.x, tail->frame.spin.pos.y);
        size = (getSine(tail->unk240) >> 5) + 0x800;
        drawThrust(&tail->lockPoints[0], &dir, size) drawThrust(&tail->lockPoints[3], &dir, size)
    }
}

static __inline__ void drawCoreLights(S4BossCore *core)
{
    Vec3 spot;

    if (core->isLit != 0)
    {
        applyMatrix(&spot, &D_80122900, &core->matrix);
        func_8005D88C(&spot, 0x3A0000FF, 0x3A000000, 0x200);
        applyMatrix(&spot, &D_80122908, &core->matrix);
        func_8005D88C(&spot, 0x3A0000FF, 0x3A000000, 0x200);
    }
}

#define drawArmLock(arm) \
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && (arm).lock.unk24 > 0) \
    { \
        func_80065B0C((arm).lock.pos, (arm).lock.pad34); \
    }

static __inline__ void drawTailLocks(S4Tail *tail)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        drawLock(&tail->locks[i]);
    }
}

static __inline__ void drawHeadLocks(S4Head *head)
{
    s32 i;

    for (i = 0; i < 1; i++)
    {
        drawLock(&head->locks[i]);
    }
}

void func_80138DD8(S4Boss *obj)
{
    S4Head *head;
    S4Tail *tail;
    S4BossCore *core;
    Lock *lock;
    s32 i;

    if (obj->alive != 0)
    {
        drawBody(obj);
        func_801318F8((S4Obj_801318F8 *) &obj->arms[0]);
        func_801318F8((S4Obj_801318F8 *) &obj->arms[1]);
        head = &obj->head;
        pushTranslateFar(&obj->head.frame.motion.pos);
        if (!isOutOfView(0x2000))
        {
            func_80077CE0(D_8009C010, &head->frame.matrix);
            func_800668F4(&head->anim);
            func_800512B4(D_8009C03C + 0xE090);
        }
        popMatrix();
        drawHeadBeams(head);
        func_80131DD8(&obj->neck);
        tail = &obj->tail;
        pushTranslateFar(&obj->tail.frame.motion.pos);
        if (!isOutOfView(0x2000))
        {
            func_80077CE0(D_8009C010, &tail->frame.matrix);
            func_800512B4(D_8009C03C + 0xDD54);
            func_800512B4(D_8009C03C + 0xDA18);
        }
        popMatrix();
        drawTailFlames(tail);
        core = &obj->core;
        lock = &obj->locks[30];
        if (obj->core.health > 0)
        {
            pushTranslateFar(&obj->core.pos);
            if (!isOutOfView(0x400))
            {
                func_80077CE0(D_8009C010, &core->matrix);
                func_80068FEC(D_8009C03C + 0xE224);
            }
            popMatrix();
            drawLock(lock);
            drawCoreLights(core);
        }
        for (i = 0; i < 30; i++)
        {
            drawLock(&obj->locks[i]);
        }
        drawTailLocks(&obj->tail);
        drawArmLock(obj->arms[0]) drawArmLock(obj->arms[1]) drawHeadLocks(&obj->head);
    }
}

void func_80139E88(s32 arg0)
{
    func_8003B7D8((void *) (arg0 + 0x78));
    func_8003B7D8((void *) (arg0 + 0xA0C));
    func_8003B7D8((void *) (arg0 + 0xA28));
}
