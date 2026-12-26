#include "common.h"
#include "boss.h"
#include "missile.h"
#include "rocket.h"
#include "seeker.h"
#include "shell.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120DC0[408] IN_RODATA = {
#include "assets/s3/D_80120DC0.inc"
};

const char D_80121420[] IN_RODATA = "%)K:)%";

s32 D_80121428[58] IN_RODATA = {
    62368, 0x00400000, 0x3AC9299F, 9589,  62485, 0x00400000, 0x3B472A17, 9665,
    62599, 0x00400000, 0x3BC32A8C, 9739,  62713, 0x00400000, 0x3C3F2B00, 9812,
    62825, 0x00400000, 0x3CBA2B72, 9884,  62935, 0x00400000, 0x3D342BE1, 9955,
    63044, 0x00400000, 0x3DAD2C4E, 10024, 63151, 0x00400000, 0x3E242CB8, 10092,
    63256, 0x00400000, 0x3E9A2D21, 10159, 63360, 0x00400000, 0x3F0F2D87, 10224,
    63462, 0x00400000, 0x3F822DEA, 10288, 63562, 0x00400000, 0x3FF32E4C, 10350,
    63660, 0x00400000, 0x40632EAA, 10411, 63756, 0x00400000, 0x40D12F07, 10471,
    63851, 0x00400000,
};

const char D_80121510[] IN_RODATA = "`/>A!)";

s32 D_80121518[130] IN_RODATA = {
#include "assets/s3/D_80121518.inc"
};

s32 D_80121720[69] IN_RODATA = {
#include "assets/s3/D_80121720.inc"
};

u8 D_80121834[672] IN_RODATA = {
#include "assets/s3/D_80121834.inc"
};

u8 D_80121AD4[312] IN_RODATA = {
#include "assets/s3/D_80121AD4.inc"
};

u8 D_80121C0C[24] IN_RODATA = { 255, 255, 192, 58, 0,  16, 0, 0, 68, 0, 0, 0,
                                30,  0,   0,   0,  15, 0,  0, 0, 2,  0, 0, 0 };

