#include "common.h"
#include "homing.h"
#include "boss.h"
#include "gate.h"
#include "orb.h"
#include "render_state.h"
#include "stage.h"
#include "tail_missile.h"
#include "vent.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

S10Obj_801397CC *D_801397CC FILE_BSS = 0;

void func_80136C98(void *arg0, Vec3 *owner)
{
    Vec3 dir;
    Trail *trail;
    s32 i;
    Vec3 *pos;
    void *start;
    S10TrailDef *def;
    S10Shot *obj;

    obj = func_8007A198(arg0, sizeof(S10Shot), func_80136EC0, func_8013736C, func_801373A8);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = owner->x;
    obj->pos.y = owner->y;
    obj->pos.z = owner->z;
    obj->unk24[0] = 0;
    obj->unk24[1] = 0;
    obj->unk24[2] = 0;
    obj->unk24[3] = 0;
    obj->unk24[4] = 0;
    obj->unk24[5] = 0;
    obj->rot.x = 0;
    obj->rot.y = 0;
    obj->rot.z = 0;
    dir.x = owner->x;
    dir.y = owner->y;
    dir.z = owner->z;
    if (dir.z >= D_8009C064->unk3C)
    {
        dir.z = -0xC00;
    }
    else
    {
        dir.z = 0xC00;
    }
    func_80078CBC(&obj->rot, &dir);
    func_8007897C(&obj->vel, 0x6AAAAA, obj->rot.x, obj->rot.y);
    obj->owner = owner;
    obj->glow.type = 1;
    start = &obj->pos;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0x28;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = start;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    def = (S10TrailDef *) D_80012F44 + D_800A7EE0.index;
    obj->trail.style = (s32 *) def;
    obj->trail.count = 0x10;
    obj->trail.index = 0;
    obj->trail.shift = def->shift;
    obj->trail.age = 0;
    pos = start;
    trail = &obj->trail;
    obj->trail.points = func_8007A53C((0x10 << obj->trail.shift) * 0xC);
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift))
    {
        do
        {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->unk7C = 0;
    obj->unk80 = 0;
    obj->unk84 = 0;
    obj->unk88 = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 24 instructions are in another order or use other registers */
static __inline__ s32 isInArea(GameState *view, void *pos)
{
    if (view->unk48 == NULL)
    {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void hideShot(HomingShot *obj, s32 timer, s32 states)
{
    obj->visible = 0;
    obj->timer = timer;
    obj->state += states;
}

static __inline__ void explodeShot(HomingShot *obj)
{
    func_80064F04(obj, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
}

/* turns a shot towards the player and points its speed that way */
static __inline__ void turnShot(HomingShot *obj, Vec3 *pos)
{
    Vec3 angle;

    func_80078A9C(&angle, pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x199);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x199);
    updateSpin(&obj->spin, 0x199);
    func_8007897C(&obj->motion.speed, 0x6AAAAA, obj->spin.pos.x, obj->spin.pos.y);
}

static __inline__ void moveFreely(Motion *m)
{
    s32 x = m->accel.x;
    s32 y = m->accel.y;
    s32 z = m->accel.z;

    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x += x;
    m->speed.y += y;
    m->speed.z += z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
}

/* the newest point takes the place of the oldest one */
static __inline__ void addTrailPoint(HomingShot *obj, Trail *trail)
{
    Vec3 *point;

    if (--obj->trail.index < 0)
    {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

/* moves all points but the newest with the scenery */
static __inline__ void scrollTrail2(HomingShot *obj, Trail *trail, s32 scroll)
{
    s32 i = 0;

    if (i < obj->trail.count << obj->trail.shift)
    {
        do
        {
            if (i != trail->index)
            {
                Vec3 *point = (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);

                point->z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

static __inline__ void showShot(HomingShot *obj)
{
    Glow *glow = &obj->glow;
    Obj20 *list;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2))
    {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

void func_80136EC0(HomingShot *obj)
{
    Vec3 *pos;

    switch (obj->state)
    {
    case 0:
        obj->state = 1;
        obj->timer = 6;
        obj->visible = 1;
        obj->moving = 1;
        /* fallthrough */
    case 1:
        pos = &obj->motion.pos;
        turnShot(obj, pos);
        obj->timer--;
        if ((u8) obj->glow.unk1 == 1)
        {
            explodeShot(obj);
            hideShot(obj, 7, 1);
        }
        else if (!isInArea(D_8009C030, pos))
        {
            hideShot(obj, 16, 2);
        }
        else if (obj->timer < 0)
        {
            hideShot(obj, 7, 1);
        }
        break;
    case 2:
        if (!isInArea(D_8009C030, &obj->motion.pos))
        {
            obj->timer = 0;
        }
        if (--obj->timer < 0)
        {
            obj->timer = 16;
            obj->state++;
        }
        break;
    case 3:
        obj->trail.age++;
        if (--obj->timer < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->moving != 0)
    {
        moveFreely(&obj->motion);
        addTrailPoint(obj, &obj->trail);
        obj->motion.pos.z += D_8009C030->unk4C;
        scrollTrail2(obj, &obj->trail, D_8009C030->unk4C);
    }
    if (obj->visible != 0)
    {
        showShot(obj);
    }
}
#else
INCLUDE_ASM("asm/s10/nonmatchings/homing", func_80136EC0);
#endif

void func_8013736C(Obj8C *arg0)
{
    if (arg0->unk88 != 0)
    {
        func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    }
}

void func_801373A8(S10Obj_801373A8 *arg0)
{
    func_8007A6BC(arg0->unk70);
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 on, void *owner)
{
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = on;
    lock->unk3C = on;
}

static __inline__ void initCoreGlow(S10Core *obj, s32 size, s32 strength)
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

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, Matrix *m)
{
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL)
    {
        func_80065954(locks, defs, count, m);
    }
}

void func_801373CC(void *arg0)
{
    s32 i;
    S10Core *obj = func_8007A198(arg0, sizeof(S10Core), func_801376C4, func_80138D8C, 0);

    D_801397CC = (S10Obj_801397CC *) obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80123CFC.x;
    obj->motion.pos.y = D_80123CFC.y;
    obj->motion.pos.z = D_80123CFC.z;
    obj->motion.pos.z += D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->unk4AC = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    initCoreGlow(obj, 0x800, 0);
    for (i = 0; i < 14; i++)
    {
        setupLock(&obj->locks[i], &obj->points[i], 0xB400, 1, obj);
    }
    placeLocks(obj->points, obj->locks, D_80123C08, D_80123C78, 14, &obj->matrix);
    func_8003B7A8(obj->node, &obj->motion.pos, 0x3000);
    obj->color[0].accel = 0;
    obj->color[0].speed = 0;
    obj->color[0].value = 0x800;
    obj->color[1].accel = 0;
    obj->color[1].speed = 0;
    obj->color[1].value = 0x1000;
    obj->color[2].accel = 0;
    obj->color[2].speed = 0;
    obj->color[2].value = 0x800;
    obj->health = 0x5DC;
    obj->visible = 1;
    obj->unk4EC = 0;
    obj->unk4F0 = 0;
    obj->unk4F4 = 0;
    obj->unk4F8 = 1;
    obj->unk4FC = 0;
    obj->unk500 = 0;
    obj->unk504 = 0;
    obj->unk508 = 0;
    obj->unk50C = 0;
    countSpawn();
    setFlag0();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
}

static __inline__ void linkCoreGlow(S10Core *obj)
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

static __inline__ void placeCore(S10Core *obj, s32 x, s32 y, s32 z)
{
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void blastCore(S10Core *obj, s32 index)
{
    playCoreSoundCycle(&obj->motion.pos, 2, 3);
    func_80064F04((s32) obj, (s32) &obj->points[index], (s32) D_8001567C, 0x1A);
    func_8005C0A4(obj, &obj->points[index], D_80123CE8);
    setBossGauge(D_8009C054, obj->health -= obj->locks[index].damage);
}

void func_801376C4(S10Core *obj)
{
    s32 i;

    if (obj->health > 0)
    {
        Glow *glow = &obj->glow;

        switch (obj->glow.unk1)
        {
        case 2:
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            obj->unk500 = 3;
            setBossGauge(D_8009C054, obj->health);
            if (obj->health <= 0)
            {
                for (i = 0; i < 14; i++)
                {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            break;
        }
        for (i = 0; i < 14; i++)
        {
            switch (obj->locks[i].unk1)
            {
            case 7:
                if (obj->unk4F8 == 0)
                {
                    blastCore(obj, i);
                }
                else
                {
                    obj->unk4FC = 0x1E;
                    func_80136C98(obj, &obj->points[i]);
                    playHitSoundAt(&obj->points[i], 0, 0);
                }
                break;
            case 8:
                blastCore(obj, i);
                break;
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0; i < 14; i++)
            {
                unlockTarget(&obj->locks[i]);
            }
            obj->unk4EC = 1;
            obj->unk4F0 = 0;
        }
    }
    switch (obj->unk4EC)
    {
    case 0:
        func_80137F28(obj);
        break;
    case 1:
        func_801386E4(obj);
        break;
    }
    stepChannel(obj->color[0]);
    stepChannel(obj->color[1]);
    stepChannel(obj->color[2]);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeCore(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80123C08, D_80123C78, 14, &obj->matrix);
    if (obj->health > 0)
    {
        linkCoreGlow(obj);
        for (i = 0; i < 14; i++)
        {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 randomWait(void)
{
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 13) + 0x78;
}

static __inline__ void pullCore(S10Core *obj, s32 offset)
{
    s32 depth = D_8009C064->unk3C + offset;

    obj->motion.accel.z += (depth - obj->motion.pos.z) * 4;
}

void func_80137F28(S10Core *obj)
{
    s32 i;

    switch (obj->unk4F0)
    {
    case 0:
        obj->unk508 = 0;
        obj->unk4F0++;
        obj->unk4F4 = ((s32) ((nextRandom() >> 0x10) * 15) >> 15) + 0x78;
    case 1:
        pullCore(obj, 0x2000);
        if (--obj->unk4F4 < 0)
        {
            obj->unk4F4 = randomWait();
            obj->unk4F0++;
        }
        break;
    case 2:
        pullCore(obj, 0x3000);
        if (--obj->unk4F4 < 0)
        {
            obj->unk4F4 = randomWait();
            obj->unk4F0--;
        }
        break;
    }
    obj->spin.accel.x += 0x143A27;
    obj->spin.accel.y += 0x143A27;
    obj->spin.accel.z += 0x143A27;
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
    if (obj->unk500 > 0)
    {
        obj->color[0].accel += fadeTo(0xB33, obj->color[0].value, 0x333);
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x333);
        obj->color[2].accel += pullBack(obj->color[2].value, 0x333);
        obj->unk500--;
    }
    else
    {
        if (obj->unk4FC > 0)
        {
            obj->color[0].accel += fadeTo(0x333, obj->color[0].value, 0x666);
            obj->color[1].accel += fadeTo(0xB33, obj->color[1].value, 0x666);
            obj->color[2].accel += fadeTo(0xB33, obj->color[2].value, 0x666);
            obj->unk4FC--;
        }
        else
        {
            obj->color[0].accel += pullBack(obj->color[0].value, 0x199);
        }
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x199);
        obj->color[2].accel += fadeTo(0x800, obj->color[2].value, 0x199);
    }
    if (obj->health < 0x51D)
    {
        if (obj->unk50C > 0)
        {
            obj->unk50C--;
            if ((obj->unk50C & 0x1F) == 0)
            {
                func_80134ED0(obj, &obj->motion.pos, nextRandom());
            }
        }
        else if (((nextRandom() >> 0x10) & 0x7F) == 0)
        {
            obj->unk50C = 0x78;
        }
    }
    if (obj->unk508 > 0)
    {
        obj->unk508--;
    }
    else if (obj->health < 0x465 && obj->unk504 <= 0)
    {
        for (i = 0; i < 8; i++)
        {
            func_80135B70(obj, &obj->motion.pos, &obj->unk4AC, i);
            obj->unk504++;
        }
        playSoundAt(&obj->motion.pos, 0, 1);
    }
    obj->unk4AC += 0x2222222;
}

static __inline__ s32 randomLock(void)
{
    return (s32) ((nextRandom() >> 0x10) * 7) >> 15;
}

void func_801386E4(S10Core *obj)
{
    switch (obj->unk4F0)
    {
    case 0:
        emptyGauge(D_8009C054);
        countKill();
        D_8009C048.unk0 += 0x4E20;
        obj->unk4F0++;
        obj->unk4F4 = 0x78;
    case 1:
        pullCore(obj, -0x2000);
        obj->spin.accel.x += 0x205D0;
        obj->spin.accel.y += 0x205D0;
        obj->spin.accel.z += 0x205D0;
        if (((nextRandom() >> 0x10) & 3) == 0)
        {
            s32 index = randomLock();

            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, &obj->points[index], (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj, &obj->points[index], D_80123CE8);
        }
        obj->color[0].accel += pullBack(obj->color[0].value, 4);
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 4);
        obj->color[2].accel += fadeTo(0x800, obj->color[2].value, 4);
        if (--obj->unk4F4 < 0)
        {
            obj->unk4F4 = 0x96;
            obj->unk4F0++;
            clearFlag0();
        }
        break;
    case 2:
        obj->spin.accel.x += 0x28744E;
        obj->spin.accel.y += 0x28744E;
        obj->spin.accel.z += 0x28744E;
        obj->color[0].accel += fadeTo(0x1000, obj->color[0].value, 4);
        obj->color[1].accel += pullBack(obj->color[1].value, 4);
        obj->color[2].accel += pullBack(obj->color[2].value, 4);
        obj->motion.accel.z -= 0x8E38E;
        if (--obj->unk4F4 < 0)
        {
            obj->unk4F4 = 0x3C;
            obj->unk4F0++;
            func_8003B7D8(obj->node);
            obj->visible = 0;
        }
        break;
    case 3:
        if (--obj->unk4F4 < 0)
        {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
}

void func_80138D8C(S10FlareRing *obj)
{
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);
    s32 i;

    if (obj->visible != 0)
    {
        pushTranslateFar(&obj->pos);
        if (!isOutOfView(0x1000))
        {
            func_80077CE0(D_8009C010, obj->mtx);
            pushRenderMode(tpage, clut, 0x40, 0x4000);
            setRenderPackedSemi((((obj->color[2].value >> 4) & 0xFF) << 16) |
                                (((obj->color[1].value >> 4) & 0xFF) << 8) |
                                ((obj->color[0].value >> 4) & 0xFF));
            func_8006ACD4(D_8009C03C + 0x1FD2C, 0);
            popRenderState();
        }
        popMatrix();
        for (i = 0; i < 14; i++)
        {
            drawShadow(&obj->shadows[i]);
        }
        func_801240A0(&D_80123D08, &obj->pos);
    }
}

void func_80139200(void)
{
    s32 temp_v0;

    temp_v0 = D_801397CC->unk504 - 1;
    D_801397CC->unk504 = temp_v0;
    if (temp_v0 <= 0)
    {
        if (D_800A7C34 != 0)
        {
            D_801397CC->unk508 = 0xF;
            return;
        }
        D_801397CC->unk508 = 0x3C;
    }
}

s32 func_8013924C(void)
{
    return D_801397CC->unk4E4 > 0;
}

void func_80139264(void)
{
}

void func_8013926C(void *arg0)
{
    func_801373CC(arg0);
}

void func_8013928C(void *arg0)
{
    func_80056ED8(arg0);
}

void func_801392AC(void *arg0)
{
    func_80129014(arg0);
}

void func_801392CC(void *arg0)
{
    func_801344B4(arg0);
}

void func_801392EC(void *arg0)
{
    func_8012799C(arg0);
}

void func_8013930C(void *arg0)
{
    func_80130598(arg0);
}

u8 D_80123C08[112] IN_RODATA = {
    103, 253, 128, 251, 61,  3,   0,   0,   153, 2,   128, 251, 61,  3,  0,   0,   103, 253, 128,
    251, 195, 252, 0,   0,   153, 2,   129, 251, 195, 252, 0,   0,   50, 5,   0,   0,   195, 252,
    0,   0,   153, 2,   128, 4,   195, 252, 0,   0,   103, 253, 128, 4,  195, 252, 0,   0,   206,
    250, 0,   0,   195, 252, 0,   0,   0,   0,   0,   0,   134, 249, 0,  0,   206, 250, 0,   0,
    61,  3,   0,   0,   103, 253, 128, 4,   61,  3,   0,   0,   153, 2,  128, 4,   61,  3,   0,
    0,   0,   0,   0,   0,   122, 6,   0,   0,   50,  5,   0,   0,   61, 3,   0,   0,
};

u8 D_80123C78[112] IN_RODATA = {
    24,  248, 77,  242, 100, 2,   0,   0,   232, 7,   77,  242, 100, 2,   0,   0,   187, 253, 85,
    244, 76,  245, 0,   0,   43,  9,   79,  244, 19,  250, 0,   0,   133, 15,  0,   0,   29,  252,
    0,   0,   69,  2,   171, 11,  76,  245, 0,   0,   197, 246, 131, 7,   79,  245, 0,   0,   82,
    244, 217, 251, 228, 245, 0,   0,   0,   0,   0,   0,   0,   240, 0,   0,   47,  240, 0,   0,
    100, 2,   0,   0,   24,  248, 179, 13,  100, 2,   0,   0,   232, 7,   179, 13,  100, 2,   0,
    0,   0,   0,   0,   0,   0,   16,  0,   0,   182, 14,  232, 253, 237, 5,   0,   0,
};

u8 D_80123CE8[20] IN_RODATA = { 0, 128, 128, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225 };

Vec3 D_80123CFC IN_RODATA = { 0, 0, 0x00010000 };

FlatSprite D_80123D08 IN_RODATA = { 0x2C808080, 0x37A80000,     0x000A003F,  16128,
                                    16191,      { -768, -768 }, { 768, 768 } };

s32 D_80123D24[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };
