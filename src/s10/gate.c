#include "common.h"
#include "gate.h"
#include "stage.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

Vec3 D_80121700 IN_RODATA = { 0, 0, 0x00010000 };

u8 D_8012170C[36] IN_RODATA = {
    56,  142, 227, 56,  170, 170, 170, 106, 0, 0, 0,  0, 0, 216, 255, 255, 80, 201,
    254, 255, 88,  155, 0,   0,   0,   0,   0, 0, 81, 0, 0, 0,   184, 11,  1,  0,
};

u8 D_80121730[24] IN_RODATA = { 32, 32, 32, 58, 32, 32, 32, 58, 16, 16, 16, 58,
                                16, 16, 16, 58, 0,  0,  0,  58, 0,  0,  0,  58 };

u8 D_80121748[16] IN_RODATA = { 41, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 124, 0, 0, 0 };

u8 D_80121758[8] IN_RODATA = { 255, 255, 255, 58, 0, 16, 0, 0 };

u8 D_80121760[12] IN_RODATA = { 255, 255, 128, 58, 85, 0, 0, 12, 60, 0, 0, 0 };

u8 D_8012176C[24] IN_RODATA = { 128, 128, 0, 34, 34, 0, 0, 0,   128, 0, 0, 0,
                                90,  0,   0, 0,  32, 2, 0, 225, 0,   0, 0, 0 };

void func_8012799C(void *arg0)
{
    S10Gate *obj;

    obj = func_8007A198(arg0, sizeof(S10Gate), func_80127AF4, func_80128140, 0);
    func_8006730C(&obj->modelA, D_8009C03C + 0x9E90);
    func_8006730C(&obj->modelB, D_8009C03C + 0x16F28);
    obj->from.x = D_80121700.x;
    obj->from.y = D_80121700.y;
    obj->from.z = D_80121700.z;
    obj->to.x = D_80121700.x;
    obj->to.y = D_80121700.y;
    obj->to.z = D_80121700.z;
    obj->from.y -= 0x1000;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->fade[0].accel = 0;
    obj->fade[0].speed = 0;
    obj->fade[0].value = 0xD99;
    obj->fade[1].accel = 0;
    obj->fade[1].speed = 0;
    obj->fade[1].value = 0xC00;
    obj->fade[2].accel = 0;
    obj->fade[2].speed = 0;
    obj->fade[2].value = 0x666;
    obj->effect = func_8007A198(obj, 0, func_8012876C, 0, 0);
    obj->state = 0;
    obj->timer = 0;
    obj->unk8C = 0;
    obj->unk90 = 0;
    obj->unk94 = 0;
    obj->unk98 = 0;
    func_8004EA58(obj, &obj->to, D_8012170C);
}

#define stepAnim(anim) \
    { \
        u32 size = (anim).def->vertexCount * 12; \
\
        if ((anim).frame < (anim).end - size) \
        { \
            (anim).frame += size; \
        } \
    }

#define dampMotion(m, drag, factor) \
    { \
        (m)->speed.x += (m)->accel.x; \
        (m)->speed.y += (m)->accel.y; \
        (m)->speed.z += (m)->accel.z; \
        (drag).x = getDrag((m)->speed.x, factor); \
        (drag).y = getDrag((m)->speed.y, factor); \
        (drag).z = getDrag((m)->speed.z, factor); \
        (m)->speed.x -= (drag).x; \
        (m)->speed.y -= (drag).y; \
        (m)->speed.z -= (drag).z; \
        (m)->pos.x += (m)->speed.x; \
        (m)->pos.y += (m)->speed.y; \
        (m)->pos.z += (m)->speed.z; \
        (m)->accel.x = 0; \
        (m)->accel.y = 0; \
        (m)->accel.z = 0; \
    }

static __inline__ s32 getDrag(s32 speed, s32 factor)
{
    return (speed >> 12) * factor;
}

static __inline__ void getDirection(Vec3 *out, s32 length, Vec3 *angle)
{
    func_8007897C(out, length, angle->x, angle->y);
}

