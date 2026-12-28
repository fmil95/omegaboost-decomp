#include "common.h"
#include "arrow.h"
#include "burst.h"
#include "explosion.h"
#include "globals.h"
#include "math.h"
#include "model.h"
#include "render.h"
#include "results.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const BracketShape D_800131A8[2][3] = {
    {
        { { { 10, -17 }, { 10, -11 }, { 0, -7 }, { 4, -5 } } },
        { { { 0, -7 }, { 4, -5 }, { 0, 7 }, { 4, 5 } } },
        { { { 0, 7 }, { 4, 5 }, { 10, 17 }, { 10, 11 } } },
    },
    {
        { { { -10, -17 }, { -10, -11 }, { 0, -7 }, { -4, -5 } } },
        { { { 0, -7 }, { -4, -5 }, { 0, 7 }, { -4, 5 } } },
        { { { 0, 7 }, { -4, 5 }, { -10, 17 }, { -10, 11 } } },
    },
};

const BracketShape D_80013208[2][3] = {
    {
        { { { 7, -12 }, { 7, -9 }, { 0, -5 }, { 3, -4 } } },
        { { { 0, -5 }, { 3, -4 }, { 0, 5 }, { 3, 4 } } },
        { { { 0, 5 }, { 3, 4 }, { 7, 12 }, { 7, 9 } } },
    },
    {
        { { { -7, -12 }, { -7, -8 }, { 0, -5 }, { -3, -3 } } },
        { { { 0, -5 }, { -3, -3 }, { 0, 5 }, { -3, 3 } } },
        { { { 0, 5 }, { -3, 3 }, { -7, 12 }, { -7, 8 } } },
    },
};

const ArrowShape D_80013268 = { {
    { 0, 0, 192, 0 },
    { -38, -38, -153, 0 },
    { 38, -38, -153, 0 },
    { -38, 38, -153, 0 },
    { 38, 38, -153, 0 },
} };

const u8 D_80013290[4][4] = { { 0, 2, 1, 0 }, { 0, 4, 2, 0 }, { 0, 3, 4, 0 }, { 0, 1, 3, 0 } };

const char D_800132A0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800132B0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800132C4[] IN_RODATA = "primitive : %d, %xh\n";

char D_8009BBF8[] = "(%4d)\n";

/* square of the distance to the player */
s32 func_80039008(Vec3 *pos)
{
    Vec3 *rel = (Vec3 *) PSX_SPAD(0x1F800000);
    s32 shift;
    s32 sum;

    rel->x = pos->x - D_8009C064->pos.x;
    ((Vec3 *) PSX_SPAD(0x1F800004))->x = pos->y - D_8009C064->pos.y;
    ((Vec3 *) PSX_SPAD(0x1F800008))->x = pos->z - D_8009C064->pos.z;
    shift = getVectorShift(rel);
    gte_ldir1(rel->x >> shift);
    gte_ldir2(rel->y >> shift);
    gte_ldir3(rel->z >> shift);
    gte_sqr12();
    shift <<= 1;
    sum = readMac1();
    sum += readMac2();
    sum += readMac3();
    return sum << shift;
}

void func_80039128(s32 arg0)
{
    GameState *game = func_8007A198((void *) arg0, 0xB8, func_80039228, func_8003AEF0, 0);

    D_8009C030 = game;
    game->unk0 = 0;
    game->unk4 = 0;
    game->unk8 = 0;
    game->unkC.x = 0;
    game->unkC.y = 0;
    game->unkC.z = 0;
    game->unk18.x = 0;
    game->unk18.y = 0;
    game->unk18.z = 0;
    game->unk24.x = 0;
    game->unk24.y = 0;
    game->unk24.z = 0;
    game->unk34 = 0;
    game->unk38 = 0;
    game->unk3C = 0;
    game->unk40 = 0;
    game->unk44 = 0;
    game->unk48 = 0;
    game->unk4C = 0;
    game->unk50 = 0;
    game->unk54 = 0;
    game->unk58 = 0;
    game->node5C = 0;
    game->unk60 = 0;
    game->unk64 = 1;
    game->unk66 = 0;
    game->unk68 = 0;
    game->unk6C = 0;
    game->unk70 = 0;
    game->unk74 = 0;
    game->unk78 = 0;
    game->unk7C = 0;
    game->unk80 = 0;
    game->unk84 = 0;
    game->unk88 = 0;
    game->unk8C = 0;
    game->unk90 = 0;
    game->unk94 = 0;
    game->unk98 = 0;
    game->unk9C = 0;
    game->unkA0 = 0;
    game->unkA4 = 0;
    game->unkA8 = 0;
    game->unkAC = 0;
    game->unkB0 = 0x18000;
    game->unkB4 = 0;
}