u8 D_80121C24[20] IN_RODATA = { 64, 72, 88, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

s32 D_80121C38[2] IN_RODATA = { 3387, 2979 };

u8 D_80121C40[32] IN_RODATA = {
    0, 0, 127, 0,   221, 244, 0, 0, 0, 0, 214, 255, 230, 9,  0, 0,
    0, 0, 222, 255, 233, 235, 0, 0, 0, 0, 24,  0,   174, 12, 0, 0,
};

u8 D_80121C60[16] IN_RODATA = { 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0 };

u8 D_80121C70[32] IN_RODATA = {
    255, 255, 192, 58, 0, 32, 0, 0, 199, 1,   0,   0,  9,   0,   0,   0,
    45,  0,   0,   0,  2, 0,  0, 0, 128, 128, 128, 58, 255, 128, 128, 58,
};

s32 D_80121C90[8] IN_RODATA = { 2560, 2325, 2206, 1860, 1710, 1507, 1435, 1475 };

u8 D_80121CB0[112] IN_RODATA = {
    147, 244, 103, 3,   72,  18,  0,   0,   197, 247, 139, 2,   205, 5,   0,   0,   48,  246, 106,
    2,   165, 249, 0,   0,   80,  254, 97,  0,   111, 244, 0,   0,   135, 0,   159, 255, 20,  253,
    0,   0,   112, 6,   117, 253, 82,  245, 0,   0,   2,   4,   122, 254, 235, 237, 0,   0,   8,
    12,  43,  251, 167, 235, 0,   0,   95,  244, 72,  3,   84,  24,  0,   0,   61,  254, 180, 1,
    26,  249, 0,   0,   133, 5,   149, 254, 229, 241, 0,   0,   194, 250, 125, 254, 128, 0,   0,
    0,   190, 250, 120, 255, 91,  245, 0,   0,   110, 8,   110, 250, 48,  238, 0,   0,
};

u8 D_80121D20[112] IN_RODATA = {
    109, 11,  103, 3,   72,  18,  0,   0,   59,  8,   139, 2,   205, 5,   0,   0,   208, 9,   106,
    2,   165, 249, 0,   0,   176, 1,   97,  0,   111, 244, 0,   0,   121, 255, 159, 255, 20,  253,
    0,   0,   144, 249, 117, 253, 82,  245, 0,   0,   254, 251, 122, 254, 235, 237, 0,   0,   248,
    243, 43,  251, 167, 235, 0,   0,   161, 11,  72,  3,   84,  24,  0,   0,   216, 1,   180, 1,
    26,  249, 0,   0,   123, 250, 149, 254, 229, 241, 0,   0,   62,  5,   125, 254, 128, 0,   0,
    0,   66,  5,   120, 255, 91,  245, 0,   0,   146, 247, 110, 250, 48,  238, 0,   0,
};

u8 D_80121D90[48] IN_RODATA = {
    0, 0, 0, 0,   0, 16, 0, 0, 0, 0, 0, 16,  0, 0, 0, 0, 0, 0, 0, 16,  0, 0, 0, 0,
    0, 0, 0, 240, 0, 0,  0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0,
};

u8 D_80121DC0[24] IN_RODATA = { 255, 255, 192, 58, 0,  32, 0, 0, 199, 1, 0, 0,
                                9,   0,   0,   0,  45, 0,  0, 0, 2,   0, 0, 0 };

s32 D_80121DD8[6] IN_RODATA = { 0x3A608060, 0x3A000000, 0x3A304030, 0x3A304030, 0x3A000000, 0x3A000000 };

u8 D_80121DF0[12] IN_RODATA = { 192, 13, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

s32 D_801377C8[4][10] = {
    {
        63896,
        64652,
        65408,
        0x00010274,
        0x00010568,
        0x0001085C,
        0x00010B50,
        0x00010E44,
        0x00011138,
        0x0001142C,
    },
    {
        0x00011720,
        0x00011A14,
        0x00011D08,
        0x00011FFC,
        0x000122F0,
        0x000125E4,
        0x000128D8,
        0x00012BCC,
        0x00012EC0,
        0x000131B4,
    },
    {
        0x000134A8,
        0x0001379C,
        0x00013A90,
        0x00013D84,
        0x00014078,
        0x0001436C,
        0x00014660,
        0x00014954,
        0x00014C48,
        0x00014F3C,
    },
    {
        0x00015230,
        0x00015524,
        0x00015818,
        0x00015B0C,
        0x00015E00,
        0x000160F4,
        0x000163E8,
        0x000166DC,
        0x000169D0,
        0x00016CC4,
    },
};

s32 D_80137868[3][2] = { { 60192, 59700 }, { 0x00017810, 0x000186D0 }, { 0x000179EC, 0x000188AC } };

S3Obj_801344F4 *D_80137880 = 0;

void func_8012B2C0(S3Body_8012B2C0 *arg0)
{
    Vec3 *pos;
    Vec3 sp10;
    SVec4 sp20;
    s32 size;
    s32 i;

    if (arg0->unk170 != 2)
    {
        pushTranslateFar(&arg0->pos);
        rotateMatrix(arg0->unk50);
        if (arg0->unk170 == 0)
        {
            func_80066718(arg0);
        }
        func_80068FEC(arg0->unk10);
        popMatrix();
        for (i = 0; i < 2; i++)
        {
            drawShadow(&arg0->shadows[i]);
        }
        if (arg0->unk17C != 0)
        {
            pos = &sp10;
            size = (getSine(arg0->unk180) >> 4) + 0x1000;
            func_8007897C(pos, -0x1800, (u32) arg0->unk50[0], (u32) arg0->unk50[1]);
            sp10.x += arg0->pos.x;
            sp10.y += arg0->pos.y;
            sp10.z += arg0->pos.z;
            getVectorBehind(&sp20, size, (u32) arg0->unk50[0], (u32) arg0->unk50[1]);
            size = (getSine(arg0->unk180) >> 6) + 0x400;
            drawFlame(pos, &sp20, size);
        }
    }
}

void func_8012B6B4(S3Body_8012B6B4 *arg0)
{
    s32 state = arg0->state;
    s32 temp;
    s32 i;

    if (state != 3)
    {
        if (state == 2)
        {
            pushTranslateFar(&arg0->pos);
            rotateMatrix(arg0->unk40);
            func_800512B4(arg0->unk0);
            popMatrix();
        }
        for (i = 0; i < 6; i++)
        {
            drawShadow(&arg0->shadows[i]);
        }
        temp = arg0->unk3A0;
        if (temp > 0)
        {
            func_8005D88C((Vec3 *) &arg0->unkAC, 0x3A10C0FF, 0x3A000000, temp);
        }
    }
}

static __inline__ void turnMatrix(void *m, Vec3 *angle)
{
    func_80078014(m, angle);
}

static __inline__ void placeArm(S3Arm *arm, s32 x, s32 y, s32 z)
{
    arm->matrix.t[0] = x;
    arm->matrix.t[1] = y;
    arm->matrix.t[2] = z;
}

static __inline__ void placeCarrier(S3Carrier *obj, s32 x, s32 y, s32 z)
{
    obj->matrix[5] = x;
    obj->matrix[6] = y;
    obj->matrix[7] = z;
}

static __inline__ void placeHull(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count,
                                 s32 lockCount, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL)
    {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void showGlow(Glow *glow, s32 on)
{
    glow->unk18 = on;
}

#define resetMatrix(matrix) \
    { \
        *(s32 *) &(matrix) = 0x1000; \
        (matrix).m[1] = 0; \
        (matrix).m[2] = 0x1000; \
        (matrix).m[3] = 0; \
        (matrix).m[4] = 0x1000; \
        (matrix).t[0] = 0; \
        (matrix).t[1] = 0; \
        (matrix).t[2] = 0; \
    }

#define initEngine(obj, n, animation, modelOffset) \
    { \
        S3Engine *engine = &obj->engines[n]; \
        Vec3 *mount = &obj->mounts[n]; \
        Vec3 *angle = &obj->spin.pos; \
        s32 i; \
\
        func_8006730C(engine->anim, D_8009C03C + animation); \
        obj->engines[n].model = (s32) D_8009C03C + modelOffset; \
        obj->engines[n].motion.accel.x = 0; \
        obj->engines[n].motion.accel.y = 0; \
        obj->engines[n].motion.accel.z = 0; \
        obj->engines[n].motion.speed.x = 0; \
        obj->engines[n].motion.speed.y = 0; \
        obj->engines[n].motion.speed.z = 0; \
        obj->engines[n].motion.pos.x = obj->mounts[n].x; \
        obj->engines[n].motion.pos.y = obj->mounts[n].y; \
        obj->engines[n].motion.pos.z = obj->mounts[n].z; \
        obj->engines[n].spin.accel.x = 0; \
        obj->engines[n].spin.accel.y = 0; \
        obj->engines[n].spin.accel.z = 0; \
        obj->engines[n].spin.speed.x = 0; \
        obj->engines[n].spin.speed.y = 0; \
        obj->engines[n].spin.speed.z = 0; \
        obj->engines[n].spin.pos.x = obj->spin.pos.x; \
        obj->engines[n].spin.pos.y = obj->spin.pos.y; \
        obj->engines[n].spin.pos.z = obj->spin.pos.z; \
        resetMatrix(obj->engines[n].matrix); \
        for (i = 0; i < 2; i++) \
        { \
            setupGlow(&engine->glows[i], &engine->points[i], D_80121C38[i], 0); \
        } \
        for (i = 0; i < 2; i++) \
        { \
            setupLock(&engine->locks[i], &engine->points[i + 2], 0xB400, 1, obj); \
        } \
        engine->mount = mount; \
        engine->angle = angle; \
        engine->owner = obj; \
        engine->damage = 0; \
        engine->damageTimer = 0; \
        engine->wait = 0; \
        engine->state = 1; \
        engine->unk180 = 0; \
        engine->health = 0xC8; \
        engine->broken = 0; \
    }

#define initArm(obj, n, modelOffset, right) \
    { \
        S3Arm *arm = &obj->arms[n]; \
        Vec3 *mount = &obj->mounts[n + 2]; \
        Vec3 *angle = &obj->spin.pos; \
        s32 i; \
\
        obj->arms[n].model = (s32) D_8009C03C + modelOffset; \
        obj->arms[n].motion.accel.x = 0; \
        obj->arms[n].motion.accel.y = 0; \
        obj->arms[n].motion.accel.z = 0; \
        obj->arms[n].motion.speed.x = 0; \
        obj->arms[n].motion.speed.y = 0; \
        obj->arms[n].motion.speed.z = 0; \
        obj->arms[n].motion.pos.x = obj->mounts[n + 2].x; \
        obj->arms[n].motion.pos.y = obj->mounts[n + 2].y; \
        obj->arms[n].motion.pos.z = obj->mounts[n + 2].z; \
        obj->arms[n].spin.accel.x = 0; \
        obj->arms[n].spin.accel.y = 0; \
        obj->arms[n].spin.accel.z = 0; \
        obj->arms[n].spin.speed.x = 0; \
        obj->arms[n].spin.speed.y = 0; \
        obj->arms[n].spin.speed.z = 0; \
        obj->arms[n].spin.pos.x = obj->spin.pos.x; \
        obj->arms[n].spin.pos.y = obj->spin.pos.y; \
        obj->arms[n].spin.pos.z = obj->spin.pos.z; \
        for (i = 0; i < 8; i++) \
        { \
            setupGlow(&arm->glows[i], &arm->points[i], D_80121C90[i], 0); \
            showGlow(&arm->glows[i], 0); \
        } \
        arm->glows[0].unk18 = 1; \
        for (i = 0; i < 6; i++) \
        { \
            setupLock(&arm->locks[i], &arm->points[i + 8], 0xB400, 1, obj); \
        } \
        arm->mount = mount; \
        arm->angle = angle; \
        arm->owner = obj; \
        arm->isRight = right; \
        arm->state = 0; \
        arm->timer = 0; \
        arm->wait = 0; \
        arm->health = 0xC8; \
        arm->broken = 0; \
        arm->recoil.x = 0; \
        arm->recoil.y = 0; \
        arm->recoil.z = 0; \
        turnMatrix(&arm->matrix, &arm->spin.pos); \
        placeArm(arm, arm->motion.pos.x, arm->motion.pos.y, arm->motion.pos.z); \
        placeHull(arm->points, arm->locks, arm->isRight ? D_80121D20 : D_80121CB0, D_80121D90, 14, 6, \
                  &arm->matrix); \
    }

static __inline__ void initBeam(S3BeamGun *beam, S3Carrier *owner, s32 index, s32 health)
{
    beam->owner = owner;
    beam->index = index;
    beam->model = D_801377C8[index][0] + (s32) D_8009C03C;
    beam->width.x = 0;
    beam->width.y = 0;
    beam->width.z = 0;
    beam->health = health;
    beam->broken = 0;
    beam->state = 0;
    beam->timer = 0;
    beam->wait = 0;
    beam->step = 0;
}

static __inline__ void initCore(S3Core *core, S3Carrier *owner, s32 index, s32 health)
{
    core->owner = owner;
    core->index = index;
    core->model = D_80137868[index][0] + (s32) D_8009C03C;
    core->health = health;
    core->broken = 0;
    core->state = 0;
    core->timer = 0;
    core->wait = 0;
    core->glow.x = 0;
    core->glow.y = 0;
    core->glow.z = 0;
}

void func_8012B9D0(void *arg0)
{
    S3Carrier *obj = func_8007A198(arg0, sizeof(S3Carrier), func_8012DCEC, func_80133F1C, func_80134564);
    s32 i;

    for (i = 0; i < 30; i++)
    {
        setupGlow(&obj->glows[i], &obj->hull[i], D_80121720[i], 0);
        showGlow(&obj->glows[i], 0);
    }
    obj->glows[0].unk18 = 1;
    obj->glows[1].unk18 = 1;
    obj->glows[2].unk18 = 1;
    for (i = 0; i < 39; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i], 0xB400, 1, obj);
    }
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_8009C064->pos.x;
    obj->motion.pos.y = D_8009C064->pos.y;
    obj->motion.pos.z = D_8009C064->pos.z + 0x10000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y = 0x80000000;
    turnMatrix(obj->matrix, &obj->spin.pos);
    placeCarrier(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeHull(obj->hull, obj->locks, D_80121834, D_80121AD4, 0x54, 39, (Matrix *) obj->matrix);
    func_8003B7A8(&obj->marks[0], &obj->mounts[4], 0x4C65);
    func_8003B7A8(&obj->marks[1], &obj->mounts[5], 0x3E56);
    obj->marks[1].unk8 = 0;
    func_8003B7A8(&obj->marks[2], &obj->mounts[6], 0x3E56);
    obj->marks[2].unk8 = 0;
    obj->health = 0x2710;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->elapsed = 0;
    obj->nearTime = 0;
    obj->startHealth = 0;
    obj->unk1194 = 0;
    obj->visible = 1;
    initEngine(obj, 0, 0xA5D8, 0x16FB8);
    initEngine(obj, 1, 0xBB78, 0x173E4);
    initArm(obj, 0, 0x18C30, 0);
    initArm(obj, 1, 0x191FC, 1);
    for (i = 0; i < 4; i++)
    {
        if (D_800A7C30.unk4 != 0)
        {
            initBeam(&obj->beams[i], obj, i, 0x46);
        }
        else
        {
            initBeam(&obj->beams[i], obj, i, 0x23);
        }
    }
    for (i = 0; i < 3; i++)
    {
        if (D_800A7C30.unk4 != 0)
        {
            initCore(&obj->cores[i], obj, i, 0x190);
        }
        else
        {
            initCore(&obj->cores[i], obj, i, 0xC8);
        }
    }
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_80121DF0);
    obj->voice = playSound(2, 0xA);
    obj->voiceTime = 0xB4;
    setFlag1();
    func_80049080((s32) obj, obj->health, 0);
    D_80137880 = (S3Obj_801344F4 *) obj;
    countSpawn();
}

static __inline__ s16 playCarrierSound(s32 kind, s32 id)
{
    if (D_800A7C20.disabled != 0)
    {
        return -1;
    }
    return func_8008B910(D_800A7C20.banks[0], kind, id);
}

static __inline__ void loseHealth(S3Carrier *obj, s32 damage)
{
    obj->health -= damage;
    setGauge(obj->health);
}

#define hitBeam(obj, n, hits, point) \
    { \
        s32 damage = hits; \
        Vec3 *pos = point; \
\
        if ((obj)->beams[n].broken == 0 && (obj)->beams[n].step >= 2) \
        { \
            (obj)->beams[n].health -= damage; \
            if ((obj)->beams[n].health <= 0) \
            { \
                (obj)->beams[n].model = D_801377C8[(obj)->beams[n].index][9] + (s32) D_8009C03C; \
                (obj)->beams[n].broken = 1; \
                playCarrierSound(2, 3); \
                func_8005E340((obj)->beams[n].owner, pos, D_80121C0C); \
            } \
        } \
    }

#define hitCore(obj, n, hits, point) \
    { \
        s32 damage = hits; \
        Vec3 *pos = point; \
\
        if ((obj)->cores[n].broken == 0) \
        { \
            (obj)->cores[n].health -= damage; \
            if ((obj)->cores[n].health <= 0) \
            { \
                (obj)->cores[n].model = D_80137868[(obj)->cores[n].index][1] + (s32) D_8009C03C; \
                (obj)->cores[n].broken = 1; \
                playCarrierSound(2, 3); \
                func_8005E340((obj)->cores[n].owner, pos, D_80121C0C); \
                func_8005C0A4((obj)->cores[n].owner, pos, D_80121C24); \
            } \
        } \
    }

#define unlockPart(obj, n) \
    { \
        Obj20 *list = &D_800A7EF8; \
        s32 left = (obj)->locks[n].unk24 - (obj)->locks[n].unk30; \
\
        (obj)->locks[n].unk1 = 0; \
        ((Obj18 *) list->unk4)->unk14 -= left; \
        (obj)->locks[n].unk28 = 0; \
        (obj)->locks[n].unk24 = 0; \
        (obj)->locks[n].unk2C = 0; \
        (obj)->locks[n].unk30 = 0; \
        (obj)->locks[n].unk2 |= 2; \
    }

#define breakEngine(obj, n) \
    { \
        S3Engine *engine = &(obj)->engines[n]; \
        s32 j; \
\
        (obj)->engines[n].broken = 1; \
        (obj)->engines[n].state = 0; \
        for (j = 0; j < 2; j++) \
        { \
            unlock(&engine->locks[j]); \
        } \
    }

#define breakArm(obj, n) \
    { \
        S3Arm *arm = &(obj)->arms[n]; \
        s32 j; \
\
        if ((obj)->arms[n].state == 1) \
        { \
            (obj)->arms[n].state = 0; \
            (obj)->arms[n].timer = 0; \
        } \
        (obj)->arms[n].broken = 1; \
        for (j = 0; j < 6; j++) \
        { \
            unlock(&arm->locks[j]); \
        } \
    }

#define stopCore(obj, n) \
    { \
        if ((obj)->cores[n].state == 1) \
        { \
            (obj)->cores[n].state = 0; \
            (obj)->cores[n].timer = 0; \
        } \
    }

static __inline__ s32 randomShake(void)
{
    return (s32) (nextRandom() >> 0x10) * 0x29 - 0x143A27;
}

/* also true for a part which was broken before */
static __inline__ s32 isBroken(s32 health)
{
    return health <= 0;
}

void func_8012C73C(S3Carrier *obj)
{
    s32 i;

    for (i = 0; i < 30; i++)
    {
        if (obj->glows[i].unk1 == 2)
        {
            func_800735E0(obj, (Vec3 *) obj->glows[i].unk8, D_80017058);
            playSoundCycleB(&obj->hull[i], 1, 4);
            loseHealth(obj, obj->glows[i].unk6 / 2);
            if (i == 0)
            {
                if (obj->cores[0].health > 0)
                {
                    hitCore(obj, 0, obj->glows[0].unk6, &obj->points[11]) if (isBroken(obj->cores[0].health))
                    {
                        unlockPart(obj, 11) unlockPart(obj, 37) unlockPart(obj, 38) loseHealth(obj, 1000);
                    }
                }
            }
            else if (i == 1)
            {
                if (obj->cores[1].health > 0)
                {
                    hitCore(obj, 1, obj->glows[1].unk6, &obj->points[4]) if (isBroken(obj->cores[1].health))
                    {
                        unlockPart(obj, 4) loseHealth(obj, 1000);
                    }
                }
            }
            else if (i == 2)
            {
                if (obj->cores[2].health > 0)
                {
                    hitCore(obj, 2, obj->glows[2].unk6, &obj->points[5]) if (isBroken(obj->cores[2].health))
                    {
                        unlockPart(obj, 5) loseHealth(obj, 1000);
                    }
                }
            }
        }
    }
    if (obj->health <= 0)
    {
        for (i = 0; i < 39; i++)
        {
            rewardLock(&obj->locks[i], obj->locks[i].unk30);
        }
    }
    for (i = 0; i < 39; i++)
    {
        if (obj->locks[i].unk1 != 0)
        {
            func_80064F04(obj, &obj->points[i], D_80015A24, 0x34);
            playSoundCycleB(&obj->points[i], 2, 3);
            obj->spin.accel.z += randomShake();
            loseHealth(obj, obj->locks[i].damage);
            if (i == 0)
            {
                hitBeam(obj, 0, obj->locks[0].damage, &obj->points[0]) if (isBroken(obj->beams[0].health))
                {
                    unlockPart(obj, 0) loseHealth(obj, 500);
                    obj->spin.accel.z += 0x1948B0F;
                }
            }
            else if (i == 1)
            {
                hitBeam(obj, 1, obj->locks[1].damage, &obj->points[1]) if (isBroken(obj->beams[1].health))
                {
                    unlockPart(obj, 1) loseHealth(obj, 500);
                    obj->spin.accel.z += 0xCA4587;
                }
            }
            else if (i == 2)
            {
                hitBeam(obj, 2, obj->locks[2].damage, &obj->points[2]) if (isBroken(obj->beams[2].health))
                {
                    unlockPart(obj, 2) loseHealth(obj, 500);
                    obj->spin.accel.z += -0xCA4587;
                }
            }
            else if (i == 3)
            {
                hitBeam(obj, 3, obj->locks[3].damage, &obj->points[3]) if (isBroken(obj->beams[3].health))
                {
                    unlockPart(obj, 3) loseHealth(obj, 500);
                    obj->spin.accel.z += -0x1948B0F;
                }
            }
            else if (i == 11 || i == 37 || i == 38)
            {
                hitCore(obj, 0, obj->locks[i].damage, &obj->points[11]) if (isBroken(obj->cores[0].health))
                {
                    unlockPart(obj, 11) unlockPart(obj, 37) unlockPart(obj, 38) loseHealth(obj, 1000);
                }
            }
            else if (i == 4)
            {
                hitCore(obj, 1, obj->locks[4].damage, &obj->points[4]) if (isBroken(obj->cores[1].health))
                {
                    unlockPart(obj, 4) loseHealth(obj, 1000);
                }
            }
            else if (i == 5)
            {
                hitCore(obj, 2, obj->locks[5].damage, &obj->points[5]) if (isBroken(obj->cores[2].health))
                {
                    unlockPart(obj, 5) loseHealth(obj, 1000);
                }
            }
        }
    }
    if (obj->health <= 0)
    {
        obj->unk1194 = 1;
        obj->mode = 4;
        obj->step = 0;
        for (i = 0; i < 39; i++)
        {
            unlock(&obj->locks[i]);
        }
        breakEngine(obj, 0) breakEngine(obj, 1) breakArm(obj, 0) breakArm(obj, 1) stopCore(obj, 1)
            stopCore(obj, 2) if (D_8009C054 != NULL)
        {
            D_8009C054->unk20 = 2;
            D_8009C054->unk0 = 0;
        }
        D_8009C064->unk1A0 = 1;
        D_800A7940.unkC++;
        D_8009C048.unk0 += 0x88B8;
    }
}

/* the place where a part is mounted */
static __inline__ Vec3 *getPlace(Vec3 *point)
{
    return point;
}

static __inline__ void linkGlow(Glow *glow)
{
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        glow->unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomSmoke(s32 shift, s32 range)
{
    return (nextRandom() >> shift) - range;
}

/* a vent of the hull keeps smoking once its core is destroyed */
#define smokeCore(obj, n, point, speed, shift, range) \
    { \
        if ((obj)->cores[n].health <= 0) \
        { \
            if (((nextRandom() >> 0x10) & 3) == 0) \
            { \
                Vec3 spot; \
                Vec3 *p = &spot; \
\
                func_8007897C(p, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
                spot.x += randomSmoke(shift, range); \
                spot.y += randomSmoke(0x16, 0x200); \
                spot.z += randomSmoke(shift, range); \
                spot.x += (obj)->points[point].x; \
                spot.y += (obj)->points[point].y; \
                spot.z += (obj)->points[point].z; \
                func_80064F04(obj, p, D_8001567C, 0x1A); \
            } \
        } \
    }

static __inline__ void stopVoice(s16 id)
{
    if ((u16) id < 0x18)
    {
        func_8008BA70(id);
    }
}

static __inline__ s32 isCarrierNear(S3Carrier *obj, Obj7F4 *player, s32 range)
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

static __inline__ void followPlayer(S3Carrier *obj, Obj7F4 *player, s32 factor)
{
    Vec3 pull;

    pull.x = player->pos.x - obj->motion.pos.x;
    pull.y = player->pos.y - obj->motion.pos.y;
    pull.z = player->pos.z - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
}

/* a part keeps its place on the hull */
#define attachPart(part) \
    { \
        Vec3 *mount = (part)->mount; \
        Vec3 *angle; \
\
        (part)->motion.accel.x = 0; \
        (part)->motion.accel.y = 0; \
        (part)->motion.accel.z = 0; \
        (part)->motion.speed.x = 0; \
        (part)->motion.speed.y = 0; \
        (part)->motion.speed.z = 0; \
        (part)->motion.pos.x = mount->x; \
        (part)->motion.pos.y = mount->y; \
        (part)->motion.pos.z = mount->z; \
        angle = (part)->angle; \
        (part)->spin.accel.x = 0; \
        (part)->spin.accel.y = 0; \
        (part)->spin.accel.z = 0; \
        (part)->spin.speed.x = 0; \
        (part)->spin.speed.y = 0; \
        (part)->spin.speed.z = 0; \
        (part)->spin.pos.x = angle->x; \
        (part)->spin.pos.y = angle->y; \
        (part)->spin.pos.z = angle->z; \
    }

/* a destroyed part falls */
#define dropPart(part) \
    { \
        (part)->motion.accel.y += -0x16C1; \
        (part)->spin.accel.x += 0x205D0; \
        updateMotion(&(part)->motion, 0x28); \
        updateSpin(&(part)->spin, 0x28); \
    }

static __inline__ s32 randomFall(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x5A;
}

static __inline__ void placeEngine(S3Engine *engine, s32 x, s32 y, s32 z)
{
    engine->matrix.t[0] = x;
    engine->matrix.t[1] = y;
    engine->matrix.t[2] = z;
}

static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor)
{
    speed += force;
    return speed - scaleFixed(speed, factor);
}

#define springStep(spring, factor) \
    { \
        s32 speed = getSpeed((spring).y, (spring).x, factor); \
\
        (spring).x = 0; \
        (spring).y = speed; \
        (spring).z += speed >> 12; \
    }

static __inline__ void unlockEngine(S3Engine *engine)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        unlock(&engine->locks[i]);
    }
}

static __inline__ void hitEngine(S3Engine *engine)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        if (engine->glows[i].unk1 == 2)
        {
            func_800735E0(engine->owner, (Vec3 *) engine->glows[i].unk8, D_80017058);
            playSoundCycleB(&engine->points[i], 1, 4);
            engine->health -= engine->glows[i].unk6 / 2;
            func_801344F4(engine->glows[i].unk6 / 2);
        }
    }
    for (i = 0; i < 2; i++)
    {
        if (engine->locks[i].unk1 != 0)
        {
            func_80064F04(engine->owner, &engine->points[i + 2], D_80015A24, 0x34);
            playSoundCycleB(&engine->points[i + 2], 2, 3);
            engine->health -= engine->locks[i].damage;
            func_801344F4(engine->locks[i].damage);
        }
    }
    if (engine->health <= 0)
    {
        engine->broken = 1;
        engine->state = 0;
        engine->damage = 1;
        engine->damageTimer = 0;
        unlockEngine(engine);
        func_801344F4(500);
        func_8005E70C(engine->owner, engine, &engine->motion.pos, &engine->spin.pos, 0x78);
    }
}

static __inline__ void moveEngine(S3Engine *engine)
{
    switch (engine->damage)
    {
    case 0:
        attachPart(engine) break;
    case 1:
        switch (engine->damageTimer)
        {
        case 0:
            engine->wait = randomFall();
            engine->damageTimer = 1;
        case 1:
            if (--engine->wait < 0)
            {
                playSoundB(1, 0xC);
                func_8005E340(engine->owner, &engine->motion.pos, D_80121C70);
                func_800733D0(engine->owner, &engine->motion.pos, D_80016FD0);
                engine->damage = 2;
            }
            break;
        }
        dropPart(engine) break;
    case 2:
        break;
    }
}

