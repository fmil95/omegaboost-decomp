#include "common.h"
#include "node_trail.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801208CC[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

void func_801280CC(void *arg0, Vec3 *arg1, S9Obj_801280CC *arg2)
{
    u32 temp2;
    s32 temp9;
    s32 temp1;
    s32 temp8;
    u32 temp3;
    u32 temp4;
    s32 temp6;
    u32 temp5;
    s32 temp7;
    Vec3 sp18;
    S9Obj_8012821C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S9Obj_8012821C), func_8012821C, func_8012848C, 0);
    temp_v0->unk34 = 1;
    temp_v0->unk35 = 0;
    temp_v0->unk38 = 0x1E;
    temp_v0->unk36 = 0;
    temp_v0->unk44 = (void *) (&temp_v0->pos);
    temp_v0->unk37 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0x200;
    temp_v0->unk4C = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp5 = arg1->x;
    temp_v0->pos.x = temp5;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = (arg1->z);
    temp_v0->unk24 = arg1->x;
    temp9 = arg1->y;
    temp3 = temp9;
    temp7 = temp3;
    temp_v0->unk28 = temp7;
    temp2 = arg1->z;
    temp_v0->unk2C = temp2;
    func_8007897C(&sp18, 0x355555, arg2->unk0, arg2->unk4);
    temp4 = sp18.x;
    temp6 = temp4;
    temp_v0->vel.x = temp6;
    temp1 = sp18.y;
    temp_v0->vel.y = temp1;
    temp8 = sp18.z;
    temp_v0->vel.z = (temp8);
    temp_v0->vel.z += (D_8009C030->unk4C << 0xC);
    temp_v0->unk30 = 0xF0;
    temp_v0->unk50 = 1;
}

void func_8012821C(S9Obj_8012821C *arg0)
{
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->unk24 = arg0->pos.x;
    arg0->unk28 = arg0->pos.y;
    arg0->unk2C = arg0->pos.z;
    if (arg0->unk50 != 0)
    {
        {
            s32 scroll = D_8009C030->unk4C;
            arg0->pos.z -= scroll;
        }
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
    box = &arg0->unk34;
    if (arg0->unk35 != 0)
    {
        func_800735E0(arg0, pos, (s32) &D_801208CC);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (D_8009C030->unk58 < arg0->pos.y)
    {
        func_80073868(arg0, pos, (s32) &D_80017058);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y < D_8009C030->unk54)
    {
        func_80073720(arg0, pos, (s32) &D_80017058);
        killTask(arg0);
        return;
    }
    if (func_8003B8D8(pos) == 0)
    {
        func_80073B30(arg0, (s32) pos, func_8007A858(arg0->pos.y, arg0->pos.x) + 0x40000000,
                      (s32) &D_80017058);
        killTask(arg0);
        return;
    }
    if (--arg0->unk30 < 0)
    {
        killTask(arg0);
        return;
    }
    arg0->unk35 = 0;
    if (!(arg0->unk36 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk40 = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8012848C(s32 arg0)
{
    func_800493BC(arg0 + 0x18, arg0 + 0x24, 0x180, 0x2E4040C0);
}

void func_801284C0(NodeTrail *arg0, Vec3 *from, Vec3 *to)
{
    Vec3 pos;
    Vec3 step;
    s32 i;

    pos.x = from->x;
    pos.y = from->y;
    pos.z = from->z;
    step.x = (to->x - from->x) >> 4;
    step.y = (to->y - from->y) >> 4;
    step.z = (to->z - from->z) >> 4;
    for (i = 0; i < 15; i++)
    {
        initTrailNode(&arg0->nodes[i], &pos);
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
    initTrailNode(&arg0->nodes[i], &pos);
    arg0->target = to;
    arg0->count = 0x10;
    arg0->unk248 = 0;
    arg0->unk24C = 0;
    arg0->unk250 = 0;
}

static __inline__ void pullToTarget(TrailNode *node, Vec3 *to, s32 factor)
{
    Vec3 v;

    v.x = to->x - node->pos.x;
    v.y = to->y - node->pos.y;
    v.z = to->z - node->pos.z;
    scaleLead(&v, factor);
    node->unk0.x += v.x;
    node->unk0.y += v.y;
    node->unk0.z += v.z;
}

static __inline__ void initLastNode(NodeTrail *trail, Vec3 *target)
{
    trail->nodes[15].unk0.x = 0;
    trail->nodes[15].unk0.y = 0;
    trail->nodes[15].unk0.z = 0;
    trail->nodes[15].unkC.x = 0;
    trail->nodes[15].unkC.y = 0;
    trail->nodes[15].unkC.z = 0;
    trail->nodes[15].pos.x = target->x;
    trail->nodes[15].pos.y = target->y;
    trail->nodes[15].pos.z = target->z;
}

static __inline__ void pullNext(TrailNode *node, s32 factor)
{
    Vec3 v;

    v.x = node[1].pos.x - node->pos.x;
    v.y = node[1].pos.y - node->pos.y;
    v.z = node[1].pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->unk0.x += v.x;
    node->unk0.y += v.y;
    node->unk0.z += v.z;
}

static __inline__ void pullNode(TrailNode *to, TrailNode *node, s32 factor)
{
    Vec3 v;

    v.x = to->pos.x - node->pos.x;
    v.y = to->pos.y - node->pos.y;
    v.z = to->pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->unk0.x += v.x;
    node->unk0.y += v.y;
    node->unk0.z += v.z;
}

static __inline__ Vec3 *accelerate(TrailNode *node)
{
    Vec3 *speed = &node->unkC;

    node->unkC.x += node->unk0.x;
    node->unkC.y += node->unk0.y;
    node->unkC.z += node->unk0.z;
    return speed;
}

static __inline__ void moveNode(TrailNode *node, s32 factor)
{
    Vec3 drag;

    scaleFar(&drag, accelerate(node), factor);
    node->unkC.x -= drag.x;
    node->unkC.y -= drag.y;
    node->unkC.z -= drag.z;
    node->pos.x += node->unkC.x >> 12;
    node->pos.y += node->unkC.y >> 12;
    node->pos.z += node->unkC.z >> 12;
    node->unk0.x = 0;
    node->unk0.y = 0;
    node->unk0.z = 0;
}

void func_80128610(NodeTrail *trail, Vec3 *from)
{
    s32 i;

    if (trail->unk250 != 0)
    {
        initTrailNode(&trail->nodes[0], from);
        initLastNode(trail, trail->target);
        for (i = 1; i < 15; i++)
        {
            pullToTarget(&trail->nodes[i], trail->target, 0x333);
            moveNode(&trail->nodes[i], 0x666);
        }
    }
    else if (trail->unk248 == 0)
    {
        initTrailNode(&trail->nodes[0], from);
        initLastNode(trail, trail->target);
        for (i = 1; i < 15; i++)
        {
            pullNode(&trail->nodes[i - 1], &trail->nodes[i], trail->count);
            pullNext(&trail->nodes[i], trail->count);
        }
        for (i = 1; i < 15; i++)
        {
            moveNode(&trail->nodes[i], 0xCC);
        }
    }
    else
    {
        initLastNode(trail, trail->target);
        pullNext(&trail->nodes[0], trail->count);
        for (i = 1; i < 15; i++)
        {
            pullNode(&trail->nodes[i - 1], &trail->nodes[i], trail->count);
            pullNext(&trail->nodes[i], trail->count);
        }
        pullNode(&trail->nodes[i - 1], &trail->nodes[i], trail->count);
        for (i = 0; i < 16; i++)
        {
            moveNode(&trail->nodes[i], 0xCC);
        }
    }
}