void func_80127AF4(S10Gate *obj)
{
    Vec3 dir;
    Vec3 angle;
    Vec3 *pos;
    s32 i;

    switch (obj->state)
    {
    case 0:
        obj->timer = 0x3C;
        obj->state++;
    case 1:
        if (--obj->timer < 0)
        {
            obj->timer = 0x78;
            obj->state++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            func_800530A8(obj->effect, D_80121730, &obj->from, &obj->motion.pos);
        }
        if (obj->timer == 0x1E)
        {
            func_800579BC(obj, D_80121748);
            playSound(3, 1);
        }
        if (--obj->timer < 0)
        {
            obj->timer = 1;
            obj->unk8C = 1;
            obj->state++;
            killTask(obj->effect);
            playSoundB(5, 0);
            playSoundB(5, 1);
            pos = &obj->from;
            func_8005E150(obj, pos, (s32 *) D_80121758, 0x1E);
            func_800733D0(obj, pos, D_80121760);
            for (i = 0; i < 0x20; i++)
            {
                randomAngle(&angle);
                getDirection(&dir, 0xC00, &angle);
                dir.x += obj->from.x;
                dir.y += obj->from.y;
                dir.z += obj->from.z;
                func_8005C0A4(obj, &dir, D_8012176C);
            }
        }
        break;
    case 3:
        if (--obj->timer < 0)
        {
            obj->timer = 0x1E;
            obj->unk90 = 0;
            obj->state++;
        }
        break;
    case 4:
        if (--obj->timer < 0)
        {
            obj->timer = 0x96;
            obj->state++;
        }
        break;
    case 5:
        if (obj->timer == 0x5A)
        {
            playSoundB(5, 5);
        }
        if (obj->timer == 0x3C)
        {
            playSound(5, 1);
        }
        stepAnim(obj->modelA);
        stepAnim(obj->modelB);
        if (--obj->timer < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->fade[0].accel += getPull(0x999, obj->fade[0].value, 0x199);
    obj->fade[1].accel += getPull(0x800, obj->fade[1].value, 0x199);
    obj->fade[2].accel += getPull(0x199, obj->fade[2].value, 0x199);
    updateSpring(&obj->fade[0]) updateSpring(&obj->fade[1]) updateSpring(&obj->fade[2])
        dampMotion(&obj->motion, dir, 0x199);
}

FlatSprite D_8012179C IN_RODATA = { 0x2C808080, 0x37A80000,     0x000A003F,  16128,
                                    16191,      { -768, -768 }, { 768, 768 } };

s32 D_801217B8[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

static __inline__ void coverScreen(s32 size, s32 color)
{
    S10Tile *tile = (S10Tile *) D_8009C08C;
    u8 *ot;

    tile->color = color | 0x60000000;
    *(s32 *) &tile->x = VIEW_LEFT & 0xFFFF;
    *(s32 *) &tile->w = size;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, tile, 3);
    D_8009C08C = (u8 *) (tile + 1);
}

void func_80128140(S10Gate *obj)
{
    Vec3 pos;

    obj->unk98 = func_80079AF4(0x2040C0, 0x208080, (getSine(obj->unk94) + 0x1000) / 2);
    obj->unk94 += 0x16C16C1;
    if (obj->unk90 != 0)
    {
        coverScreen(VIEW_SIZE, 0xFFFFFF);
    }
    if (obj->unk8C != 0)
    {
        pos.x = obj->to.x;
        pos.y = obj->to.y;
        pos.z = obj->to.z;
    }
    else
    {
        pos.x = obj->from.x;
        pos.y = obj->from.y;
        pos.z = obj->from.z;
    }
    pushTranslateFar(&pos);
    if (!isOutOfView(0x2000))
    {
        rotateMatrix(&obj->motion.pos);
        pushRenderTop();
        if (obj->unk8C != 0)
        {
            setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
            setRenderColor(0x80, 0x80, 0x20);
            func_80066E88(&obj->modelA);
            setRenderTexture(getTPage(0, 1, 0x140, 0x100), 0x28, 0xEA);
            setRenderPacked(obj->unk98);
            func_80066E88(&obj->modelB);
        }
        else
        {
            setRenderTexture(getTPage(0, 1, 0x140, 0x100), 0x28, 0xEA);
            setRenderPackedSemi((((obj->fade[2].value >> 4) & 0xFF) << 16) |
                                (((obj->fade[1].value >> 4) & 0xFF) << 8) |
                                ((obj->fade[0].value >> 4) & 0xFF));
            func_8006ACD4(D_8009C03C + 0x1FD2C, 0);
        }
        popRenderState();
    }
    popMatrix();
    if (obj->unk8C == 0)
    {
        func_801240A0(&D_8012179C, &obj->from);
    }
}

void func_8012876C(void)
{
}