static __inline__ void linkEngine(S3Engine *engine)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        linkGlow(&engine->glows[i]);
    }
    for (i = 0; i < 2; i++)
    {
        linkLock(&engine->locks[i]);
    }
}

#define updateEngine(obj, n) \
    { \
        S3Engine *engine = &(obj)->engines[n]; \
\
        if ((obj)->engines[n].damage != 2) \
        { \
            if ((obj)->engines[n].broken == 0) \
            { \
                hitEngine(engine); \
            } \
            moveEngine(engine); \
            turnMatrix(&engine->matrix, &engine->spin.pos); \
            placeEngine(engine, engine->motion.pos.x, engine->motion.pos.y, engine->motion.pos.z); \
            placeHull(engine->points, engine->locks, D_80121C40, D_80121C60, 4, 2, &engine->matrix); \
            if (engine->health > 0) \
            { \
                linkEngine(engine); \
            } \
            engine->unk180 += 0x55555555; \
        } \
    }

static __inline__ void unlockArm(S3Arm *arm)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        unlock(&arm->locks[i]);
    }
}

static __inline__ void hitArm(S3Arm *arm)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        if (arm->glows[i].unk1 == 2)
        {
            func_800735E0(arm->owner, (Vec3 *) arm->glows[i].unk8, D_80017058);
            playSoundCycleB(&arm->points[i], 1, 4);
            arm->health -= arm->glows[i].unk6 / 2;
            func_801344F4(arm->glows[i].unk6 / 2);
        }
    }
    for (i = 0; i < 6; i++)
    {
        if (arm->locks[i].unk1 != 0)
        {
            func_80064F04(arm->owner, &arm->points[i + 8], D_80015A24, 0x34);
            playSoundCycleB(&arm->points[i + 8], 2, 3);
            arm->health -= arm->locks[i].damage;
            func_801344F4(arm->locks[i].damage);
        }
    }
    if (arm->health <= 0)
    {
        arm->broken = 1;
        arm->state = 2;
        arm->timer = 0;
        unlockArm(arm);
        func_801344F4(500);
    }
}