/* what the player aims at, seen from the player */
#define AIM_DIR (*(Vec3 *) PSX_SPAD(0x1F800360))

#define AIM_X (((Vec3 *) PSX_SPAD(0x1F800360))->x)
#define AIM_Y (((Vec3 *) PSX_SPAD(0x1F800364))->x)
#define AIM_Z (((Vec3 *) PSX_SPAD(0x1F800368))->x)

/* the transpose of a rotation is its inverse */
static __inline__ void invertAim(void)
{
    s32 a, b, c, d;

    d = WORK_ROTATION->m[3];
    a = WORK_ROTATION->m[0];
    b = WORK_ROTATION->m[1];
    WORK_ROTATION->m[1] = (u16) d | (a & 0xFFFF0000);
    WORK_ROTATION->m[0] = (u16) a | (b & 0xFFFF0000);
    c = WORK_ROTATION->m[2];
    WORK_ROTATION->m[3] = (u16) b | (c & 0xFFFF0000);
    WORK_ROTATION->m[2] = (u16) c | (d & 0xFFFF0000);
}

static __inline__ s32 getWorkRoll(void)
{
    return func_8007A858(-WORK_SHORTS->m[1][0], WORK_SHORTS->m[1][1]);
}

/* the roll that is left once a view is turned back by its other two angles */
#define getRoll(roll, view, angles) \
    { \
        func_80078014((MATRIX *) WORK_ROTATION, view); \
        invertAim(); \
        turnWorkY((angles).y); \
        turnWorkX((angles).x); \
        roll = getWorkRoll(); \
    }

/* pulls the view toward the angles */
static __inline__ void pullAim(Aim *aim, s32 factor)
{
    Vec3 pull;

    pull.x = aim->angle.x - aim->turn.pos.x;
    pull.y = aim->angle.y - aim->turn.pos.y;
    pull.z = aim->angle.z - aim->turn.pos.z;
    pull.x = scaleFixed(pull.x, factor);
    pull.y = scaleFixed(pull.y, factor);
    pull.z = scaleFixed(pull.z, factor);
    aim->turn.accel.x += pull.x;
    aim->turn.accel.y += pull.y;
    aim->turn.accel.z += pull.z;
}

static __inline__ void moveAim(Aim *aim)
{
    updateSpin(&aim->turn, 0x666);
}

static __inline__ void moveArrow(Aim *aim)
{
    updateSpin(&aim->arrow, 0x666);
}

/* angles are too large to be multiplied, so they lose their low bits first */
static __inline__ s32 getArrowPull(s32 pos, s32 goal, s32 factor)
{
    goal -= pos;
    goal = (goal >> 12) * factor;
    return goal;
}

static __inline__ s32 isBefore(Vec3 *spring, s32 min)
{
    return spring->z < min;
}

static __inline__ s32 pullTo(s32 pos, s32 goal, s32 factor)
{
    s32 pull = goal - pos;

    pull *= factor;
    return pull;
}

/* the direction from the player to the target */
#define aimAt(target) \
    { \
        Vec3 *to = (target)->pos; \
\
        AIM_X = to->x - D_8009C064->pos.x; \
        AIM_Y = to->y - D_8009C064->pos.y; \
        AIM_Z = to->z - D_8009C064->pos.z; \
    }

/* aims at the closest target */
static __inline__ void findTarget(Aim *aim)
{
    Target *node = aim->first;
    Target *nearest;
    s32 best;

    if (node == NULL)
    {
        aim->next = NULL;
        return;
    }
    if (node->next == NULL)
    {
        aim->next = node;
        return;
    }
    best = 0x10000000;
    nearest = NULL;
    do
    {
        if (node->active != 0)
        {
            s32 distance = func_80039008(node->pos);

            if (node->hidden != 0)
            {
                distance <<= 5;
            }
            if (distance < best)
            {
                nearest = node;
                best = distance;
            }
        }
        node = node->next;
    } while (node != NULL);
    if (nearest == NULL)
    {
        nearest = aim->first;
    }
    aim->next = nearest;
}

