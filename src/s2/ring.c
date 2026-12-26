#include "common.h"
#include "ring.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_80122FD4[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80122FE0[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80122FE8[8] IN_RODATA = { 0, 0, 0, 0, 0, 5, 0, 0 };

u8 D_80122FF0[8] IN_RODATA = { 0, 0, 0, 0, 0, 253, 0, 0 };

static __inline__ void setRingPoint(s16 *x, s16 *y, s32 sine, s32 cosine, s32 radius)
{
    cosine *= radius;
    sine *= radius;
    *x = cosine >> 12;
    *y = sine >> 12;
}

/* ring of 16 quads seen from its axis, from one radius to another, that fades outwards */
void func_80130D00(Vec3 *center, s32 inner, s32 outer)
{
    RingScratch *s;
    s32 sine;
    s32 cosine;
    s32 sine2;
    s32 cosine2;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    RING_INNER = inner;
    RING_OUTER = outer;
    RING_DISTANCE = center->z;
    s = RING_SCRATCH;
    s->center.x = center->x + ((Vec3 *) &D_800A7D18)->x;
    RING_Y = center->y + ((Vec3 *) &D_800A7D18)->y;
    RING_Z = center->z + ((Vec3 *) &D_800A7D18)->z;
    pushTranslateFarXYZ(s->center.x, RING_Y, RING_Z);
    if (isFarOutOfView(outer))
    {
        popMatrix();
        return;
    }
    loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->innerColor = 0x3A102430;
    s->height = 0xE0;
    s->outerColor = 0x3A000000;
    sinCos(&sine, &cosine, func_8007A938((s16) (0x1BE6000 / s->distance)));
    s->innerZ = -(s->inner * sine) >> 12;
    s->innerRadius = s->inner * cosine >> 12;
    s->outerRadius = s->outer * cosine >> 12;
    s->outerZ = -(s->outer * sine) >> 12;
    s->lastInner.vx = s->innerRadius;
    s->lastInner.vy = 0;
    s->lastOuter.vx = s->outerRadius;
    s->lastOuter.vy = 0;
    s->angle = 0;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 15; i >= 0; i--)
    {
        s->angle += 0x10000000;
        sinCos(&sine2, &cosine2, s->angle);
        setRingPoint(&s->nextInner.vx, &s->nextInner.vy, sine2, cosine2, s->innerRadius);
        setRingPoint(&s->nextOuter.vx, &s->nextOuter.vy, sine2, cosine2, s->outerRadius);
        gte_ldvertex0(&s->lastInner, &s->innerZ);
        gte_ldvertex1(&s->lastOuter, &s->outerZ);
        gte_ldvertex2(&s->nextInner, &s->innerZ);
        gte_rtpt();
        *(s32 *) &s->lastInner = *(s32 *) &s->nextInner;
        *(s32 *) &s->lastOuter = *(s32 *) &s->nextOuter;
        gte_stsxy3c(s->corners);
        gte_ldvertex0(&s->nextOuter, &s->outerZ);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue) w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        *(s32 *) &prim->x0 = w0;
        *(s32 *) &prim->x1 = w1;
        *(s32 *) &prim->x2 = w2;
        *(s32 *) &prim->x3 = w3;
        w0 = s->innerColor;
        w1 = s->outerColor;
        *(s32 *) &prim->r0 = w0;
        *(s32 *) &prim->r1 = w1;
        *(s32 *) &prim->r2 = w0;
        *(s32 *) &prim->r3 = w1;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x84, prim, 8);
        }
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x84, mode, 1);
    }
}

void func_801315F4(void *arg0, Vec3 *arg1, S2Obj_801315F4 *arg2)
{
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801318BC, func_80131A24, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 5;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x100;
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
    func_8007A030((&temp_v0->unk24), -0x300, arg2->unk0, arg2->unk4);
    if (D_800A7C34 != 0)
    {
        func_8007897C((Vec3 *) &sp18, 0x500000, arg2->unk0, arg2->unk4);
    }
    else
    {
        func_8007897C((Vec3 *) &sp18, 0x280000, arg2->unk0, arg2->unk4);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80131734(void *arg0, Vec3 *arg1, s32 arg2)
{
    Obj4C *temp_v0;
    void *vel;
    void *dir;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801318BC, func_80131A24, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 5;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x100;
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
    vel = &temp_v0->vel;
    dir = &temp_v0->unk24;
    gte_SetRotMatrix(arg2);
    gte_ldv0(D_80122FF0);
    gte_rtv0();
    gte_stsv(dir);
    if (D_800A7C34 != 0)
    {
        func_80079F48(vel, D_80122FE8, (void *) arg2);
    }
    else
    {
        func_80079F48(vel, D_80122FE0, (void *) arg2);
    }
    temp_v0->vel.x <<= 0xC;
    temp_v0->vel.y <<= 0xC;
    temp_v0->vel.z <<= 0xC;
    temp_v0->unk2C = 0x3C;
}

void func_801318BC(Obj4C *arg0)
{
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0)
    {
        SoundState *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80122FD4);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = &D_800A7C20;
        if (snd->disabled == 0)
        {
            func_8008B978(snd->banks[0], 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0)
    {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2))
    {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_80131A24(Obj4C *arg0)
{
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}
