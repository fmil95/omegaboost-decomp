#include "common.h"
#include "wall_shot.h"
#include "walker.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121754[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80121760[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

s32 D_80121768[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_80124DE8(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    U9Obj_80124EFC_2 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(U9Obj_80124EFC_2), func_80124EFC, func_801250F0, 0);
    temp_v0->unk2C = 1;
    temp_v0->unk30 = 0x14;
    temp_v0->unk3C = (void *) (&temp_v0->pos);
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk40 = 0x200;
    temp_v0->unk44 = 1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) - (temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) - (temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) - (temp_v0->vel.z >> 0xB);
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

static __inline__ void killTask(void *obj)
{
    TASK(obj)->update = 0;
}

static __inline__ s32 isHit(U9Obj_80124EFC *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void playHitSound(u32 pos, s32 id)
{
    SoundState *snd = &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0)
    {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void hitWallLoud(Motion *obj, void *pos)
{
    u32 screenPos;

    func_80073B30(obj, (s32) pos, func_8007A858(obj->pos.y, obj->pos.x) + 0x40000000, (s32) D_80017058);
    func_80028400(pos, &screenPos);
    playHitSound(screenPos, 4);
}

void func_80124EFC(U9Obj_80124EFC_2 *arg0)
{
    void *box;
    void *pos;
    U9Obj_80124EFC *view;
    Obj20 *list;

    if (arg0->unk4C != 0)
    {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk4C = 0;
    }
    {
        s32 x = arg0->unk0;
        s32 y = arg0->unk4;
        s32 z = arg0->unk8;
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        arg0->vel.x += x;
        arg0->vel.y += y;
        arg0->vel.z += z;
    }
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    view = (U9Obj_80124EFC *) D_8009C030;
    arg0->pos.z += view->unk4C;
    pos = &arg0->pos;
    if (arg0->unk2D != 0)
    {
        func_800735E0(arg0, pos, D_80121754);
        killTask(arg0);
        return;
    }
    if (!isHit(view, pos))
    {
        hitWallLoud((Motion *) arg0, &arg0->pos);
        killTask(arg0);
        return;
    }
    if (--arg0->unk48 < 0)
    {
        killTask(arg0);
        return;
    }
    box = &arg0->unk2C;
    arg0->unk2D = 0;
    if (!(arg0->unk2E & 2))
    {
        list = &D_800A7EF8;
        arg0->unk38 = list->unk10;
        list->unk10 = box;
    }
}

void func_801250F0(s32 arg0)
{
    void *temp_s0;
    Vec3 *temp_s1;

    temp_s1 = (Vec3 *) (arg0 + 0x18);
    temp_s0 = (void *) (arg0 + 0x24);
    func_8005911C((s32 *) D_80121760, temp_s1, temp_s0, 0xC000C0);
    func_8005911C(D_80121768, temp_s1, temp_s0, 0x01800180);
}

void func_80125158(void)
{
}

void func_80125160(void *arg0)
{
    func_80122290(arg0);
}