static __inline__ void moveArm(S3Arm *arm)
{
    switch (arm->state)
    {
    case 1:
        switch (arm->timer)
        {
        case 0:
            arm->timer = 1;
            arm->wait = 0x2D;
        case 1:
            arm->recoil.x += 0xE38E;
            if (--arm->wait < 0)
            {
                func_80124FB0(arm->owner, &arm->points[8], &arm->spin.pos, 0x40);
                func_800539C8(arm->owner, &arm->points[8], D_80016FD0, &arm->spin.pos);
                playSoundAtB(&arm->points[8], 2, 2);
                arm->state = 0;
                arm->timer = 0;
            }
            break;
        }
    case 0:
        attachPart(arm) break;
    case 2:
        switch (arm->timer)
        {
        case 0:
            arm->wait = randomFall();
            arm->timer = 1;
        case 1:
            if (--arm->wait < 0)
            {
                playSoundAtB(&arm->motion.pos, 1, 0xC);
                func_8005E340(arm->owner, &arm->motion.pos, D_80121DC0);
                func_800733D0(arm->owner, &arm->motion.pos, D_80016FD0);
                arm->state = 3;
            }
            break;
        }
        dropPart(arm) break;
    }
}

static __inline__ void linkArm(S3Arm *arm)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        linkGlow(&arm->glows[i]);
    }
    for (i = 0; i < 6; i++)
    {
        linkLock(&arm->locks[i]);
    }
}

#define updateArm(obj, n) \
    { \
        S3Arm *arm = &(obj)->arms[n]; \
\
        if ((obj)->arms[n].state != 3) \
        { \
            if ((obj)->arms[n].broken == 0) \
            { \
                hitArm(arm); \
            } \
            moveArm(arm); \
            springPull(arm->recoil, 0x28); \
            springStep(arm->recoil, 0x199); \
            springKeep(arm->recoil, 0x1000); \
            turnMatrix(&arm->matrix, &arm->spin.pos); \
            placeArm(arm, arm->motion.pos.x, arm->motion.pos.y, arm->motion.pos.z); \
            placeHull(arm->points, arm->locks, arm->isRight ? D_80121D20 : D_80121CB0, D_80121D90, 14, 6, \
                      &arm->matrix); \
            if (arm->health > 0) \
            { \
                linkArm(arm); \
            } \
        } \
    }

static __inline__ void setBeamModel(S3BeamGun *beam)
{
    beam->model = D_801377C8[beam->index][beam->step] + (s32) D_8009C03C;
}