/* moves a position from the view into the world */
static __inline__ void addView(Vec3 *pos)
{
    pos->x += D_800A7D18.unk0;
    pos->y += D_800A7D18.unk4;
    pos->z += D_800A7D18.unk8;
}

/* a point in the direction of the target */
static __inline__ void pointTo(Vec3 *pos, Target *target)
{
    Vec3 dir;

    aimAt(target);
    func_80078CBC(&dir, &AIM_DIR);
    func_8007897C(pos, 0x1000, dir.x, dir.y);
}

void func_80039228(Aim *arg0)
{
    Vec3 old;
    Vec3 *angles;

    findTarget(arg0);
    old.x = arg0->angle.x;
    old.y = arg0->angle.y;
    old.z = arg0->angle.z;
    angles = &old;
    if (D_8009C064->unk168 != 0)
    {
        if (arg0->target != NULL)
        {
            func_80078A9C(&arg0->angle, (Vec3 *) &D_8009C064->pos, arg0->target->pos);
            if (arg0->time < 0x18)
            {
                getRoll(arg0->angle.z, angles, arg0->angle);
            }
        }
        arg0->zoom.x += pullTo(arg0->zoom.z, 0xA000, 0x333);
        arg0->time++;
    }
    else
    {
        arg0->zoom.x += pullTo(arg0->zoom.z, 0x18000, 0x51);
    }
    if (arg0->time < 0x18)
    {
        pullAim(arg0, 0xA3);
        moveAim(arg0);
        pullAim(arg0, 0xA3);
        moveAim(arg0);
    }
    else
    {
        old.x = arg0->turn.pos.x;
        old.y = arg0->turn.pos.y;
        old.z = arg0->turn.pos.z;
        func_800796BC(&arg0->turn.pos, &arg0->angle, 0x170);
        getRoll(arg0->turn.pos.z, &old, arg0->turn.pos);
    }
    arg0->pos.x = D_8009C064->pos.x;
    arg0->pos.y = D_8009C064->pos.y;
    arg0->pos.z = D_8009C064->pos.z + arg0->height;
    if (D_800A7E90.unkC[1] != 0 && D_800A7D90.unk0 != 0)
    {
        if (arg0->next != NULL)
        {
            Vec3 dir;

            aimAt(arg0->next);
            func_80078CBC(&dir, &AIM_DIR);
            arg0->arrow.accel.x += getArrowPull(arg0->arrow.pos.x, dir.x, 0x199);
            arg0->arrow.accel.y += getArrowPull(arg0->arrow.pos.y, dir.y, 0x199);
            if (arg0->target != arg0->next)
            {
                arg0->arrow.accel.z += 0x329161F;
            }
        }
        else
        {
            arg0->arrow.accel.x += getArrowPull(arg0->arrow.pos.x, D_8009C064->unk60, 0x199);
            arg0->arrow.accel.y += getArrowPull(arg0->arrow.pos.y, D_8009C064->unk64, 0x199);
        }
        moveArrow(arg0);
    }
    {
        s32 speed = arg0->zoom.y + arg0->zoom.x;

        speed -= scaleFixed(speed, 0x199);
        arg0->zoom.x = 0;
        arg0->zoom.z += speed >> 12;
        arg0->zoom.y = speed;
    }
    if (arg0->zoom.z > 0x18000)
    {
        arg0->zoom.z = 0x18000;
        arg0->zoom.y = 0;
        arg0->zoom.x = 0;
    }
    if (isBefore(&arg0->zoom, 0x10000))
    {
        arg0->zoom.z = 0x10000;
        arg0->zoom.y = 0;
        arg0->zoom.x = 0;
    }
    if (arg0->next != NULL && arg0->target != arg0->next)
    {
        if (arg0->found == 0)
        {
            if (D_8009C034->unk68 == 0 && D_8009C054 == NULL && D_800A7E90.unk4 == 0)
            {
                Vec3 pos;

                pointTo(&pos, arg0->next);
                addView(&pos);
                playSoundAtB(&pos, 4, 5);
            }
            arg0->found = 1;
        }
    }
    else
    {
        arg0->found = 0;
    }
}

