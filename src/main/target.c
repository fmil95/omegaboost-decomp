#include "common.h"
#include "target.h"
#include "draw2d.h"
#include "globals.h"
#include "math.h"
#include "model.h"
#include "text.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

char D_8009BE4C[] = "(%4d)\n";

char D_8009BE54[] = "(%4d)\n";

char D_8009BE5C[] = "(%4d)\n";

static __inline__ s32 canLock(LockOn *lock)
{
    return lock->unk64 != 0 && lock->unk14 < lock->unk10 && lock->unk1C == 0;
}

static __inline__ s32 canBeHit(Speaker *target)
{
    return target->unk2C <= 0 && target->hits < target->maxHits;
}

void func_800652A4(void)
{
    LockOn *lock = D_800A7EF8.unk4;
    Speaker *target;
    s32 locked;

    if (lock == NULL)
    {
        return;
    }
    locked = 0;
    for (target = (Speaker *) D_800A7EF8.unk1C; target != NULL; target = target->next)
    {
        if (!locked && canLock(lock) && canBeHit(target) && func_80065708(D_800A7EF8.unk4, target))
        {
            lock->unk1C = 2;
            lock->unk14++;
            target->unk28 = 0x3C;
            target->unk2C = 4;
            target->hits++;
            if (D_800A7E90.unk8 != 0)
            {
                if (D_800A7D90.unk0 != 0)
                {
                    func_800381D8(target->unk20, (s32) &target->unk34);
                }
                if (D_800A7C20.disabled == 0)
                {
                    func_8008B910(D_800A7C20.banks[0], 1, 2);
                }
            }
            locked = 1;
        }
        if (target->hits > 0)
        {
            if (TASK(target->unk20)->update != NULL)
            {
                if (lock->unk64 != 0)
                {
                    if (lock->unk60 < 0x10)
                    {
                        lock->targets[lock->unk60] = (s32) target;
                        lock->unk60++;
                    }
                }
                else
                {
                    target->unk28 = 0;
                }
            }
            else
            {
                lock->unk14 -= target->hits - target->unk30;
            }
        }
    }
}

void func_800654B4(void)
{
    Speaker *node = (Speaker *) D_800A7EF8.unk1C;
    s32 total = 0;
    s32 i;

    D_800A7EF8.unk24 = 0;
    if (node == NULL)
    {
        D_800A7EF8.unk28 = 0;
        return;
    }
    do
    {
        total += node->weight;
        node = node->next;
    } while (node != NULL);
    i = (s32) ((nextRandom() >> 16) * total) >> 16;
    for (node = (Speaker *) D_800A7EF8.unk1C; node != NULL; node = node->next)
    {
        i -= node->weight;
        if (i <= 0)
        {
            break;
        }
    }
    node->weight--;
    D_800A7EF8.unk28 = (s32) node;
}

void func_8006557C(void)
{
    Speaker *nearest = NULL;
    Speaker *node;
    s32 best = 0x10000000;
    Obj7F4 *player;

    D_800A7EF8.unk24 = 0;
    if (D_800A7EF8.unk1C == 0)
    {
        D_800A7EF8.unk28 = 0;
        return;
    }
    node = (Speaker *) D_800A7EF8.unk1C;
    player = D_8009C064;
    for (; node != NULL; node = node->next)
    {
        if (node->weight > 0)
        {
            Vec3 *pos = node->pos;
            Vec3 rel;
            s32 shift;
            s32 sum;

            rel.x = pos->x - player->pos.x;
            rel.y = pos->y - player->pos.y;
            rel.z = pos->z - player->pos.z;
            shift = getVectorShift(&rel);
            gte_ldir1(rel.x >> shift);
            gte_ldir2(rel.y >> shift);
            gte_ldir3(rel.z >> shift);
            gte_sqr12();
            shift <<= 1;
            sum = readMac1();
            sum += readMac2();
            sum += readMac3();
            sum <<= shift;
            if (sum < best)
            {
                nearest = node;
                best = sum;
            }
        }
    }
    nearest->weight--;
    D_800A7EF8.unk28 = (s32) nearest;
}