static __inline__ s32 isBeamOpen(S3BeamGun *beam)
{
    if (beam->broken != 0)
    {
        return 0;
    }
    return beam->step == 8;
}

static __inline__ void updateBeam(S3BeamGun *beam)
{
    if (beam->broken == 0)
    {
        switch (beam->state)
        {
        case 0:
            break;
        case 1:
            switch (beam->timer)
            {
            case 0:
                beam->timer = 1;
                beam->wait = 3;
            case 1:
                if (--beam->wait < 0)
                {
                    beam->wait = 3;
                    if (++beam->step >= 9)
                    {
                        beam->step = 8;
                        beam->state = 0;
                        beam->timer = 0;
                    }
                    setBeamModel(beam);
                }
                break;
            }
            break;
        case 2:
            switch (beam->timer)
            {
            case 0:
                beam->timer = 1;
                beam->wait = 3;
            case 1:
                if (--beam->wait < 0)
                {
                    beam->wait = 3;
                    if (--beam->step < 0)
                    {
                        beam->step = 0;
                        beam->state = 0;
                        beam->timer = 0;
                    }
                    setBeamModel(beam);
                }
                break;
            }
            break;
        }
        if (isBeamOpen(beam))
        {
            springPull(beam->width, 0xCC);
            springStep(beam->width, 0x199);
            springKeep(beam->width, 0x400);
        }
        else
        {
            beam->width.x = 0;
            beam->width.y = 0;
            beam->width.z = 0;
        }
    }
}

static __inline__ void updateCore(S3Core *core, Vec3 *pos, Vec3 *angle)
{
    if (core->broken == 0)
    {
        if (core->state == 1)
        {
            switch (core->timer)
            {
            case 0:
                core->timer = 1;
                core->wait = 0x3C;
            case 1:
                core->glow.x += 0xE38E;
                if (--core->wait < 0)
                {
                    func_80124FB0(core->owner, pos, angle, 0x50);
                    func_800539C8(core->owner, pos, D_80016FD0, angle);
                    playSoundAtB(pos, 2, 2);
                    core->state = 0;
                    core->timer = 0;
                }
                break;
            }
        }
        springPull(core->glow, 0x28);
        springStep(core->glow, 0x199);
        springKeep(core->glow, 0x1800);
    }
}

void func_8012DCEC(S3Carrier *obj)
{
    s32 i;

    if (obj->unk1194 == 0)
    {
        func_8012C73C(obj);
    }
    switch (obj->mode)
    {
    case 0:
        func_801310FC(obj);
        break;
    case 1:
        func_80131530(obj);
        break;
    case 2:
        func_80132124(obj);
        break;
    case 3:
        func_801327E0(obj);
        break;
    case 4:
        func_8013333C(obj);
        if (TASK(obj)->update == 0)
        {
            return;
        }
        break;
    case 5:
        break;
    }
    if (obj->visible != 0)
    {
        for (i = 0; i < 4; i++)
        {
            if (obj->beams[i].broken != 0)
            {
                if (((nextRandom() >> 0x10) & 3) == 0)
                {
                    Vec3 *point = getPlace(&obj->points[i]);
                    Vec3 spot;

                    spot.x = (nextRandom() >> 0x16) - 0x200;
                    spot.y = 0;
                    spot.z = (nextRandom() >> 0x16) - 0x200;
                    spot.x += point->x;
                    spot.y += point->y;
                    spot.z += point->z;
                    func_80064F04(obj, &spot, D_8001567C, 0x1A);
                }
            }
        }
        smokeCore(obj, 0, 11, -0x400, 0x15, 0x400) smokeCore(obj, 1, 4, -0xC00, 0x16, 0x200)
            smokeCore(obj, 2, 5, -0xC00, 0x16, 0x200)
    }
    if (obj->voiceTime > 0 && --obj->voiceTime <= 0)
    {
        stopVoice(obj->voice);
    }
    if (!isCarrierNear(obj, D_8009C064, 0x14000))
    {
        followPlayer(obj, D_8009C064, 0x14);
    }
    turnMatrix(obj->matrix, &obj->spin.pos);
    placeCarrier(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeHull(obj->hull, obj->locks, D_80121834, D_80121AD4, 0x54, 39, (Matrix *) obj->matrix);
    updateEngine(obj, 0) updateEngine(obj, 1) updateArm(obj, 0) updateArm(obj, 1) for (i = 0; i < 4; i++)
    {
        updateBeam(&obj->beams[i]);
    }
    for (i = 1; i < 3; i++)
    {
        updateCore(&obj->cores[i], &obj->points[i + 3], &obj->spin.pos);
    }
    if (obj->health > 0)
    {
        for (i = 0; i < 30; i++)
        {
            linkGlow(&obj->glows[i]);
        }
        for (i = 0; i < 39; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 isCruiserNear(S3Carrier *obj, s32 range)
{
    s32 d;

    d = obj->motion.pos.x - D_8009C064->pos.x;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->pos.y;
    if (abs(d) > range)
    {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->pos.z;
    return abs(d) <= range;
}

void func_801310FC(S3Carrier *obj)
{
    Vec3 dir;

    if (D_800A7C34 != 0)
    {
        func_8007897C(&dir, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    }
    else
    {
        func_8007897C(&dir, 0x2D82, obj->spin.pos.x, obj->spin.pos.y);
    }
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isCruiserNear(obj, 0xA000))
    {
        obj->mode = 1;
        obj->step = 0;
    }
}

/* near = whether the player is less than range away from pos, on each axis */
#define checkPlayerNear(near, point, range) \
    { \
        Obj7F4 *player = D_8009C064; \
        s32 max = range; \
        s32 d; \
\
        d = point.x - player->pos.x; \
        if (abs(d) > max) \
        { \
            near = 0; \
        } \
        else \
        { \
            d = point.y - player->pos.y; \
            if (abs(d) > max) \
            { \
                near = 0; \
            } \
            else \
            { \
                d = point.z - player->pos.z; \
                near = max >= abs(d); \
            } \
        } \
    }

#define pushCarrier(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ s32 randomStep(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 2) >> 0x10) + 1;
}

static __inline__ void shootNear(S3Carrier *obj)
{
    s32 i;
    s32 near;

    checkPlayerNear(near, obj->ends[6], 0x6400);
    if (near)
    {
        Vec3 angle;

        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
        for (i = 0; i < 2; i++)
        {
            func_80136C48(obj, &obj->ports[(nextRandom() >> 0x10) * 0xC >> 0x10], (Vec3 *) &angle, 1);
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
    }
}

void func_80131530(S3Carrier *obj)
{
    Vec3 push;
    s32 near;
    s32 port;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->elapsed = 0;
        obj->nearTime = 0;
        obj->startHealth = obj->health;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->step += randomStep();
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x5A;
        }
        break;
    case 2:
        obj->spin.accel.y -= 0x143A27;
        obj->spin.accel.z += 0x61172;
        if (--obj->timer < 0)
        {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C;
            obj->step = 1;
        }
        break;
    case 3:
        obj->spin.accel.y += 0x143A27;
        obj->spin.accel.z -= 0x61172;
        if (--obj->timer < 0)
        {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x3C) >> 0x10) + 0x3C;
            obj->step = 1;
        }
        break;
    }
    if (D_800A7C34 != 0)
    {
        pushCarrier(obj, push, 0xE38E);
    }
    else
    {
        pushCarrier(obj, push, 0x2D82);
    }
    shootNear(obj);
    checkPlayerNear(near, obj->ends[7], 0x6400);
    if (near)
    {
        if (isEven(nextRandom() >> 0x10))
        {
            port = ((s32) ((nextRandom() >> 0x10) * 0xE) >> 0x10) + 12;
            func_80123C74(obj, &obj->ports[port], &obj->spin.pos);
            if (isEven(nextRandom() >> 0x10))
            {
                playSound(2, ((s32) ((nextRandom() >> 0x10) * 5) >> 0x10) + 5);
            }
        }
    }
    checkPlayerNear(near, obj->ends[4], 0x6400);
    if (near)
    {
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[1].broken == 0)
        {
            obj->cores[1].state = 1;
            obj->cores[1].timer = 0;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[2].broken == 0)
        {
            obj->cores[2].state = 1;
            obj->cores[2].timer = 0;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[0].broken == 0)
        {
            obj->arms[0].state = 1;
            obj->arms[0].timer = 0;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[1].broken == 0)
        {
            obj->arms[1].state = 1;
            obj->arms[1].timer = 0;
        }
    }
    obj->elapsed++;
    if (obj->health < obj->startHealth - 0x7D0 || obj->elapsed > 0x12C)
    {
        if (isCruiserNear(obj, 0xA000))
        {
            obj->mode = 2;
            obj->step = 0;
        }
    }
    checkPlayerNear(near, obj->ends[7], 0x6400);
    if (near)
    {
        if (++obj->nearTime > 0xB4)
        {
            obj->mode = 3;
            obj->step = 0;
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void closeBeam(S3BeamGun *beam)
{
    beam->state = 2;
    beam->timer = 0;
}

static __inline__ void resetBeam(S3BeamGun *beam)
{
    beam->width.x = 0;
    beam->width.y = 0;
    beam->width.z = 0x400;
}

void func_80132124(S3Carrier *obj)
{
    Vec3 thrust;
    s32 i;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0)
        {
            obj->beams[0].state = 1;
            obj->beams[0].timer = 0;
            obj->beams[2].state = 1;
            obj->beams[2].timer = 0;
            playSound(1, 0);
            obj->timer = 3;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer < 0)
        {
            obj->beams[1].state = 1;
            obj->beams[1].timer = 0;
            obj->timer = 3;
            obj->step++;
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->beams[3].state = 1;
            obj->beams[3].timer = 0;
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            obj->timer = 0xF0;
            obj->step++;
        }
        break;
    case 5:
    {
        u32 index;

        if (isEven(nextRandom() >> 0x10))
        {
            func_80124534(obj, &obj->motion.pos);
            if (isEven(nextRandom() >> 0x10))
            {
                playSound(2, (s32) ((nextRandom() >> 0x10) * 5) >> 0x10);
            }
        }
        index = (nextRandom() >> 0x10) * 0xC >> 0x10;
        if ((s32) index < 4)
        {
            resetBeam(&obj->beams[index]);
        }
        if (--obj->timer < 0)
        {
            for (i = 3; i >= 0; i--)
            {
                closeBeam(&obj->beams[i]);
            }
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    }
    if (obj->beams[0].broken != 0 && obj->beams[1].broken != 0 && obj->beams[2].broken != 0 &&
        obj->beams[3].broken != 0)
    {
        obj->mode = 1;
        obj->step = 0;
    }
    if (D_800A7C34 != 0)
    {
        func_8007897C(&thrust, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += thrust.x;
        obj->motion.accel.y += thrust.y;
        obj->motion.accel.z += thrust.z;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 4);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

u8 D_80121E2C[24] IN_RODATA = { 255, 255, 192, 58, 0,  64, 0, 0, 68, 0, 0, 0,
                                60,  0,   0,   0,  15, 0,  0, 0, 2,  0, 0, 0 };

u8 D_80121E44[16] IN_RODATA = { 128, 128, 128, 58, 128, 1, 0, 24, 30, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ void setBehind(Vec3 *spot, s32 pitch, s32 yaw)
{
    func_8007897C(spot, -0x1800, pitch, yaw);
}

static __inline__ void emitSmoke(void *owner, Vec3 *spot, Vec3 *angle)
{
    func_800539C8(owner, spot, D_80016FD0, angle);
}

#define smokeEngine(obj, i, spot) \
    { \
        Vec3 *angle = &(obj)->engines[i].spin.pos; \
\
        setBehind(&spot, (obj)->engines[i].spin.pos.x, (obj)->engines[i].spin.pos.y); \
        spot.x += (obj)->engines[i].motion.pos.x; \
        spot.y += (obj)->engines[i].motion.pos.y; \
        spot.z += (obj)->engines[i].motion.pos.z; \
        emitSmoke((obj)->engines[i].owner, &spot, angle); \
    }

void func_801327E0(S3Carrier *obj)
{
    Vec3 push;
    Vec3 back;
    Vec3 spot;

    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x4B;
        /* fallthrough */
    case 1:
    {
        obj->spin.accel.x -= 0x143A27;
        pushCarrier(obj, push, 0x2D82);
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->step++;
            if (obj->engines[0].broken == 0)
            {
                obj->engines[0].state = 0;
            }
            if (obj->engines[1].broken == 0)
            {
                obj->engines[1].state = 0;
            }
        }
        break;
    }
    case 2:
    {
        obj->spin.accel.y -= 0x28744E;
        pushCarrier(obj, back, -0x1C71C);
        if (--obj->timer < 0)
        {
            obj->timer = 0x4B;
            obj->step++;
            if (obj->engines[0].broken == 0)
            {
                obj->engines[0].state = 1;
            }
            smokeEngine(obj, 0, spot);
            if (obj->engines[1].broken == 0)
            {
                obj->engines[1].state = 1;
            }
            smokeEngine(obj, 1, spot);
        }
        break;
    }
    case 3:
    {
        obj->spin.accel.x += 0x143A27;
        pushCarrier(obj, spot, 0x2D82);
        if (--obj->timer < 0)
        {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    {
        s32 i;
        s32 near;
        s32 port;

        checkPlayerNear(near, obj->ends[6], 0x6400);
        if (near)
        {
            Vec3 angle;

            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
            for (i = 0; i < 2; i++)
            {
                func_80136C48(obj, &obj->ports[(nextRandom() >> 0x10) * 0xC >> 0x10], (Vec3 *) &angle, 1);
            }
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
        }
        checkPlayerNear(near, obj->ends[7], 0x6400);
        if (near)
        {
            Vec3 angle;

            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->pos);
            port = ((s32) ((nextRandom() >> 0x10) * 0xE) >> 0x10) + 12;
            func_80136C48(obj, &obj->ports[port], (Vec3 *) &angle, 1);
            if (((nextRandom() >> 0x10) & 3) == 0)
            {
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
        }
        checkPlayerNear(near, obj->ends[4], 0x6400);
        if (near)
        {
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[1].broken == 0)
            {
                obj->cores[1].state = 1;
                obj->cores[1].timer = 0;
            }
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->cores[2].broken == 0)
            {
                obj->cores[2].state = 1;
                obj->cores[2].timer = 0;
            }
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[0].broken == 0)
            {
                obj->arms[0].state = 1;
                obj->arms[0].timer = 0;
            }
            if (((nextRandom() >> 0x10) & 0x3F) == 0 && obj->arms[1].broken == 0)
            {
                obj->arms[1].state = 1;
                obj->arms[1].timer = 0;
            }
        }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void shakePad(s32 frames, s32 power)
{
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0)
    {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

static __inline__ void dropEngine(S3Engine *engine)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        unlock(&engine->locks[i]);
    }
    func_8005E70C(engine->owner, engine, &engine->motion.pos, &engine->spin.pos, 0x78);
}

/* an explosion somewhere on the hull */
static __inline__ void explodeHull(S3Carrier *obj)
{
    s32 i = (s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10;

    func_80064F04(obj, &obj->hull[i], D_80015A24, 0x34);
    playSoundCycleB(&obj->hull[i], 2, 3);
    func_8005C0A4(obj, &obj->hull[i], D_80121C24);
}

void func_8013333C(S3Carrier *obj)
{
    Vec3 push;
    Vec3 dive;

    switch (obj->step)
    {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        /* fallthrough */
    case 1:
        pushCarrier(obj, push, 0xB60B);
        obj->spin.accel.x += getTurn(0x15555555, obj->spin.pos.x, 4);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            explodeHull(obj);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 0xF0;
            obj->step++;
            clearFlag1();
        }
        break;
    case 2:
        pushCarrier(obj, dive, 0x2AAAA);
        obj->spin.accel.x += getTurn(0x2AAAAAAA, obj->spin.pos.x, 0x14);
        obj->spin.accel.z += 0x143A27;
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            S3Engine *engine = &obj->engines[0];

            if (!(obj->engines[0].damage >= 1 && obj->engines[0].damage <= 2))
            {
                obj->engines[0].broken = 1;
                obj->engines[0].health = 0;
                obj->engines[0].damage = 1;
                obj->engines[0].damageTimer = 0;
                dropEngine(engine);
            }
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            S3Engine *engine = &obj->engines[1];

            if (!(obj->engines[1].damage >= 1 && obj->engines[1].damage <= 2))
            {
                obj->engines[1].broken = 1;
                obj->engines[1].health = 0;
                obj->engines[1].damage = 1;
                obj->engines[1].damageTimer = 0;
                dropEngine(engine);
            }
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            S3Arm *arm = &obj->arms[0];

            if (!(obj->arms[0].state >= 2 && obj->arms[0].state <= 3))
            {
                obj->arms[0].broken = 1;
                obj->arms[0].health = 0;
                obj->arms[0].state = 2;
                obj->arms[0].timer = 0;
                unlockArm(arm);
            }
        }
        if (((nextRandom() >> 0x10) & 0x1F) == 0)
        {
            S3Arm *arm = &obj->arms[1];

            if (!(obj->arms[1].state >= 2 && obj->arms[1].state <= 3))
            {
                obj->arms[1].broken = 1;
                obj->arms[1].health = 0;
                obj->arms[1].state = 2;
                obj->arms[1].timer = 0;
                unlockArm(arm);
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            explodeHull(obj);
        }
        if (--obj->timer < 0)
        {
            func_8005E3F4(obj, &obj->motion.pos, D_80121E2C);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80121E44);
            obj->timer = 0x1E;
            obj->step++;
            setFocus(&obj->motion.pos);
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            playSoundB(2, 6);
            shakePad(0x3C, 0x40);
            obj->visible = 0;
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            setFocus(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s32 isFiring(S3BeamGun *beam)
{
    if (beam->broken != 0)
    {
        return 0;
    }
    return beam->step == 8;
}

static __inline__ void drawBeam(S3BeamGun *beam, Vec3 *from, Vec3 *to)
{
    SVec4 rot;

    if (isFiring(beam) && beam->width.z > 0)
    {
        *(s32 *) &rot.x = ((to->y - from->y) << 16) | ((to->x - from->x) & 0xFFFF);
        rot.z = to->z - from->z;
        func_80058558(D_80121DD8, from, &rot, (beam->width.z << 0x10) | beam->width.z);
    }
}

static __inline__ void drawGunModel(S3BeamGun *beam)
{
    func_80068FEC(beam->model);
}

static __inline__ void drawCoreModel(S3Core *core)
{
    func_800512B4(core->model);
}

void func_80133F1C(S3Carrier *obj)
{
    s32 i;
    s32 j;
    Vec3 *pos;

    if (obj->visible != 0)
    {
        pushTranslateFar(&obj->motion.pos);
        if (isOutOfView(0x5000))
        {
            popMatrix();
            return;
        }
        func_80077CE0(D_8009C010, obj->matrix);
        func_800512B4(D_8009C03C + 0xECAC);
        if (obj->arms[0].health > 0)
        {
            func_800512B4(D_8009C03C + 0x17BC8);
        }
        else
        {
            func_800512B4(D_8009C03C + 0x18A88);
        }
        if (obj->arms[1].health > 0)
        {
            func_800512B4(D_8009C03C + 0x1814C);
        }
        else
        {
            func_800512B4(D_8009C03C + 0x18B5C);
        }
        for (i = 0; i < 4; i++)
        {
            drawGunModel(&obj->beams[i]);
        }
        for (i = 0; i < 3; i++)
        {
            drawCoreModel(&obj->cores[i]);
        }
        popMatrix();
        for (i = 0; i < 39; i++)
        {
            drawShadow(&obj->locks[i]);
        }
    }
    func_8012B2C0((S3Body_8012B2C0 *) &obj->engines[0]);
    func_8012B2C0((S3Body_8012B2C0 *) &obj->engines[1]);
    func_8012B6B4((S3Body_8012B6B4 *) &obj->arms[0]);
    func_8012B6B4((S3Body_8012B6B4 *) &obj->arms[1]);
    pos = &obj->points[4];
    if (obj->cores[1].broken == 0 && obj->cores[1].glow.z > 0)
    {
        func_8005D88C(pos, 0x3A10C0FF, 0x3A000000, obj->cores[1].glow.z);
    }
    pos = &obj->points[5];
    if (obj->cores[2].broken == 0 && obj->cores[2].glow.z > 0)
    {
        func_8005D88C(pos, 0x3A10C0FF, 0x3A000000, obj->cores[2].glow.z);
    }
    for (j = 3; j >= 0; j--)
    {
        drawBeam(&obj->beams[j], &obj->points[j], &obj->ends[j]);
    }
}

void func_801344F4(s32 arg0)
{
    Obj24_2 *ptr;
    S3Obj_801344F4 *ptr2;

    ptr2 = D_80137880;
    ptr2->unk1190 = (s32) (ptr2->unk1190 - arg0);
    if (D_8009C054 != NULL)
    {
        ptr = D_8009C054;
        if (ptr->unk8 == 1)
        {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0)
        {
            ptr->unk18 = 7;
        }
    }
}

void func_80134564(void *arg0)
{
    if (isLinked((u8 *) arg0 + 0x10F8))
    {
        func_8003B7D8((u8 *) arg0 + 0x1118);
        func_8003B7D8((u8 *) arg0 + 0x1108);
        func_8003B7D8((u8 *) arg0 + 0x10F8);
    }
}
