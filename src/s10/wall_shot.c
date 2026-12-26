#include "common.h"
#include "wall_shot.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80121468[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

void func_801264E4(void *arg0, Vec3 *arg1, S10Obj_801264E4 *arg2)
{
    Vec3 sp18;
    S10Obj_80126624 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80126624), func_80126624, func_8012683C, 0);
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
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    func_8007A030((s32) (&temp_v0->unk24), -0x600, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->vel.z += (D_8009C030->unk4C << 0xC);
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

void func_80126624(S10Obj_80126624 *arg0)
{
    void *box;
    void *pos;
    Obj20 *list;

    if (arg0->unk4C != 0)
    {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk4C = 0;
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
    if (arg0->unk2D != 0)
    {
        func_800735E0(arg0, pos, (s32) D_80121468);
        playSoundCycleB(pos, 1, 0xF);
        killTask(arg0);
        return;
    }
    if (!isHit(D_8009C030, pos))
    {
        hitWall((Motion *) arg0, &arg0->pos);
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
        list->unk10 = (s32) box;
    }
}

void func_8012683C(S10Obj_80126624 *arg0)
{
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4080C0);
}
