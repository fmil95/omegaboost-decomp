#include "common.h"
#include "bullet.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122B48[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

void func_8013A60C(void *arg0, Vec3 *arg1, Vec3 *arg2)
{
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8013A738, func_8013A8C0, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) ((s32) -arg2->x >> 0xC);
    temp_v0->unk26 = (s16) ((s32) -arg2->y >> 0xC);
    temp_v0->unk28 = (s16) ((s32) -arg2->z >> 0xC);
    temp_v0->unk2C = 0x5A;
}

static __inline__ void playHitSound(u32 pos, s32 id)
{
    SoundState *snd = (SoundState *) &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0)
    {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

void func_8013A738(Obj4C *arg0)
{
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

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
    box = &arg0->unk30;
    if (arg0->unk31 != 0)
    {
        func_800735E0(arg0, pos, (s32) &D_80122B48);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y <= 0)
    {
        func_80073720(arg0, pos, (s32) &D_80122B48);
        killTask(arg0);
        return;
    }
    if (--arg0->unk2C < 0)
    {
        killTask(arg0);
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8013A8C0(Obj4C *arg0)
{
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}
