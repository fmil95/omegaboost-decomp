#include "common.h"
#include "snake.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_801201F4[36] IN_RODATA = {
    3, 0, 128,  0, 0, 0, 4096, 4096, 4096, 204, 204, 204, 4096, 4096, 4096, 256, 0, 4,
    3, 0, -125, 0, 0, 0, 4096, 4096, 4096, 204, 204, 204, 4096, 4096, 4096, 0,   4, 8,
};

s32 D_80120284[17] IN_RODATA = { 0x00010000, 1, 0, 0, -254, 0, 0, 254, 0, 0, 0, 0, 0, 0, 20, 4, 4 };

s32 D_801202C8[16] IN_RODATA = {
    0xFF80FF7D, 0,     0x0080FF7D, 0,     0xFF80007C, 0,     0x0080007C, 0,
    0xFF80FF7D, 65534, 0x0080FF7D, 65534, 0xFF80007C, 65534, 0x0080007C, 65534,
};

s32 D_80120308[16] IN_RODATA = {
    0xFFDCFFDC, 36,    0x0024FFDC, 36,    0xFFDC0024, 36,    0x00240024, 36,
    0xFFDCFFDC, 65500, 0x0024FFDC, 65500, 0xFFDC0024, 65500, 0x00240024, 65500,
};

s32 D_80120348[12] IN_RODATA = {
    0x00050004, 0x00010000, 0x00010000, 0x00030002, 0x00030002, 0x00070006,
    0x00070006, 0x00050004, 0x00040006, 2,          0x00070005, 0x00030001,
};

u8 D_80120378[32] IN_RODATA = {
    8, 0, 2,  0,   0,  0, 0,  0,   6,   0, 1,  0,   200, 2, 18, 128,
    8, 3, 18, 128, 72, 3, 18, 128, 244, 1, 18, 128, 132, 2, 18, 128,
};

u8 D_80120398[12] IN_RODATA = { 0 };

const char D_801203A4[] IN_RODATA = "(%4d)\n";