/* a multiplication that runs beside a GTE command */
#ifndef PLATFORM_PC
#define gte_sqr0_b() GTE_CMD_B(0x4AA00428)
#endif

/* squares of the IR vector and of a length at once */
static __inline__ s32 squareLength(s32 *length)
{
    s32 square;

    startMul(*length, *length);
    gte_sqr0_b();
    readMul(square);
    return square;
}

static __inline__ s32 getRangeShift(s32 range)
{
    gte_ldlzc(range);
    return getFarShift(readZeros());
}

#define AHEAD_WORK ((AheadWork *) PSX_SPAD(0x1F800000))
#ifndef PLATFORM_PC
#define gte_sqr12_b() GTE_CMD_B(0x4AA80428)
#endif

static __inline__ Vec3 *getPlayerPos(void)
{
    Vec3 *pos = NULL;

    if (D_8009C034 != NULL)
    {
        pos = &D_8009C034->place;
    }
    return pos;
}

static __inline__ Matrix *getPlayerMatrix(void)
{
    Matrix *matrix = NULL;

    if (D_8009C034 != NULL)
    {
        matrix = &D_8009C034->mtx;
    }
    return matrix;
}

static __inline__ s32 isInCone(s32 x, s32 y, s32 z)
{
    return (x + y) * 0xF84 < z * 0x7B;
}

/* is the target in front of the player, and near enough? */
s32 func_80065708(void *arg0, Speaker *target)
{
    s32 isPositive;
    AheadWork *work = AHEAD_WORK;
    Vec3 *pos;
    Vec3 *at;
    s32 *length;
    s32 x;
    s32 y;
    s32 z;

    ((Vec3 *) PSX_SPAD(0x1F80000C))->x = target->radius;
    if (target->unk18 >= -0x423)
    {
        return 0;
    }
    pos = getPlayerPos();
    at = target->pos;
    work->rel.x = at->x - pos->x;
    x = ABS2(work->rel.x);
    work->rel.y = at->y - pos->y;
    y = ABS2(work->rel.y);
    work->rel.z = at->z - pos->z;
    if (x < y)
    {
        x = y;
    }
    isPositive = work->rel.z >= 0;
    y = isPositive ? work->rel.z : -work->rel.z;
    if (x < y)
    {
        x = y;
    }
    if (work->range > 0 && work->range < x)
    {
        return 0;
    }
    work->shift = getRangeShift(work->range);
    y = work->rel.x >> work->shift;
    gte_ldir1(y);
    work->v.x = y;
    y = work->rel.y >> work->shift;
    gte_ldir2(y);
    work->v.y = y;
    y = work->rel.z >> work->shift;
    gte_ldir3(y);
    work->v.z = y;
    length = &work->range;
    if (work->range > 0)
    {
        work->range >>= work->shift;
        z = squareLength(length);
        work->range = z;
        y = readMac1();
        y += readMac2();
        y += readMac3();
        if (z < y)
        {
            return 0;
        }
    }
    gte_SetRotMatrix(getPlayerMatrix());
    gte_ldv0(&work->v);
    gte_rtv0();
    if (readMac3() < 0)
    {
        return 0;
    }
    gte_sqr12_b();
    return isInCone(readMac1(), readMac2(), readMac3());
}

#define PLAYER ((PlayerX *) D_8009C064)
#ifndef PLATFORM_PC
#define gte_stmac3(p) __asm__ volatile("swc2 $27, 0(%0)" : : "r"(p))
#define gte_CR(v, reg) __asm__ volatile("ctc2 %0, $" #reg : : "r"(v))
#endif
#define PACK(lo, hi, shift) ((((hi) >> (shift)) << 16) | (((lo) >> (shift)) & 0xFFFF))

static __inline__ void setMatrixNear(MATRIX *matrix)
{
    s32 shift;

    gte_ldlzc(matrix->t[2]);
    shift = getFarShift(readZeros());
    gte_CR(PACK(matrix->m[0][0], matrix->m[0][1], shift), 0);
    gte_CR(PACK(matrix->m[0][2], matrix->m[1][0], shift), 1);
    gte_CR(PACK(matrix->m[1][1], matrix->m[1][2], shift), 2);
    gte_CR(PACK(matrix->m[2][0], matrix->m[2][1], shift), 3);
    gte_CR(matrix->m[2][2] >> shift, 4);
    gte_CR(matrix->t[0] >> shift, 5);
    NOTE_SHIFT(shift)
    gte_CR(matrix->t[1] >> shift, 6);
    gte_CR(matrix->t[2] >> shift, 7);
}

