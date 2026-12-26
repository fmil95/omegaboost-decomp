#include "common.h"
#include "wall_shot.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

void func_8012BCBC(void *arg0, Vec3 *arg1, u32 *arg2)
{
    Vec3 sp18;
    S5Body_8012BCBC *obj;

    obj = func_8007A104(arg0, sizeof(S5Body_8012BCBC), func_8012BE38, func_8012C054, 0);
    obj->unk34 = 1;
    obj->unk38 = 0xA;
    obj->unk44 = &obj->pos;
    obj->unk35 = 0;
    obj->unk48 = 0x200;
    obj->unk36 = 0;
    obj->unk37 = 0;
    obj->unk3A = 0;
    obj->unk3C = 0;
    obj->unk40 = 0;
    obj->unk4C = 1;
    obj->unk0.x = 0;
    obj->unk0.y = 0;
    obj->unk0.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->start.x = arg1->x;
    obj->start.y = arg1->y;
    obj->start.z = arg1->z;
    if (((Unk800A7C34 *) &D_800A7C34)->unk0 != 0)
    {
        func_8007897C(&sp18, 0x6AAAAA, arg2[0], arg2[1]);
    }
    else
    {
        func_8007897C(&sp18, 0x355555, arg2[0], arg2[1]);
    }
    obj->vel.x = sp18.x;
    obj->vel.y = sp18.y;
    obj->vel.z = sp18.z;
    obj->vel.z += (D_8009C030->unk4C << 0xC);
    obj->unk30 = 0x5A;
    obj->unk50 = 1;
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

static __inline__ void hitWall(Motion *obj, void *pos)
{
    func_80073B30(obj, (s32) pos, func_8007A858(obj->pos.y, obj->pos.x) + 0x40000000, (s32) D_80017058);
}

void func_8012BE38(S5Obj_8012BE38 *arg0)
{
    void *box;
    void *pos;
    Obj20 *list;
    u32 screenPos;

    arg0->unk24 = arg0->pos.x;
    arg0->unk28 = arg0->pos.y;
    arg0->unk2C = arg0->pos.z;
    if (arg0->unk50 != 0)
    {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk50 = 0;
    }
    else
    {
        arg0->unk2C += D_8009C030->unk4C;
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
    if (arg0->unk35 != 0)
    {
        func_800735E0(arg0, pos, D_80121490);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (!isHit(D_8009C030, pos))
    {
        hitWall((Motion *) arg0, &arg0->pos);
        killTask(arg0);
        return;
    }
    if (--arg0->unk30 < 0)
    {
        killTask(arg0);
        return;
    }
    box = (u8 *) arg0 + 0x34;
    arg0->unk35 = 0;
    if (!(arg0->unk36 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk40 = list->unk10;
        list->unk10 = box;
    }
}

void func_8012C054(s32 arg0)
{
    func_800493BC((Vec3 *) (arg0 + 0x18), (Vec3 *) (arg0 + 0x24), 0x180, 0x2E4040C0);
}

u8 D_80121490[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };
