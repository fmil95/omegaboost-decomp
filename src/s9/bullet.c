#include "common.h"
#include "bullet.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_8012082C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

s32 D_80120838[2] IN_RODATA = { 0x3AFFFFFF, 0x3A101010 };

s32 D_80120840[2] IN_RODATA = { 0x3A1080FF, 0x3A101080 };

void func_80127CFC(void *arg0, Vec3 *arg1, s32 *arg2)
{
    Vec3 speed;
    S9Body_80127CFC *obj;

    obj = func_8007A104(arg0, sizeof(S9Body_80127CFC), func_80127E54, func_80128064, 0);
    obj->glow.type = 1;
    obj->glow.strength = 0x28;
    obj->glow.pos = &obj->pos;
    obj->glow.size = 0x200;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.unk18 = 1;
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->speed.x = 0;
    obj->speed.y = 0;
    obj->speed.z = 0;
    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    if (((Obj4 *) &D_800A7C34)->unk0 != 0)
    {
        func_8007897C(&speed, 0x500000, arg2[0], arg2[1]);
    }
    else
    {
        func_8007897C(&speed, 0x355555, arg2[0], arg2[1]);
    }
    obj->speed.x = speed.x;
    obj->speed.y = speed.y;
    obj->speed.z = speed.z;
    obj->unk24 = -(obj->speed.x >> 0xB);
    obj->unk26 = -(obj->speed.y >> 0xB);
    obj->unk28 = -(obj->speed.z >> 0xB);
    obj->timer = 0xF0;
}

void func_80127E54(S9Body_80127CFC *arg0)
{
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->speed.x += arg0->unk0;
    arg0->speed.y += arg0->unk4;
    arg0->speed.z += arg0->unk8;
    arg0->pos.x += arg0->speed.x >> 0xC;
    pos = &arg0->pos;
    arg0->pos.y += arg0->speed.y >> 0xC;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->pos.z += arg0->speed.z >> 0xC;
    box = &arg0->glow;
    if (arg0->glow.unk1 != 0)
    {
        func_800735E0(arg0, pos, &D_8012082C);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (D_8009C030->unk58 < arg0->pos.y)
    {
        func_80073868(arg0, pos, &D_80017058);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y < D_8009C030->unk54)
    {
        func_80073720(arg0, pos, &D_80017058);
        killTask(arg0);
        return;
    }
    if (func_8003B8D8(pos) == 0)
    {
        func_80073B30(arg0, pos, func_8007A858(arg0->pos.y, arg0->pos.x) + 0x40000000, &D_80017058);
        killTask(arg0);
        return;
    }
    if (--arg0->timer < 0)
    {
        killTask(arg0);
        return;
    }
    arg0->glow.unk1 = 0;
    if (!(arg0->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        arg0->glow.unkC = (s32) list->unk10;
        list->unk10 = box;
    }
}

void func_80128064(s32 arg0)
{
    void *temp_s0;
    Vec3 *temp_s1;

    temp_s1 = (Vec3 *) (arg0 + 0x18);
    temp_s0 = (void *) (arg0 + 0x24);
    func_8005911C(D_80120838, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x02000200);
}