void func_80065954(LockPoint *out, SVec4 *in, s32 count, Matrix *matrix)
{
    s32 i;

    setMatrixNear((MATRIX *) &PLAYER->mtx98);
    func_80077E68((MATRIX *) matrix);
    gte_ldv0(&in[0]);
    gte_rtv0();
    for (i = 1; i < count; i++)
    {
        gte_stmac3(&out[i - 1].depth);
        gte_ldv0(&in[i]);
        gte_rtv0();
    }
    gte_stmac3(&out[i - 1].depth);
}

static __inline__ void setMarker(MarkerPacket *marker, s32 tpage, s32 color, s32 pos, s32 uv)
{
    marker->tpage = tpage;
    marker->color = color;
    marker->pos = pos;
    marker->uv = uv;
}

/* finds where a target is on the screen and marks it there, in another color while the lock is complete */
void func_80065B0C(Vec3 *target, ScreenXY *out)
{
    s32 *xy = (s32 *) PSX_SPAD(0x1F800014);
    ScreenWork *work = (ScreenWork *) PSX_SPAD(0x1F800000);
    MarkerPacket *marker;
    u8 *ot;
    s32 pos;

    if (func_800799AC(target, (s32 *) PSX_SPAD(0x1F800014)) == 0)
    {
        out->word = *xy;
        return;
    }
    pos = *xy;
    if ((u32) (pos >> 16) > 0xE0 || (s16) pos < VIEW_LEFT || (s16) pos > VIEW_RIGHT)
    {
        out->word = work->xy;
        return;
    }
    if (D_800A7EE0.unk1C != NULL)
    {
        if (D_800A7EE0.unk1C->unk10 == D_800A7EE0.unk1C->unk14)
        {
            *(s32 *) PSX_SPAD(0x1F80001C) = 0x7CFFFF80;
        }
        else
        {
            *(s32 *) PSX_SPAD(0x1F80001C) = 0x7C808000;
        }
    }
    else
    {
        *(s32 *) PSX_SPAD(0x1F80001C) = 0x7CC0C000;
    }
    work->corner.x = ((TextPos *) &work->xy)->x - 8;
    work->corner.y = ((TextPos *) &work->xy)->y - 8;
    marker = (MarkerPacket *) D_8009C08C;
    setMarker(marker, 0xE100023B, work->color, *(s32 *) &work->corner, 0x3DB5F070);
    out->word = work->xy;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, marker, 4);
    D_8009C08C = (u8 *) (marker + 1);
}

void func_80065C68(Obj_80065C68 *arg0)
{
    if (arg0 != NULL)
    {
        func_8003CAE0(D_800167B0, arg0->unk14, arg0->unk18, arg0->unk60);
    }
}

void func_80065CA0(Obj_80065CA0 *arg0)
{
    if (arg0 != NULL)
    {
        func_8003CAE0("lock   : %d, %d, %d, %d\n", arg0->unk24, arg0->unk30, arg0->unk28, arg0->unk2C);
    }
}

const char D_800167B0[24] = "cursor : %d, %d, %d\n";

