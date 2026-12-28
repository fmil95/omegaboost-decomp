#include "common.h"
#include "ship_camera.h"
#include "globals.h"
#include "math.h"
#include "model.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

const Vec3 D_800155B8 = { 0, 0x0001C71C, 0 };

const char D_800155C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800155D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800155E8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80015600[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80015614[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80015628[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80015640[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80015650[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80015664[] IN_RODATA = "primitive : %d, %xh\n";

const u8 D_8001567C[936] = {
#include "assets/main/D_8001567C.inc"
};

const u8 D_80015A24[1872] = {
#include "assets/main/D_80015A24.inc"
};

const s32 D_80016174[234] = {
#include "assets/main/D_80016174.inc"
};

const char D_8001651C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8001652C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016540[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016558[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8001656C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016580[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016598[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800165A8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800165BC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800165D4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800165E8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800165FC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BE14[] = "(%4d)\n";

char D_8009BE1C[] = "(%4d)\n";

char D_8009BE24[] = "(%4d)\n";

char D_8009BE2C[] = "(%4d)\n";

s32 D_80097E98[6] = { 9, 11, 12, 13, 10, 0 };

UnlockRule D_80097EB0[6] = { { 3, 3, 60, 3 }, { 0, 3, 0, 3 },  { 0, 3, 90, 3 },
                             { 1, 3, 0, 3 },  { 1, 3, 90, 3 }, { 0 } };

s32 D_80097EC8[11] = { 11, 10, 13, 18, 16, 17, 12, 14, 15, 9, 0 };

UnlockRule D_80097EF4[11] = {
    { 3, 3, 50, 3 }, { 3, 3, 60, 3 }, { 3, 3, 60, 3 }, { 3, 3, 60, 3 }, { 0, 3, 0, 3 }, { 0, 2, 0, 3 },
    { 0, 2, 90, 3 }, { 1, 3, 0, 3 },  { 1, 2, 0, 3 },  { 1, 2, 90, 3 }, { 0 },
};

/* the transpose of a rotation is its inverse */
static __inline__ void transposeInPlace(ShipCamera *obj)
{
    s32 b = obj->mtx.m[1];
    s32 d = obj->mtx.m[3];

    obj->mtx.m[1] = (u16) d | (obj->mtx.m[0] & 0xFFFF0000);
    obj->mtx.m[0] = (u16) obj->mtx.m[0] | (b & 0xFFFF0000);
    obj->mtx.m[3] = (u16) b | (obj->mtx.m[2] & 0xFFFF0000);
    obj->mtx.m[2] = (u16) obj->mtx.m[2] | (d & 0xFFFF0000);
}

void func_80062FA8(void *arg0)
{
    ShipCamera *obj = func_8007A198(arg0, 0x8C, func_800630B4, 0, 0);

    D_8009C034 = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->turn.accel.x = 0;
    obj->turn.accel.y = 0;
    obj->turn.accel.z = 0;
    obj->turn.speed.x = 0;
    obj->turn.speed.y = 0;
    obj->turn.speed.z = 0;
    obj->turn.pos.x = 0;
    obj->turn.pos.y = 0;
    obj->turn.pos.z = 0;
    obj->place.x = 0;
    obj->place.y = 0;
    obj->place.z = 0;
    obj->angle.x = 0;
    obj->angle.y = 0;
    obj->angle.z = 0;
    obj->unk64 = 0;
    obj->unk60 = 0;
    obj->unk68 = 0;
    func_80078014((MATRIX *) &obj->mtx, &obj->turn.pos);
    transposeInPlace(obj);
}

void func_800630B4(ShipCamera *camera)
{
    Vec3 steer;

    func_8007897C(&camera->place, -0x1400, D_8009C064->unk60, D_8009C064->unk64);
    camera->place.x += D_8009C064->pos.x;
    camera->place.y += D_8009C064->pos.y;
    camera->place.z += D_8009C064->pos.z;
    if (D_8009C064->unk168 == 0)
    {
        Vec3 push;

        func_80079C58(&push, (Vec3 *) &D_800155B8, (Vec3 *) &D_8009C064->unk60);
        camera->motion.accel.x += push.x;
        camera->motion.accel.y += push.y;
        camera->motion.accel.z += push.z;
    }
    {
        Vec3 pull;
        s32 factor = 0x66;

        pull.x = -camera->motion.pos.x;
        pull.y = -camera->motion.pos.y;
        pull.z = -camera->motion.pos.z;
        pull.x = times(pull.x, factor);
        pull.y = times(pull.y, factor);
        pull.z = times(pull.z, factor);
        camera->motion.accel.x += pull.x;
        camera->motion.accel.y += pull.y;
        camera->motion.accel.z += pull.z;
    }
    {
        Vec3 pull;
        s32 factor = 0xCC;

        pull.x = -camera->turn.pos.x;
        pull.y = -camera->turn.pos.y;
        pull.z = -camera->turn.pos.z;
        pull.x = scaleFixed(pull.x, factor);
        pull.y = scaleFixed(pull.y, factor);
        pull.z = scaleFixed(pull.z, factor);
        camera->turn.accel.x += pull.x;
        camera->turn.accel.y += pull.y;
        camera->turn.accel.z += pull.z;
    }
    steer.x = 0;
    steer.y = 0;
    steer.z = 0;
    steer.x -= ((Pilot *) D_8009C064)->steer.x;
    steer.y -= ((Pilot *) D_8009C064)->steer.y;
    steer.z -= ((Pilot *) D_8009C064)->steer.z;
    steer.x -= ((Pilot *) D_8009C064)->force.x;
    steer.y -= ((Pilot *) D_8009C064)->force.y;
    steer.z -= ((Pilot *) D_8009C064)->force.z;
    steer.x -= ((Pilot *) D_8009C064)->unkD4.x;
    steer.y -= ((Pilot *) D_8009C064)->unkD4.y;
    steer.z -= ((Pilot *) D_8009C064)->unkD4.z;
    camera->motion.accel.x += steer.x;
    camera->motion.accel.y += steer.y;
    camera->motion.accel.z += steer.z;
    updateMotion(&camera->motion, 0x333);
    updateSpin(&camera->turn, 0x333);
    camera->place.x += camera->motion.pos.x;
    camera->place.y += camera->motion.pos.y;
    camera->place.z += camera->motion.pos.z;
    camera->angle.x = D_8009C064->unk60 + camera->turn.pos.x;
    camera->angle.y = D_8009C064->unk64 + camera->turn.pos.y;
    camera->angle.z = D_8009C064->unk68 + camera->turn.pos.z;
    {
        Vec3 aim;

        func_80078A9C(&aim, &camera->place, (Vec3 *) ((u8 *) D_8009C064 + 0x238));
        func_80078014((MATRIX *) &camera->mtx, &aim);
    }
    transposeInPlace(camera);
    if (camera->unk68 == 0)
    {
        if (D_800A7E90.unkC[3] != 0)
        {
            Player *player = (Player *) D_8009C064;

            D_800A7D18.unk0 = player->nozzles[3].unk3C.x;
            D_800A7D18.unk4 = player->nozzles[3].unk3C.y;
            D_800A7D18.unk8 = player->nozzles[3].unk3C.z;
            if (D_8009C064->unk13C != 0)
            {
                D_800A7D18.unkC = D_8009C064->unk8C;
                D_800A7D18.unk10 = D_8009C064->unk90;
                D_800A7D18.unk14 = D_8009C064->unk94;
            }
            else
            {
                D_800A7D18.unkC = D_8009C064->unk60;
                D_800A7D18.unk10 = D_8009C064->unk64;
                D_800A7D18.unk14 = D_8009C064->unk68;
            }
        }
        else
        {
            if (PAD_BUTTONS(D_8009C590[0]) & D_800A7960.unk1C)
            {
                Vec3 pos;
                Vec3 angle;

                func_8007897C(&pos, 0x1400, D_8009C064->unk60, D_8009C064->unk64);
                pos.x += D_8009C064->pos.x;
                pos.y += D_8009C064->pos.y;
                pos.z += D_8009C064->pos.z;
                D_800A7D18.unk0 = pos.x;
                D_800A7D18.unk4 = pos.y;
                D_800A7D18.unk8 = pos.z;
                angle.x = -camera->angle.x;
                angle.y = camera->angle.y + 0x80000000;
                angle.z = -camera->angle.z;
                D_800A7D18.unkC = angle.x;
                D_800A7D18.unk10 = angle.y;
                D_800A7D18.unk14 = angle.z;
            }
            else
            {
                D_800A7D18.unk0 = camera->place.x;
                D_800A7D18.unk4 = camera->place.y;
                D_800A7D18.unk8 = camera->place.z;
                D_800A7D18.unkC = camera->angle.x;
                D_800A7D18.unk10 = camera->angle.y;
                D_800A7D18.unk14 = camera->angle.z;
            }
            if (((PAD_BUTTONS(D_8009C590[0]) & D_800A7960.unk1C) &&
                 !(PAD_BUTTONS(D_8009C5A0[0]) & D_800A7960.unk1C)) ||
                (!(PAD_BUTTONS(D_8009C590[0]) & D_800A7960.unk1C) &&
                 (PAD_BUTTONS(D_8009C5A0[0]) & D_800A7960.unk1C)))
            {
                D_8009C01C = 1;
            }
        }
    }
}

void func_8006398C(s32 count, s32 extra, s32 stages)
{
    Obj5C *save = &D_800A7E20;
    s32 percent;
    s32 i;

    for (i = 0; i < stages; i++)
    {
        D_800A7E20.rankFlags[i] = 1;
    }
    for (i = 0; i < stages; i++)
    {
        D_800A7E20.stageFlags[i] = 1;
    }
    if (save->unk60 >= 0x13C680)
    {
        for (i = 0; i < 15; i++)
        {
            if (i != 10)
            {
                save->rankFlags[i] = 1;
            }
        }
        for (i = 0; i < 20; i++)
        {
            if (i != 9)
            {
                save->stageFlags[i] = 1;
            }
        }
    }
    percent = count * 100 / 0x1000;
    for (i = 0; i < sizeof(D_80097E98) / sizeof(D_80097E98[0]); i++)
    {
        UnlockRule *rule = &D_80097EB0[i];

        if ((rule->mode == 0 && save->unk28 != 0) || (rule->mode == 1 && save->unk2C != 0) || rule->mode == 3)
        {
            if ((rule->side == 2 && extra == 0) || rule->side == 3)
            {
                if (percent >= rule->percent)
                {
                    save->rankFlags[D_80097E98[i]] = 1;
                }
            }
        }
    }
    for (i = 0; i < sizeof(D_80097EC8) / sizeof(D_80097EC8[0]); i++)
    {
        UnlockRule *rule = &D_80097EF4[i];

        if ((rule->mode == 0 && save->unk28 != 0) || (rule->mode == 1 && save->unk2C != 0) || rule->mode == 3)
        {
            if ((rule->side == 2 && extra == 0) || rule->side == 3)
            {
                if (percent >= rule->percent)
                {
                    save->stageFlags[D_80097EC8[i]] = 1;
                }
            }
        }
    }
}

s32 func_80063BE0(void)
{
    Obj5C *settings = &D_800A7E20;
    s32 i;

    for (i = 0; i < 0xE; i++)
    {
        if (settings->rankFlags[i] == 0)
        {
            return 0;
        }
    }
    for (i = 0; i < 0x13; i++)
    {
        if (settings->stageFlags[i] == 0)
        {
            return 0;
        }
    }
    if (settings->unk28 == 0)
    {
        return 0;
    }
    return settings->unk2C != 0;
}

void func_80063C5C(void *arg0, s32 time)
{
    s32 *timer = func_8007A198(arg0, 4, func_80063D04, 0, 0);

    *timer = time;
}

void func_80063C98(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    DelayedCall *obj = func_8007A198(arg0, 0x10, func_80063D24, 0, 0);

    obj->parent = arg0;
    obj->func = (void (*)()) arg1;
    obj->arg = arg2;
    obj->timer = arg3;
}

void func_80063D04(s32 *timer)
{
    if (--*timer < 0)
    {
        TASK(timer)->update = 0;
    }
}

void func_80063D24(DelayedCall *arg0)
{
    if (--arg0->timer < 0)
    {
        arg0->func(arg0->parent, arg0->arg);
        TASK(arg0)->update = 0;
    }
}

static __inline__ void placeRandom(Star *point)
{
    point->x = ((nextRandom() >> 16) * 0x3000) >> 16;
    point->y = ((nextRandom() >> 16) * 0x3000) >> 16;
    point->z = ((nextRandom() >> 16) * 0x3000) >> 16;
    point->screen = 0;
    point->hidden = 1;
}

static __inline__ void moveBefore(Vec3 *pos, s32 length, Vec3 *angle)
{
    func_8007897C(pos, length, angle->x, angle->y);
    pos->x += angle[-1].x;
    pos->y += angle[-1].y;
    pos->z += angle[-1].z;
}

void func_80063D70(void *arg0)
{
    DustCloud *cloud = func_8007A198(arg0, sizeof(DustCloud), func_80064764, func_80063EF4, 0);
    s32 i;

    for (i = 0; i < 64; i++)
    {
        placeRandom(&cloud->points[i]);
    }
    D_8009C01C = 0;
    moveBefore(&cloud->pos, 0x2000, (Vec3 *) &D_800A7D18.unkC);
}

static __inline__ void drawStars(StarScratch *s, Star *stars)
{
    s32 i;
    Star *star;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgbc(0x52C0C0C0);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x3F; i >= 0; i--)
    {
        s32 fade;
        s32 depth;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit)
        {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        }
        else if (s->point.vx < -s->limit)
        {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit)
        {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        }
        else if (s->point.vy < -s->limit)
        {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit)
        {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        }
        else if (s->point.vz < -s->limit)
        {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        code = 0x52000000;
        gte_ldv0(&s->point);
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < SCREEN_LOW(s->width) || s->screen.vx > SCREEN_HIGH(s->width) || s->screen.vy < 0 || s->screen.vy > s->height)
        {
            goto hide;
        }
        if (star->hidden)
        {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        }
        else
        {
            if (s->last.vx < SCREEN_LOW(s->width) || s->last.vx > SCREEN_HIGH(s->width) || s->last.vy < 0 || s->last.vy > s->height)
            {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x80, prim, 4);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, mode, 1);
    }
}

void func_80063EF4(DustCloud *cloud)
{
    s32 x, y, z;
    s32 i;
    s32 reset;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    reset = D_8009C01C;
    D_8009C01C = 0;
    x = cloud->pos.x - STAR_CENTER_X;
    y = cloud->pos.y - STAR_CENTER_Y;
    z = cloud->pos.z - STAR_CENTER_Z;
    if (reset || !(abs(x) <= 0x2000 && abs(y) <= 0x2000 && abs(z) <= 0x2000))
    {
        for (i = 0; i < 0x40; i++)
        {
            hideStar(&cloud->points[i]);
        }
        clearMoved(STAR_SCRATCH);
    }
    else
    {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&cloud->pos, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x140;
    STAR_SCREEN_HEIGHT = 0xE0;
    drawStars(STAR_SCRATCH, cloud->points);
}

void func_80064764(void)
{
}

void func_8006476C(void *arg0, s32 arg1)
{
    s32 *obj = func_8007A198(arg0, 4, func_800647B0, func_800647B8, 0);

    *obj = arg1 + 0x10;
}

void func_800647B0(void)
{
}

void func_800647B8(s32 *arg0)
{
    func_8006F448(*arg0, 0, 0, 0);
}