const char D_801203AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801203BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801203D0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203E8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203FC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120410[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

void func_80124768(void *arg0, S9Shape *shape, Vec3 *pos, Vec3 *arg3, s32 arg4)
{
    s32 i;
    Vec3 *src;
    S9Body_80124768 *obj;

    obj = func_8007A104(arg0, sizeof(S9Body_80124768), func_801249F8, func_80124D10, func_801251E0);
    obj->count = shape->header->count;
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->unk10.x = arg3->x;
    obj->unk10.y = arg3->y;
    obj->unk10.z = arg3->z;
    obj->data = shape->header->data;
    obj->pieces = func_8007A53C(obj->count * sizeof(S9Piece));
    src = shape->points;
    for (i = 0; i < obj->count; i++)
    {
        S9Piece *piece = (S9Piece *) (i * sizeof(S9Piece) + (s32) obj->pieces);
        s32 angle;
        piece->x = src->x;
        piece->y = src->y;
        piece->z = src->z;
        if (D_8009C030->unk40 != 0)
        {
            angle = ((nextRandom() >> 0x10) << 0xE) - 0x40000000;
        }
        else
        {
            angle = ((nextRandom() >> 0x10) << 0xF) - 0x40000000;
        }
        func_8007A030(&piece->speed, 0x80, angle, (nextRandom() >> 0x10) << 0x10);
        piece->unk1C = 1;
        piece->unk20 = -1;
        piece->spinX = (nextRandom() >> 0x1B) - 0x10;
        piece->spinY = (nextRandom() >> 0x1B) - 0x10;
        src++;
    }
    obj->unk24 = arg4;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 57 instructions are in another order or use other registers */
static __inline__ void addPacked(SVec4 *a, SVec4 *b)
{
    s32 xy = *(s32 *) &a->x;
    s32 step = *(s32 *) &b->x;
    s32 y = (xy >> 0x10) + (step >> 0x10);
    s32 x = (s16) xy + (s16) step;

    *(s32 *) &a->x = (y << 0x10) | (x & 0xFFFF);
    *(s32 *) &a->z = (a->z + b->z) & 0xFFFF;
}

static __inline__ void turnShard(S9Shard *shard)
{
    u32 angle = shard->angle;
    s32 x = (angle & 0x3FF) + shard->spinX;
    s32 y = ((angle << 0xC) >> 0x16) + shard->spinY;

    shard->angle = (angle & 0x3FF00000) | ((y & 0x3FF) << 0xA) | (x & 0x3FF);
}

void func_801249F8(S9Shatter *obj)
{
    S9Shard *piece;
    Vec3 *pos = &obj->pos;
    s32 i;

    for (i = 0; i < obj->count; i++)
    {
        piece = (S9Shard *) (i * sizeof(S9Shard) + (s32) obj->pieces);
        if (piece->visible != 0)
        {
            addPacked(&piece->pos, &piece->speed);
            turnShard(piece);
            if (piece->delay > 0 && --piece->delay <= 0)
            {
                func_80078014(SHARD_MATRIX, &obj->angle);
                SHARD_X = obj->pos.x;
                SHARD_Y = obj->pos.y;
                SHARD_Z = obj->pos.z;
                gte_SetRotMatrix(SHARD_MATRIX);
                gte_SetTransMatrix(SHARD_MATRIX);
                gte_ldv0(&piece->pos);
                gte_rtv0tr();
                gte_stlvnl(SHARD_POINT);
                func_80064F04(obj, (Vec3 *) SHARD_POINT, D_8001567C, 0x1A);
                playSoundCycleB(pos, 2, 3);
                piece->visible = 0;
            }
            if (D_8009C030->unk40 != 0)
            {
                piece->speed.y -= 5;
                if (piece->pos.y + pos->y < 0)
                {
                    piece->visible = 0;
                }
            }
            if (D_8009C030->unk48 != 0)
            {
                piece->pos.z += D_8009C030->unk4C / 2;
            }
        }
    }
    if (--obj->timer <= 0)
    {
        TASK(obj)->update = 0;
    }
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/snake", func_801249F8);
#endif

static __inline__ void spinMatrix(s32 angle)
{
    Matrix *m = D_8009C010;

    func_80078220(PSX_SPAD(0x1F800320), angle);
    func_80077CE0(m, PSX_SPAD(0x1F800320));
}

void func_80124D10(S9Limbs *obj)
{
    S9Model *model = obj->model;
    s32 i = 0;

    pushTranslateFar(&obj->pos);
    if (!isOutOfView(0x1000))
    {
        rotateMatrix(&obj->angle);
        while (model != NULL)
        {
            S9Joint *joint = (S9Joint *) (i * sizeof(S9Joint) + (s32) obj->joints);

            if (joint->visible != 0)
            {
                pushTranslate(joint);
                spinMatrix(joint->spin);
                func_80068FEC(model);
                popMatrix();
            }
            model = model->next;
            i++;
        }
    }
    popMatrix();
}

void func_801251E0(S9Obj_801251E0 *arg0)
{
    func_8007A6BC((void *) arg0->unk20);
}

/* the parts let go of the player's missiles and the snake blows up */
static __inline__ void explodeSnake(S9Snake *obj)
{
    func_80064F04(obj, &obj->parts[obj->head].motion.pos, D_80015A24, 0x34);
}

static __inline__ void steerPart(S9Slot *part, Vec3 *angle, s32 factor)
{
    Vec3 turn;

    turn.x = angle->x - part->spin.pos.x;
    turn.y = angle->y - part->spin.pos.y;
    turn.z = angle->z - part->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    part->spin.accel.x += turn.x;
    part->spin.accel.y += turn.y;
    part->spin.accel.z += turn.z;
}

static __inline__ void pushSnake(S9Snake *obj)
{
    Vec3 turn;
    S9Slot *parts;
    S9Slot *head;

    parts = obj->parts;
    head = &parts[obj->head];
    func_8007897C(&turn, 0x2AAAA, head->spin.pos.x, head->spin.pos.y);
    parts[0].motion.accel.x += turn.x;
    parts[0].motion.accel.y += turn.y;
    parts[0].motion.accel.z += turn.z;
    func_8007897C(&turn, 0x1C71C, head->spin.pos.x, head->spin.pos.y);
    parts[1].motion.accel.x += turn.x;
    parts[1].motion.accel.y += turn.y;
    parts[1].motion.accel.z += turn.z;
}

static __inline__ void twistSnake(S9Snake *obj)
{
    s32 id = randomBelow(obj->def->partCount);
    S9Slot *parts = obj->parts;

    kickX(&parts[id].spin.accel, randomTorque());
    kickY(&parts[id].spin.accel, randomTorque());
    kickZ(&parts[id].spin.accel, randomTorque());
}

void func_80125204(S9Snake *obj)
{
    Vec3 kick;
    Vec3 shove;
    S9Slot *part;
    SoundState *snd;
    s32 i;

    if (obj->health > 0)
    {
        snd = &D_800A7C20;
        part = obj->parts;
        for (i = 0;; part++, i++)
        {
            Lock *lock = &part->lock;

            if (i >= obj->def->partCount)
            {
                break;
            }
            switch (part->box.unk1)
            {
            case 2:
                func_800735E0(lock->owner, part->box.unk8, D_80017058);
                playCycleFrom(snd, &part->motion.pos, 1, 4);
                kick.x = randomPush();
                kick.y = randomPush();
                kick.z = randomPush();
                part->spin.accel.x += kick.x;
                part->spin.accel.y += kick.y;
                part->spin.accel.z += kick.z;
                obj->health -= part->box.unk6;
                break;
            case 1:
                obj->health = 0;
                break;
            }
            if (lock->unk1 != 0)
            {
                func_80064F04(lock->owner, &part->motion.pos, D_80015A24, 0x34);
                playCycleFrom(snd, &part->motion.pos, 2, 3);
                shove.x = randomShove();
                shove.y = randomShove();
                shove.z = randomShove();
                part->spin.accel.x += shove.x;
                part->spin.accel.y += shove.y;
                part->spin.accel.z += shove.z;
                obj->health -= lock->damage;
            }
        }
        if (obj->health <= 0)
        {
            for (i = 0, part = obj->parts;; i++, part++)
            {
                Lock *lock = &part->lock;

                if (i >= obj->def->partCount)
                {
                    break;
                }
                unlockSlot(lock);
            }
            explodeSnake(obj);
            D_8009C048.unk0 += 0xFA0;
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->step)
    {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
        /* fallthrough */
    case 1:
    {
        Vec3 angle;
        S9Slot *head = &obj->parts[obj->head];

        func_80078A9C(&angle, &head->motion.pos, &D_8009C064->pos);
        steerPart(head, &angle, 0x333);
        pushSnake(obj);
        if (--obj->timer < 0)
        {
            S9Slot *link;

            for (i = 0, link = obj->parts;; i++, link++)
            {
                Lock *lock = &link->lock;

                if (i >= obj->def->partCount)
                {
                    break;
                }
                unlockSlot(lock);
            }
            explodeSnake(obj);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    }
    twistSnake(obj);
    func_8004CE7C(obj, obj->health > 0);
}

void func_80125B18(void *arg0, void *arg1)
{
    S9Obj_80125204 *temp_v0;
    S9Part *part;
    s32 i;

    temp_v0 = func_8007A104(arg0, sizeof(S9Obj_80125204), func_80125204, func_80125BD4, func_80125BF8);
    func_8004CD58(temp_v0, D_80120378, temp_v0);
    func_8004CBAC(temp_v0, arg1, D_80120398);
    part = temp_v0->parts;
    i = 0;
    while (1)
    {
        if (i >= temp_v0->def->partCount)
        {
            break;
        }
        part->unk64 = 100;
        part++;
        i++;
    }
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk1C = 0x32;
}

void func_80125BD4(void *arg0)
{
    func_8004CF44(arg0, 0x208090);
}

void func_80125BF8(void *arg0)
{
    func_8004CE44(arg0);
}

/* gives a matrix to the GTE, shifted right so that the translation fits */
static __inline__ void loadShifted(Matrix *m)
{
    s32 far = m->t[2];
    s32 zeros;
    s32 shift;

    gte_ldlzc(far);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    NOTE_SHIFT(shift)
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
}

static __inline__ void rotateSpritePos(s32 shift)
{
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vx = SPRITE_REL_X >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vy = SPRITE_REL_Y >> shift;
    ((SVECTOR *) PSX_SPAD(0x1F80036C))->vz = SPRITE_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(PSX_SPAD(0x1F80036C));
    gte_rtv0();
}

void func_80125C18(FlatSprite *sprite, Vec3 *pos)
{
    SpriteScratch *s = (SpriteScratch *) PSX_SPAD(0x1F800000);
    Matrix *m = D_8009C010;
    POLY_FT4 *prim;
    s32 a, b;
    s32 zeros;
    s32 shift;
    u32 uv0, uv1, uv2;
    u32 w0, w1, w2, w3;
    s32 z;
    u8 *ot;

    SPRITE_REL_X = pos->x - m->t[0];
    SPRITE_REL_Y = pos->y - m->t[1];
    SPRITE_REL_Z = pos->z - m->t[2];
    a = SPRITE_REL_X;
    if (a < 0)
    {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0)
    {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    rotateSpritePos(shift);
    s->matrix.m[0] = 0x1000;
    s->matrix.m[1] = 0;
    s->matrix.m[2] = 0x1000;
    s->matrix.m[3] = 0;
    s->matrix.m[4] = 0x1000;
    gte_stlvnl(s->matrix.t);
    s->matrix.t[0] <<= shift;
    s->matrix.t[1] <<= shift;
    s->matrix.t[2] <<= shift;
    s->depth = s->matrix.t[2];
    if (s->depth < D_8009C084 >> 1)
    {
        return;
    }
    loadShifted(&s->matrix);
    prim = (POLY_FT4 *) D_8009C08C;
    gte_ldvxy0(&sprite->topLeft);
    gte_ldVZ0(0);
    gte_ldvxy1(&sprite->bottomRight);
    gte_ldvz1(0);
    gte_rtpt();
    uv0 = sprite->uv0;
    uv1 = sprite->uv1;
    uv2 = sprite->uv2;
    *(u32 *) &prim->u0 = uv0;
    *(u32 *) &prim->u1 = uv1;
    *(u32 *) &prim->u2 = uv2;
    gte_stsxy0(&s->corners[0]);
    gte_stsxy1(&s->corners[3]);
    s->corners[1].vx = s->corners[3].vx;
    s->corners[1].vy = s->corners[0].vy;
    s->corners[2].vx = s->corners[0].vx;
    s->corners[2].vy = s->corners[3].vy;
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    w0 = sprite->color;
    w1 = sprite->uv3;
    *(u32 *) &prim->r0 = w0;
    *(u32 *) &prim->u3 = w1;
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    if (s->depth < 0)
    {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000)
    {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400)
    {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}