const char D_800167C8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800167D8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800167EC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016804[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016818[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8001682C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016844[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016854[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016868[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016880[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016894[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800168A8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_800168C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800168D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800168E4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800168FC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016910[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016924[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80065CE0(void)
{
    FrameNode *node;

    for (node = D_800A7F14.first; node != NULL; node = node->next)
    {
        node->unk3C = node->unk38;
    }
    D_800A7F14.unk4 = 0;
}

#define SPHERE_X (((Vec3 *) PSX_SPAD(0x1F800004))->x)
#define SPHERE_Y (((Vec3 *) PSX_SPAD(0x1F800008))->x)
#define SPHERE_Z (((Vec3 *) PSX_SPAD(0x1F80000C))->x)
#define SPHERE_RANGE (((Vec3 *) PSX_SPAD(0x1F800010))->x)
#define TOUCH_WORK ((TouchWork *) PSX_SPAD(0x1F800000))

/* do two spheres touch? */
s32 func_80065D18(Speaker *a, Speaker *b)
{
    TouchWork *work;
    s32 range;
    s32 x;
    s32 y;
    s32 z;
    s32 shift;
    s32 square;

    x = a->pos->x;
    x -= b->pos->x;
    SPHERE_X = x;
    y = a->pos->y;
    y -= b->pos->y;
    x = ABS2(x);
    SPHERE_Y = y;
    z = a->pos->z;
    z -= b->pos->z;
    y = ABS2(y);
    SPHERE_Z = z;
    range = a->radius + b->radius;
    SPHERE_RANGE = range;
    work = TOUCH_WORK;
    if (x < y)
    {
        x = y;
    }
    y = ABS2(z);
    if (x < y)
    {
        x = y;
    }
    if (range < x)
    {
        return 0;
    }
    shift = getRangeShift(x);
    work->shift = shift;
    y = work->rel.x >> shift;
    gte_ldir1(y);
    y = work->rel.y >> shift;
    gte_ldir2(y);
    y = work->rel.z >> shift;
    gte_ldir3(y);
    work->range >>= shift;
    square = squareLength(&work->range);
    work->range = square;
    y = readMac1();
    y += readMac2();
    y += readMac3();
    return y < square;
}

/* does a shot touch it? with a second radius for what is solid */
s32 func_80065E9C(Speaker *a, Speaker *b)
{
    TouchWork *work;
    s32 x;
    s32 y;
    s32 z;
    s32 shift;
    s32 square;

    SPHERE_X = a->pos->x - b->pos->x;
    SPHERE_Y = a->pos->y - b->pos->y;
    SPHERE_Z = a->pos->z - b->pos->z;
    work = TOUCH_WORK;
    if (a->maxHits != 0 && b->unk18 != 0)
    {
        SPHERE_RANGE = a->unk18 + b->radius;
    }
    else
    {
        work->range = a->radius + b->radius;
    }
    x = ABS2(work->rel.x);
    y = ABS2(work->rel.y);
    if (x < y)
    {
        x = y;
    }
    y = ABS2(work->rel.z);
    if (x < y)
    {
        x = y;
    }
    if (work->range < x)
    {
        return 0;
    }
    shift = getRangeShift(x);
    work->shift = shift;
    y = work->rel.x >> shift;
    gte_ldir1(y);
    y = work->rel.y >> shift;
    gte_ldir2(y);
    y = work->rel.z >> shift;
    gte_ldir3(y);
    work->range >>= shift;
    square = squareLength(&work->range);
    work->range = square;
    y = readMac1();
    y += readMac2();
    y += readMac3();
    return y < square;
}

#define HIT_LISTS ((HitLists *) &D_800A7EF8)

static __inline__ void hitPlayerTargets(void)
{
    HitNode *node = HIT_LISTS->targets;

    if (HIT_LISTS->player != NULL && node != NULL)
    {
        do
        {
            if (func_80065D18((Speaker *) HIT_LISTS->player, (Speaker *) node) > 0)
            {
                HIT_LISTS->player->hit |= 3;
                node->hit |= 1;
                node->damage = HIT_LISTS->player->strength;
                HIT_LISTS->player->damage = node->strength;
            }
            node = node->next;
        } while (node != NULL);
    }
}

static __inline__ void hitPlayerBullets(void)
{
    HitNode *node = HIT_LISTS->bullets;

    if (HIT_LISTS->player != NULL && node != NULL)
    {
        do
        {
            if (func_80065D18((Speaker *) HIT_LISTS->player, (Speaker *) node) != 0)
            {
                HIT_LISTS->player->hit |= 4;
                node->hit |= 1;
                HIT_LISTS->player->by = node->pos;
                HIT_LISTS->player->damage = node->strength;
            }
            node = node->next;
        } while (node != NULL);
    }
}

static __inline__ void hitPlayerWalls(void)
{
    HitNode *node = HIT_LISTS->walls;

    if (HIT_LISTS->player != NULL && node != NULL)
    {
        do
        {
            if (func_80065D18((Speaker *) HIT_LISTS->player, (Speaker *) node) != 0)
            {
                HIT_LISTS->player->hit |= 5;
                node->hit |= 1;
                HIT_LISTS->player->by = node->pos;
                HIT_LISTS->player->damage = node->strength;
            }
            node = node->next;
        } while (node != NULL);
    }
}

static __inline__ void hitShotsWalls(void)
{
    HitNode *shot = HIT_LISTS->shots;
    HitNode *node;

    if (shot != NULL && HIT_LISTS->walls != NULL)
    {
        do
        {
            for (node = HIT_LISTS->walls; node != NULL; node = node->next)
            {
                if (func_80065E9C((Speaker *) shot, (Speaker *) node) != 0)
                {
                    if (shot->bounces != 0 && node->solid != 0)
                    {
                        shot->bounces = 0;
                        shot->hit |= 9;
                        shot->by = node->pos;
                    }
                    else
                    {
                        shot->hit |= 5;
                        node->hit |= 2;
                        shot->by = (void *) (s32) node->flags;
                        node->by = shot->pos;
                        node->damage = shot->strength;
                    }
                    break;
                }
            }
            shot = shot->next;
        } while (shot != NULL);
    }
}

static __inline__ void hitShotsModel(void)
{
    HitNode *shot;

    if (HIT_LISTS->model != NULL)
    {
        for (shot = HIT_LISTS->shots; shot != NULL; shot = shot->next)
        {
            if (func_80071314(HIT_LISTS->model->pos, (Obj_80071314 *) shot) != 0)
            {
                HIT_LISTS->model->hit |= 2;
                shot->hit |= 6;
                shot->by = HIT_LISTS->model->pos;
            }
        }
    }
}

static __inline__ void hitShotsTargets(void)
{
    HitNode *shot = HIT_LISTS->shots;
    HitNode *node;

    if (shot != NULL && HIT_LISTS->targets != NULL)
    {
        do
        {
            for (node = HIT_LISTS->targets; node != NULL; node = node->next)
            {
                if (func_80065E9C((Speaker *) shot, (Speaker *) node) != 0)
                {
                    if (shot->bounces != 0 && node->solid != 0)
                    {
                        shot->bounces = 0;
                        shot->hit |= 9;
                        shot->by = node->pos;
                    }
                    else
                    {
                        shot->hit |= 3;
                        node->hit |= 2;
                        shot->by = (void *) (s32) node->flags;
                        node->by = shot->pos;
                        node->damage = shot->strength;
                    }
                    break;
                }
            }
            shot = shot->next;
        } while (shot != NULL);
    }
}

/* what has hit what in this frame */
void func_8006607C(void)
{
    func_800652A4();
    hitPlayerTargets();
    hitPlayerBullets();
    hitPlayerWalls();
    hitShotsWalls();
    hitShotsModel();
    hitShotsTargets();
    if (HIT_LISTS->unk20 != 0)
    {
        func_80065CE0();
    }
    if (HIT_LISTS->unk24 != 0)
    {
        func_8006557C();
    }
}

void func_800664D8(void)
{
    D_800A7EF8.unk0 = 0;
    D_800A7EF8.unk4 = NULL;
    D_800A7EF8.unk8 = 0;
    D_800A7EF8.unkC = 0;
    D_800A7EF8.unk10 = NULL;
    D_800A7EF8.unk14 = 0;
    D_800A7EF8.unk18 = 0;
    D_800A7EF8.unk1C = 0;
    D_800A7EF8.unk20 = 0;
    D_800A7EF8.unk24 = 0;
    D_800A7EF8.unk28 = 0;
}

void func_80066510(void)
{
    D_800A7EF8.unk0 = 0;
    D_800A7EF8.unk8 = 0;
    D_800A7EF8.unkC = 0;
    D_800A7EF8.unk10 = NULL;
    D_800A7EF8.unk14 = 0;
    D_800A7EF8.unk18 = 0;
    D_800A7EF8.unk1C = 0;
}
