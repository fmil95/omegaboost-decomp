#include "common.h"
#include "orb.h"
#include "homing.h"
#include "wall_shot3.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

static __inline__ s16 sineS(u32 index)
{
    return ((S10SinTab *) 0x1F80039C)->sine[index];
}

static __inline__ void initGlow(S10Orb *obj, s32 size, s32 strength)
{
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initLock(S10Orb *obj, s32 size, s32 kind)
{
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = &obj->motion.pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_80135B70(void *arg0, Vec3 *arg1, s32 *arg2, s32 arg3)
{
    S10Orb *obj = func_8007A198(arg0, sizeof(S10Orb), func_80135D6C, func_80136810, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->center = arg1;
    obj->angle = arg2;
    obj->slot = arg3;
    obj->spot.x = sineS(((u32) ((obj->slot << 0x1D) + *obj->angle) >> 0x13) + 0x800);
    obj->spot.y = getSine((obj->slot << 0x1D) + *obj->angle);
    obj->spot.z = obj->center->z - 0x1000;
    initGlow(obj, 0x800, 0);
    initLock(obj, 0xB400, 4);
    obj->size.x = 0;
    obj->size.y = 0;
    obj->size.z = 0;
    obj->color[0].accel = 0;
    obj->color[0].speed = 0;
    obj->color[0].value = 0x800;
    obj->color[1].accel = 0;
    obj->color[1].speed = 0;
    obj->color[1].value = 0x400;
    obj->color[2].accel = 0;
    obj->color[2].speed = 0;
    obj->color[2].value = 0;
    obj->echo[0].accel = 0;
    obj->echo[0].speed = 0;
    obj->echo[0].value = 0x333;
    obj->echo[1].accel = 0;
    obj->echo[1].speed = 0;
    obj->echo[1].value = 0x333;
    obj->echo[2].accel = 0;
    obj->echo[2].speed = 0;
    obj->echo[2].value = 0x333;
    obj->health = 0xA0;
    obj->cooldown = 0;
    obj->unkF4 = 0;
    obj->unkF8 = 0;
}

static __inline__ void unlockOrb(S10Orb *obj)
{
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkOrbGlow(S10Orb *obj)
{
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkOrbLock(S10Orb *obj)
{
    Lock *lock = &obj->lock;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2))
    {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0)
        {
            ((Obj18_2 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        if (lock->unk2C > 0)
        {
            lock->unk2C--;
        }
    }
}

static __inline__ void moveOrbSize(S10Orb *obj, s32 factor)
{
    obj->size.y += obj->size.x;
    obj->size.y -= springDrag(obj->size.y, factor);
    obj->size.z += obj->size.y >> 12;
    obj->size.x = 0;
}

void func_80135D6C(S10Orb *obj)
{
    Vec3 angle;
    Vec3 pull;
    s32 factor;

    if (obj->health > 0)
    {
        switch (obj->glow.unk1)
        {
        case 1:
            break;
        case 2:
            obj->color[0].accel = 0;
            obj->color[0].speed = 0;
            obj->color[0].value = 0;
            obj->color[1].accel = 0;
            obj->color[1].speed = 0;
            obj->color[1].value = 0x1000;
            obj->color[2].accel = 0;
            obj->color[2].speed = 0;
            obj->color[2].value = 0x800;
            if (obj->cooldown <= 0)
            {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_80135784(obj, &obj->motion.pos, &angle);
                playSoundAt(&obj->motion.pos, 0, 2);
                obj->cooldown = 3;
            }
            obj->health -= 2;
            break;
        }
        switch ((u8) obj->lock.unk1)
        {
        case 7:
        case 8:
            obj->color[0].accel = 0;
            obj->color[0].speed = 0;
            obj->color[0].value = 0x1000;
            obj->color[1].accel = 0;
            obj->color[1].speed = 0;
            obj->color[1].value = 0x800;
            obj->color[2].accel = 0;
            obj->color[2].speed = 0;
            obj->color[2].value = 0;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, (s32) &obj->motion.pos, (s32) D_8001567C, 0x1A);
            obj->health -= obj->lock.damage;
            break;
        }
        if (func_8013924C() == 0)
        {
            obj->health = 0;
        }
        if (obj->health <= 0)
        {
            unlockOrb(obj);
            func_8005C0A4(obj, &obj->motion.pos, D_80123AC4);
            func_8005C0A4(obj, &obj->motion.pos, D_80123AD8);
            func_8005C0A4(obj, &obj->motion.pos, D_80123AEC);
            func_80064F04((s32) obj, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
            func_80139200();
            D_8009C048.unk0 += 1000;
            TASK(obj)->update = 0;
            return;
        }
    }
    if (obj->cooldown > 0)
    {
        obj->cooldown--;
    }
    obj->spot.x = sineS(((u32) ((obj->slot << 0x1D) + *obj->angle) >> 0x13) + 0x800);
    obj->spot.y = sineS((u32) ((obj->slot << 0x1D) + *obj->angle) >> 0x13);
    obj->spot.z = obj->center->z - 0x1000;
    factor = 0x28;
    pull.x = obj->spot.x - obj->motion.pos.x;
    pull.y = obj->spot.y - obj->motion.pos.y;
    pull.z = obj->spot.z - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
    updateMotion(&obj->motion, 0x199);
    scrollBy(&obj->motion.pos.z, D_8009C030->unk4C);
    obj->size.x += 0xE38E;
    moveOrbSize(obj, 0x199);
    if (isAbove(obj->size.z, 0x600))
    {
        obj->size.z = 0x600;
        obj->size.y = 0;
        obj->size.x = 0;
    }
    if (obj->size.z < 0)
    {
        obj->size.z = 0;
        obj->size.y = 0;
        obj->size.x = 0;
    }
    obj->color[0].accel += getPull(0xB33, obj->color[0].value, 0x28);
    obj->color[1].accel += getPull(0x333, obj->color[1].value, 0x28);
    obj->color[2].accel += getPull(0x333, obj->color[2].value, 0x28);
    obj->echo[0].accel += getPull(obj->color[0].value, obj->echo[0].value, 0x28);
    obj->echo[1].accel += getPull(obj->color[1].value, obj->echo[1].value, 0x28);
    obj->echo[2].accel += getPull(obj->color[2].value, obj->echo[2].value, 0x28);
    obj->echo[0].accel += getPull(0x333, obj->echo[0].value, 0x28);
    obj->echo[1].accel += getPull(0x333, obj->echo[1].value, 0x28);
    obj->echo[2].accel += getPull(0x333, obj->echo[2].value, 0x28);
    updateSpring(&obj->color[0]) updateSpring(&obj->color[1]) updateSpring(&obj->color[2])
        updateSpring(&obj->echo[0]) updateSpring(&obj->echo[1])
            updateSpring(&obj->echo[2]) if (obj->health > 0)
    {
        linkOrbGlow(obj);
        linkOrbLock(obj);
    }
}

void func_80136810(S10Orb *obj)
{
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);
    s32 color = 0x3A000000 | (((obj->color[2].value >> 4) & 0xFF) << 16) |
                (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF);

    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x1000))
    {
        popMatrix();
        return;
    }
    pushRenderMode(tpage, clut, 0x40, 0x4000);
    setRenderPackedSemi(color);
    func_8006ACD4(D_8009C03C + 0x20128, 0);
    popRenderState();
    popMatrix();
    func_8005D88C(&obj->motion.pos, color, 0x3A000000, obj->size.z);
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->lock.unk24 > 0))
    {
        func_80065B0C(obj->lock.pos, obj->lock.pad34);
    }
}

u8 D_80123AC4[20] IN_RODATA = { 64, 128, 128, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80123AD8[20] IN_RODATA = { 96, 64, 128, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80123AEC[20] IN_RODATA = {
    128, 96, 64, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225,
};

const char D_80123B00[] IN_RODATA = "(%4d)\n";

const char D_80123B08[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123B18[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123B2C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123B44[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123B58[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123B6C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";