s32 func_8003A0E0(Vec3 *arg0)
{
    Vec3 *rel = (Vec3 *) PSX_SPAD(0x1F800000);

    if (D_8009C030->unk4C == 0 && D_8009C030->unk38 != 0)
    {
        Vec3 *target = *(Vec3 **) D_8009C030->unk38;

        if (target != NULL)
        {
            s32 shift;
            s32 sum;
            s32 distance;

            rel->x = D_8009C064->pos.x - target->x;
            ((Vec3 *) PSX_SPAD(0x1F800004))->x = D_8009C064->pos.y - target->y;
            ((Vec3 *) PSX_SPAD(0x1F800008))->x = D_8009C064->pos.z - target->z;
            shift = getVectorShift(rel);
            gte_ldir1(rel->x >> shift);
            gte_ldir2(rel->y >> shift);
            gte_ldir3(rel->z >> shift);
            gte_sqr0();
            sum = readMac1();
            sum += readMac2();
            sum += readMac3();
            distance = func_8007A9B0(sum, 0) << shift;
            if (distance != 0)
            {
                return ((arg0->x >> 12) * arg0->x + (arg0->y >> 12) * arg0->y) / distance << 7;
            }
        }
    }
    return 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and ten copies are missing */
void func_8003A2CC(ListNode *node, Vec3 *out)
{
    Pull *pull = (Pull *) node;
    s32 radius = pull->radius;
    PullWork *work = (PullWork *) PSX_SPAD(0x1F800000);
    Vec3 *pos = pull->pos;
    Obj7F4 *player = D_8009C064;
    s32 shift;
    s32 sum;
    s32 extent;
    s32 least;
    s32 dx;
    s32 dy;
    s32 y;
    s32 z;
    s32 closer;

    work->radius = radius;
    dx = pos->x - player->pos.x;
    extent = dx;
    if (extent < 0)
    {
        extent = -extent;
    }
    least = extent;
    work->rel.x = dx;
    dy = pos->y - player->pos.y;
    y = dy;
    if (y < 0)
    {
        y = -y;
    }
    closer = y < extent;
    work->rel.y = dy;
    z = pos->z - player->pos.z;
    work->rel.z = z;
    if (z < 0)
    {
        z = -z;
    }
    if (closer)
    {
        least = y;
    }
    if (extent < y)
    {
        extent = y;
    }
    if (z < least)
    {
        least = z;
    }
    if (extent < z)
    {
        extent = z;
    }
    if (radius >= extent)
    {
        gte_ldlzc(extent);
        shift = getFarShift(readZeros());
        work->rel.x >>= shift;
        gte_ldIR1(work->rel.x);
        work->rel.y >>= shift;
        gte_ldIR2(work->rel.y);
        work->rel.z >>= shift;
        gte_ldIR3(work->rel.z);
        gte_sqr0();
        radius = work->radius >> shift;
        radius *= radius;
        work->radius = radius;
        sum = readMac1();
        sum += readMac2();
        sum += readMac3();
        if (sum < radius)
        {
            sum -= radius;
            sum <<= shift;
            work->dir.vx = work->rel.x;
            work->dir.vy = work->rel.y;
            work->dir.vz = work->rel.z;
            sum >>= 8;
            func_800795A8(&work->angle, (SVec4 *) &work->dir);
            func_8007897C(&work->push, sum, work->angle.x, work->angle.y);
            out->x += work->push.x;
            out->y += work->push.y;
            out->z += work->push.z;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/arrow", func_8003A2CC);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers of one block differ, a copy is missing */
/* how far a point is out of a circle, squared */
#define getDepthOutside(depth, x, y, radius) \
    { \
        gte_lwIR1(x); \
        gte_lwIR2(y); \
        gte_ldir3(radius); \
        gte_sqr12(); \
        depth = readMac1() + readMac2(); \
        depth -= readMac3(); \
    }

static __inline__ void addPush(Obj7F4 *player, s32 x, s32 y)
{
    player->unk104 += x;
    player->unk108 += y;
}

static __inline__ void shakeView(void)
{
    u32 i = nextRandom() >> 19;
    s32 x = lookUpSine(i + 0x800) * 0x7E6B;
    s32 y = lookUpSine(i) * 0x7E6B;

    addPush(D_8009C064, x, y);
}

static __inline__ void hurtByWall(void)
{
    if (D_8009C064->unk18C <= 0)
    {
        playSoundB(4, 0xC);
        D_8009C064->unk18C = 0x1E;
    }
    D_8009C064->unk13C = 0x3C;
}

/* how much the player's ship is pushed: by the wind of the stage and by its walls */
void func_8003A504(Vec3 *out)
{
    GameState *game = D_8009C030;
    Vec3 *pos;
    Vec3 spark;
    s32 depth;
    s32 angle;
    Obj7F4 *player;

    out->y = 0;
    out->x = 0;
    out->z = 0;
    out->y += game->unk44;
    player = D_8009C064;
    pos = (Vec3 *) &player->pos;
    if (game->unk40 != 0)
    {
        s32 height = 0x1000 - player->pos.y;

        if (height > 0)
        {
            out->y += height << 5;
        }
        height = 0x8000 - player->pos.y;
        if (height < 0)
        {
            out->y += height * 4;
        }
    }
    if (D_8009C030->unk48 != NULL)
    {
        s32 radius = func_800714DC((Obj_800714DC *) D_8009C030->unk48);

        if (radius > 0)
        {
            radius -= 0x400;
            getDepthOutside(depth, &pos->x, &pos->y, radius);
            if (depth > 0)
            {
                s32 sine;
                s32 cosine;

                angle = func_8007A858(pos->y, pos->x);
                sinCos(&sine, &cosine, angle);
                out->y += (-depth * sine) >> 3;
                out->x += (-depth * cosine) >> 3;
                if (((nextRandom() >> 16) & 3) == 0)
                {
                    spark.x = ((cosine * 0x400) >> 12) + pos->x;
                    spark.y = ((sine * 0x400) >> 12) + pos->y;
                    spark.z = pos->z;
                    func_80073B30(game, &spark, angle + 0x40000000, (BurstConfig *) D_80017058);
                    if (getStageKind(D_800A7C30.unk0) == 4)
                    {
                        playSoundAt(&D_8009C064->pos, 3, 2);
                    }
                }
                if (depth > 0x1000)
                {
                    shakeView();
                    hurtByWall();
                    func_8005C0A4(game, (Vec3 *) &D_8009C064->pos, (SparkConfig *) D_80015208);
                    if (getStageKind(D_800A7C30.unk0) == 4)
                    {
                        playSoundAt(&D_8009C064->pos, 3, 1);
                    }
                    else
                    {
                        playSoundAtB(&D_8009C064->pos, 1, 0xD);
                    }
                }
            }
        }
    }
    if (D_8009C030->unk50 != 0)
    {
        s32 radius = 0x7400;

        getDepthOutside(depth, &pos->x, &pos->z, radius);
        if (depth > 0)
        {
            s32 sine;
            s32 cosine;

            angle = func_8007A858(pos->z, pos->x);
            sinCos(&sine, &cosine, angle);
            out->z += (-depth * sine) >> 3;
            out->x += (-depth * cosine) >> 3;
            if (((nextRandom() >> 16) & 3) == 0)
            {
                spark.x = ((cosine * 0x400) >> 12) + pos->x;
                spark.y = pos->y;
                spark.z = ((sine * 0x400) >> 12) + pos->z;
                func_80073B30(game, &spark, angle + 0x40000000, (BurstConfig *) D_80017058);
            }
        }
        {
            s32 height = D_8009C030->unk54 - pos->y;

            if (height > 0)
            {
                out->y += height << 6;
            }
            height = D_8009C030->unk58 - pos->y;
            if (height < 0)
            {
                out->y += height << 6;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/arrow", func_8003A504);
#endif

/* takes the node of the view itself out of the list */
static __inline__ void unlinkAim(AimState *game, ListNode *node)
{
    if (D_8009C030->unk34 == node)
    {
        D_8009C030->unk34 = game->node.next;
    }
    else
    {
        ListNode *p;

        for (p = D_8009C030->unk34; p->next != NULL; p = p->next)
        {
            if (p->next == node)
            {
                p->next = node->next;
                break;
            }
        }
    }
}

static __inline__ void clearAim(void *arg0)
{
    if (D_8009C030->unk38 == arg0)
    {
        D_8009C030->unk38 = NULL;
        D_8009C030->unk3C = NULL;
        D_8009C030->unk0 = D_8009C064->unk60;
        D_8009C030->unk4 = D_8009C064->unk64;
        D_8009C030->unk8 = D_8009C064->unk68;
    }
}

static __inline__ void detachAim(AimState *game)
{
    ListNode *node = (ListNode *) &game->node;

    unlinkAim(game, node);
    clearAim(node);
}

static __inline__ void addAim(AimState *state, void *target, ListNode *first)
{
    state->node.unk0 = target;
    state->node.unk8 = 1;
    state->node.unk4 = 0;
    state->node.unkA = 0;
    state->node.next = first;
    D_8009C030->unk34 = (ListNode *) &state->node;
}

void func_8003AB8C(void)
{
    AimState *state = (AimState *) D_8009C030;

    if (isLinked((ListNode *) &state->node))
    {
        if (state->unk78 > 0x1000)
        {
            return;
        }
        detachAim(state);
    }
    state->unk78 = 0x10000;
    addAim(state, state->unk6C, D_8009C030->unk34);
}

void func_8003ACC8(void)
{
    AimState *state = (AimState *) D_8009C030;

    if (isLinked((ListNode *) &state->node))
    {
        if (state->unk78 < 0)
        {
            return;
        }
        detachAim(state);
    }
    state->unk78 = -0x10000;
    addAim(state, state->unk6C, D_8009C030->unk34);
}

/* takes the node of the view itself out of the list */
static __inline__ void unlinkView(GameState *game, ListNode *node)
{
    if (D_8009C030->unk34 == node)
    {
        D_8009C030->unk34 = (ListNode *) game->unk68;
    }
    else
    {
        ListNode *p;

        for (p = D_8009C030->unk34; p->next != NULL; p = p->next)
        {
            if (p->next == node)
            {
                p->next = node->next;
                break;
            }
        }
    }
}

static __inline__ void detachView(GameState *game)
{
    ListNode *node = (ListNode *) &game->node5C;

    unlinkView(game, node);
    clearAim(node);
}

void func_8003AE00(void)
{
    GameState *game = D_8009C030;

    if (isLinked(&game->node5C))
    {
        detachView(game);
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and three copies are missing */
#define ARROW_SIDE_COLOR (((Vec3 *) PSX_SPAD(0x1F800054))->x)

#define ARROW_BASE_COLOR (((Vec3 *) PSX_SPAD(0x1F800058))->x)

#define ARROW_LIGHT_COLOR (((Vec3 *) PSX_SPAD(0x1F80005C))->x)

#define ARROW_LIGHT (((Vec3 *) PSX_SPAD(0x1F800060))->x)

#define BRACKET_COLOR (((Vec3 *) PSX_SPAD(0x1F800000))->x)

#define BRACKET_SHADE (((Vec3 *) PSX_SPAD(0x1F800004))->x)

#define BRACKET_X (((SVec4 *) PSX_SPAD(0x1F800018))->x)

#define BRACKET_Y (((SVec4 *) PSX_SPAD(0x1F80001A))->x)

#define BRACKET_OFFSET (((Vec3 *) PSX_SPAD(0x1F80001C))->x)

/* adds a primitive to the front of the ordering table */
#define addPrimTop(prim, words) \
    { \
        u8 *ot = D_8009C058; \
        addPrimFast(ot + 0x74, prim, words); \
    }

/* keeps the matrix, a copy of it is the new one */
static __inline__ void pushMatrix(void)
{
    Matrix *m = D_8009C010;
    s32 a, b, c, d;

    a = m->m[1];
    b = m->m[2];
    c = m->m[3];
    m[1].m[1] = a;
    m[1].m[2] = b;
    m[1].m[3] = c;
    a = m->t[0];
    b = m->t[1];
    c = m->t[2];
    d = m->m[0];
    m[1].m[0] = d;
    d = m->m[4];
    m[1].m[4] = d;
    m[1].t[0] = a;
    m[1].t[1] = b;
    m[1].t[2] = c;
    setMatrixDepth(D_8009C02C + 1);
}

#define drawBrackets(prim, shapes) \
    { \
        s32 i, j; \
\
        b->x = b->offset + 0x20; \
        for (i = 1; i >= 0; i--) \
        { \
            for (j = 2; j >= 0; j--) \
            { \
                const BracketShape *shape = &shapes[i][j]; \
                s32 w0, w1, w2, w3; \
\
                b->xy[0].vx = shape->xy[0].vx + b->x; \
                b->xy[1].vx = shape->xy[1].vx + b->x; \
                b->xy[2].vx = shape->xy[2].vx + b->x; \
                b->xy[3].vx = shape->xy[3].vx + b->x; \
                b->xy[0].vy = shape->xy[0].vy + b->y; \
                b->xy[1].vy = shape->xy[1].vy + b->y; \
                b->xy[2].vy = shape->xy[2].vy + b->y; \
                b->xy[3].vy = shape->xy[3].vy + b->y; \
                w0 = WORD(b->xy[0]); \
                w1 = WORD(b->xy[1]); \
                w2 = WORD(b->xy[2]); \
                w3 = WORD(b->xy[3]); \
                prim->xy[0] = w0; \
                prim->xy[1] = w1; \
                prim->xy[2] = w2; \
                prim->xy[3] = w3; \
                prim->color = b->color; \
                addPrimTop(prim, 5); \
                prim++; \
            } \
            b->x = -b->offset + 0x20; \
        } \
    }

/* draws the arrow that shows where the target is */
void func_8003AEF0(GameState *arg0)
{
    ArrowScratch *s;
    s32 i;
    HUD_START

    if (D_800A7E90.unkC[1] == 0 || D_800A7D90.unk0 == 0 || D_800A7E90.unk1C != 0)
    {
        return;
    }
    s = (ArrowScratch *) PSX_SPAD(0x1F800000);
    if (arg0->unk3C != NULL && arg0->unk38 != arg0->unk3C)
    {
        arg0->unkA4 += 0x19999999;
        ARROW_LIGHT = (getSine(arg0->unkA4) + 0x1000) / 2;
        ARROW_SIDE_COLOR = func_80079AF4(0x30C0FF00, 0x30FFC000, ARROW_LIGHT);
        ARROW_BASE_COLOR = func_80079AF4(0x28206000, 0x28602000, ARROW_LIGHT);
        ARROW_LIGHT_COLOR = func_80079AF4(0x28FFC000, 0x28C0FF00, ARROW_LIGHT);
    }
    else
    {
        arg0->unkA4 += 0xCCCCCCC;
        s->light = (getSine(arg0->unkA4) + 0x1000) / 2;
        s->sideColor = func_80079AF4(0x3080C000, 0x30C08000, s->light);
        s->baseColor = func_80079AF4(0x28206000, 0x28602000, s->light);
        s->lightColor = func_80079AF4(0x28602000, 0x28206000, s->light);
    }
    s->tipColor = 0x30A0A0A0;
    gte_ldcontrol(0x200000, 24);
    gte_ldcontrol(0xC00000, 25);
    gte_ldcontrol(0, 5);
    gte_ldcontrol(0, 6);
    gte_ldcontrol(0xA00, 7);
    {
        s32 a, b, c, d;

        a = D_80013268.words[0];
        b = D_80013268.words[1];
        c = D_80013268.words[2];
        d = D_80013268.words[3];
        s->shape.words[0] = a;
        s->shape.words[1] = b;
        s->shape.words[2] = c;
        s->shape.words[3] = d;
        a = D_80013268.words[4];
        b = D_80013268.words[5];
        c = D_80013268.words[6];
        d = D_80013268.words[7];
        s->shape.words[4] = a;
        s->shape.words[5] = b;
        s->shape.words[6] = c;
        s->shape.words[7] = d;
        a = D_80013268.words[8];
        b = D_80013268.words[9];
        s->shape.words[8] = a;
        s->shape.words[9] = b;
    }
    pushMatrix();
    rotateMatrix(&arg0->unk98);
    gte_SetRotMatrix(D_8009C010);
    popMatrix();
    {
        ArrowG3 *prim;
        BracketF4 *base;
        DR_MODE *mode;

        gte_ldv0(&s->shape.points[0]);
        prim = (ArrowG3 *) D_8009C08C;
        for (i = 3; i >= 0; i--)
        {
            gte_ldv1(&s->shape.points[D_80013290[i][1]]);
            gte_ldv2(&s->shape.points[D_80013290[i][2]]);
            gte_rtpt();
            prim->color0 = s->tipColor;
            prim->color1 = s->sideColor;
            gte_stsxy0(&prim->xy0);
            gte_stsxy1(&prim->xy1);
            gte_stsxy(&prim->xy2);
            gte_nclip_b();
            prim->color2 = s->baseColor;
            gte_stopz(&s->winding);
            if (s->winding > 0)
            {
                addPrimTop(prim, 6);
                prim++;
            }
        }
        base = (BracketF4 *) prim;
        gte_ldv0(&s->shape.points[1]);
        gte_ldv1(&s->shape.points[2]);
        gte_ldv2(&s->shape.points[3]);
        gte_rtpt();
        base->color = s->baseColor;
        gte_stsxy3c(&base->xy[0]);
        gte_nclip_b();
        gte_stopz(&s->winding);
        if (s->winding > 0)
        {
            gte_ldv0(&s->shape.points[4]);
            gte_rtps();
            gte_stsxy(&base->xy[3]);
            addPrimTop(base, 5);
            base++;
        }
        mode = (DR_MODE *) base;
        mode->code[0] = 0xE1000200;
        addPrimTop(mode, 1);
        D_8009C08C = (u8 *) mode + 8;
    }
    gte_ldcontrol(0xA00000, 24);
    gte_ldcontrol(0x700000, 25);
    {
        BracketScratch *b;
        BracketF4 *prim;
        s32 color;

        if (D_8009C064->unk13C != 0 || (arg0->unk3C != NULL && arg0->unk38 != arg0->unk3C))
        {
            color = 0x282020A0;
        }
        else
        {
            color = func_80079AF4(0x2880C000, 0x28C08000, s->light);
        }
        b = (BracketScratch *) PSX_SPAD(0x1F800000);
        BRACKET_COLOR = color;
        BRACKET_OFFSET = arg0->unkB0 >> 12;
        BRACKET_SHADE = func_80079AF4(color, 0x28000000, 0x800);
        BRACKET_Y = 0xC0;
        prim = (BracketF4 *) D_8009C08C;
        drawBrackets(prim, D_800131A8) b->color = b->shadeColor;
        b->offset = D_8009C064->unk168 == 0 ? 0x13 : 0x10;
        drawBrackets(prim, D_80013208) D_8009C08C = (u8 *) prim;
    }
    HUD_TO_LEFT
}
#else
INCLUDE_ASM("asm/nonmatchings/main/arrow", func_8003AEF0);
#endif

void func_8003B7A8(void *arg0, Vec3 *pos, s32 radius)
{
    Pull *pull = arg0;
    ListNode *first = D_8009C030->unk34;

    pull->pos = pos;
    pull->radius = radius;
    pull->unk8 = 1;
    pull->unkA = 0;
    pull->next = first;
    D_8009C030->unk34 = (ListNode *) pull;
}

static __inline__ void unlinkNode(ListNode *arg0)
{
    ListNode *first = D_8009C030->unk34;
    ListNode *node;

    if (first == arg0)
    {
        D_8009C030->unk34 = arg0->next;
    }
    else
    {
        for (node = first; node->next != NULL; node = node->next)
        {
            if (node->next == arg0)
            {
                node->next = arg0->next;
                break;
            }
        }
    }
}

void func_8003B7D8(void *arg0)
{
    unlinkNode(arg0);
    clearAim(arg0);
}

void func_8003B880(Obj_8003B880 *arg0)
{
    if (D_8009C030->unk38 == arg0)
    {
        D_8009C030->unk38 = NULL;
        D_8009C030->unk3C = NULL;
        D_8009C030->unk0 = D_8009C064->unk60;
        D_8009C030->unk4 = D_8009C064->unk64;
        D_8009C030->unk8 = D_8009C064->unk68;
    }
    arg0->unk8 = 0;
}

s32 func_8003B8D8(Vec3 *arg0)
{
    GameState *game = D_8009C030;
    s32 y = arg0->y;

    if (y > game->unk58)
    {
        return 0;
    }
    if (y < game->unk54)
    {
        return 0;
    }
    gte_lwIR1(&arg0->x);
    gte_lwIR2(&arg0->z);
    gte_ldIR3(0x7800);
    gte_sqr12();
    y = readMac1();
    y += readMac2();
    return y <= readMac3();
}

void func_8003B964(Vec3 *out)
{
    ListNode *node = D_8009C030->unk34;

    out->x = 0;
    out->y = 0;
    out->z = 0;
    while (node != NULL)
    {
        func_8003A2CC(node, out);
        node = node->next;
    }
}
