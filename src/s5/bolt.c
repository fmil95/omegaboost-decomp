#include "common.h"
#include "bolt.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

void func_80129E7C(void *arg0, Vec3 *arg1)
{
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
    for (i = 0; i < 4; i++)
    {
        setupGlow(&obj->glows[i], &obj->points[i], 0xC00, 0x64);
        copyVec(&obj->points[i], arg1);
    }
    obj->timer = 0x5A;
    func_800539C8(obj, arg1, D_8012117C, (s32) D_80121188);
    setTarget(&obj->motion.pos);
}

static __inline__ Vec3 *getBoltPoint(Vec3 *point)
{
    return point;
}

/* puts a glow in the list of the ones that are drawn, unless it is there already */
static __inline__ void showBoltGlow(Glow *glow)
{
    glow->unk1 = 0;
    if (!(glow->unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        glow->unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
}

void func_8012A014(S5Bolt *obj)
{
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
    if (obj->timer >= 0x3d)
    {
        source = obj->source;
        obj->tail.pos.x = source->x;
        obj->tail.pos.y = source->y;
        obj->tail.pos.z = source->z;
    }
    else
    {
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
    for (i = 0; i < 4; i++)
    {
        hit = obj->glows[i].unk1;
        if (hit == 1)
        {
            pos.x = (nextRandom() >> 22) - 0x200;
            pos.y = (nextRandom() >> 22) - 0x200;
            pos.z = (nextRandom() >> 22) - 0x200;
            pos.x += D_8009C064->pos.x;
            pos.y += D_8009C064->pos.y;
            pos.z += D_8009C064->pos.z;
            playBoltSoundAt(&pos, 2, D_8009C018 + 3);
            if (++D_8009C018 >= 3)
            {
                D_8009C018 = 0;
            }
            func_80064F04(obj, &pos, D_8001567C, 0x1A);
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
    if (!(obj->glows[0].unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glows[0].unkC = (s32) list->unk10;
        list->unk10 = glow;
    }
    for (i = 1; i < 4; i++)
    {
        point = getBoltPoint(&obj->points[i]);
        last = getBoltPoint(&obj->points[i - 1]);
        point->x = last->x + pos.x;
        point->y = last->y + pos.y;
        point->z = last->z + pos.z;
        showBoltGlow(&obj->glows[i]);
    }
    if (--obj->timer == 0x2d)
    {
        setTarget(NULL);
    }
    if (obj->timer < 0)
    {
        TASK(obj)->update = 0;
    }
}

static __inline__ void drawPoint(Vec3 *p, s32 color)
{
    func_8005D88C(p, color, 0x3A000000, 0x1000);
}

void func_8012A46C(S5Bolt *arg0)
{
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
    for (i = 1; i < 0x10; i++)
    {
        pos[0].x += step[0].x;
        pos[0].y += step[0].y;
        pos[0].z += step[0].z;
        drawPoint(&pos[0], i >= 8 ? D_80121194[i - 8] : 0x3A80C0FF);
    }
}

void func_8012A594(Obj14_2 *arg0, s32 arg1)
{
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_8012A5B0(S5Obj_8012A5B0 *arg0)
{
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

static __inline__ s32 springDrag(s32 vel, s32 factor)
{
    vel >>= 12;
    return vel * factor;
}

void func_8012A5BC(Spring *arg0, s32 force)
{
    s32 max = 0x2000;
    s32 damping;

    arg0->accel += force;
    arg0->accel -= arg0->pos;
    damping = 0xCC;
    arg0->vel += arg0->accel;
    arg0->vel -= springDrag(arg0->vel, damping);
    arg0->pos += arg0->vel >> 12;
    arg0->accel = 0;
    if (arg0->pos > max)
    {
        arg0->pos = max;
        arg0->vel = 0;
        arg0->accel = 0;
    }
    if (arg0->pos < 0)
    {
        arg0->pos = 0;
        arg0->vel = 0;
        arg0->accel = 0;
    }
}

void func_8012A64C(Obj14_3 *arg0)
{
    s32 temp_a3;

    if (arg0->unk10 != 0)
    {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0)
        {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u32 temp_a3;
    u32 temp_v0_2;
    S5Obj_8012A780 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S5Obj_8012A780), func_8012A780, func_8012A788, 0);
    temp_v0->unk0 = (void *) arg1;
    temp_a3 = nextRandom();
    temp_v0->unk4 = (void *) arg2;
    temp_v0->unk8 = arg3;
    temp_v0_2 = nextRandom();
    func_8007A030((u8 *) temp_v0 + 0xC, 0x2000, ((temp_a3 >> 0x10) << 0xF) + 0xC0000000,
                  (temp_v0_2 >> 0x10) << 0x10);
}

void func_8012A780(void)
{
}

void func_8012A788(S5Obj_8012A780 *arg0)
{
    SVec4 sp10;

    func_80079F98(&sp10, (u8 *) arg0 + 0xC, (void *) arg0->unk8);
    func_80058558(arg0->unk0, arg0->unk4, &sp10, 0x04000100);
}

u8 D_8012117C[12] IN_RODATA = { 255, 192, 128, 58, 0, 4, 0, 24, 3, 0, 0, 0 };

u8 D_80121188[12] IN_RODATA = { 0 };

s32 D_80121194[10] IN_RODATA = {
    0x3A80C0FF, 0x3A70A8DF, 0x3A6090BF, 0x3A50789F, 0x3A40607F,
    0x3A30485F, 0x3A20303F, 0x3A10181F, 0x3A80C0FF, 0x3A000000,
};

const char D_801211BC[] IN_RODATA = "(%4d)\n";

const char D_801211C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801211D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801211E8[] IN_RODATA = "primitive : %d, %xh\n";
