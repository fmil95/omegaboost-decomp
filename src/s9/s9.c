#include "common.h"
#include "s9.h"

s32 D_80120000 IN_RODATA = 12;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0;

s32 D_8012008C[20] IN_RODATA = {
    6352, 14944, 16236, 18088, 19220, 19968, 20716, 29468, 38220, 40160, 41420, 43104, 44044, 44984,
    46668, 50968, 55268, 56600, 57676, 58752,
};

u8 D_801200DC[16] IN_RODATA = "\\OBBGM1.XA;1";

const char D_801200EC[] IN_RODATA = "(%4d)\n";

const char D_801200F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120104[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120118[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120130[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120144[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120158[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120170[] IN_RODATA = "(%4d)\n";

const char D_80120178[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120188[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012019C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201B4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801201C8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801201DC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801201F4[36] IN_RODATA = {
    3, 0, 128, 0, 0, 0, 4096, 4096, 4096, 204, 204, 204, 4096, 4096, 4096, 256, 0, 4, 3, 0, -125, 0, 0, 0,
    4096, 4096, 4096, 204, 204, 204, 4096, 4096, 4096, 0, 4, 8,
};

s32 D_80120284[17] IN_RODATA = { 0x00010000, 1, 0, 0, -254, 0, 0, 254, 0, 0, 0, 0, 0, 0, 20, 4, 4 };

s32 D_801202C8[16] IN_RODATA = {
    0xFF80FF7D, 0, 0x0080FF7D, 0, 0xFF80007C, 0, 0x0080007C, 0, 0xFF80FF7D, 65534, 0x0080FF7D, 65534,
    0xFF80007C, 65534, 0x0080007C, 65534,
};

s32 D_80120308[16] IN_RODATA = {
    0xFFDCFFDC, 36, 0x0024FFDC, 36, 0xFFDC0024, 36, 0x00240024, 36, 0xFFDCFFDC, 65500, 0x0024FFDC, 65500,
    0xFFDC0024, 65500, 0x00240024, 65500,
};

s32 D_80120348[12] IN_RODATA = {
    0x00050004, 0x00010000, 0x00010000, 0x00030002, 0x00030002, 0x00070006, 0x00070006, 0x00050004,
    0x00040006, 2, 0x00070005, 0x00030001,
};

u8 D_80120378[32] IN_RODATA = {
    8, 0, 2, 0, 0, 0, 0, 0, 6, 0, 1, 0, 200, 2, 18, 128, 8, 3, 18, 128, 72, 3, 18, 128, 244, 1, 18, 128,
    132, 2, 18, 128,
};

u8 D_80120398[12] IN_RODATA = { 0 };

const char D_801203A4[] IN_RODATA = "(%4d)\n";

const char D_801203AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801203BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801203D0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801203E8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801203FC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120410[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120428[] IN_RODATA = "(%4d)\n";

const char D_80120430[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120440[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120454[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012046C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120480[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120494[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801204AC[10] IN_RODATA = {
    0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A408080, 0x3A306060, 0x3A204040,
    0x3A102020, 0x3A000000,
};

S9Obj_801204D4 D_801204D4 IN_RODATA = { { 172, 4, 18, 128 }, 0 };

const char D_801204DC[] IN_RODATA = "(%4d)\n";

const char D_801204E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801204F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120508[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120520[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120534[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120548[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120560[20] IN_RODATA = { 72, 88, 104, 36, 153, 0, 0, 0, 0, 4, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80120574[24] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_8012058C[36] IN_RODATA = {
    170, 170, 170, 42, 0, 0, 0, 96, 0, 0, 0, 0, 0, 64, 255, 255, 0, 0, 0, 0, 19, 29, 10, 0, 0, 0, 0, 0,
    153, 1, 0, 0, 240, 0, 1, 0,
};

u8 D_801205B0[16] IN_RODATA = { 41, 0, 0, 0, 255, 255, 255, 98, 30, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801205C0[20] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0 };

S9Obj_8012D0B0_3 *D_801375C8 = 0;

S9Obj_80137508 *D_801375CC = 0;

void func_80124528(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(3);
    func_8008A8E0(0x5A, 0x5A);
    playSoundB(4, 1);
    func_800769C0(D_801200DC, 6, 0xA9EC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    D_8009C06C = 0x390000;
    D_8009C060 = 0x60240000;
    D_8009C040 = 0;
    D_8009C042 = 0;
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006000C(arg0);
    func_801366CC(arg0);
    func_80071624(arg0, D_80121648);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    playSound(1, 1);
}

void func_80124708(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80124528);
}

void func_80124768(void *arg0, S9Shape *shape, Vec3 *pos, Vec3 *arg3, s32 arg4) {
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
    for (i = 0; i < obj->count; i++) {
        S9Piece *piece = (S9Piece *) (i * sizeof(S9Piece) + (s32) obj->pieces);
        s32 angle;
        piece->x = src->x;
        piece->y = src->y;
        piece->z = src->z;
        if (D_8009C030->unk40 != 0) {
            angle = ((nextRandom() >> 0x10) << 0xE) - 0x40000000;
        } else {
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
static __inline__ void addPacked(SVec4 *a, SVec4 *b) {
    s32 xy = *(s32 *) &a->x;
    s32 step = *(s32 *) &b->x;
    s32 y = (xy >> 0x10) + (step >> 0x10);
    s32 x = (s16) xy + (s16) step;

    *(s32 *) &a->x = (y << 0x10) | (x & 0xFFFF);
    *(s32 *) &a->z = (a->z + b->z) & 0xFFFF;
}

static __inline__ void turnShard(S9Shard *shard) {
    u32 angle = shard->angle;
    s32 x = (angle & 0x3FF) + shard->spinX;
    s32 y = ((angle << 0xC) >> 0x16) + shard->spinY;

    shard->angle = (angle & 0x3FF00000) | ((y & 0x3FF) << 0xA) | (x & 0x3FF);
}

void func_801249F8(S9Shatter *obj) {
    S9Shard *piece;
    Vec3 *pos = &obj->pos;
    s32 i;

    for (i = 0; i < obj->count; i++) {
        piece = (S9Shard *) (i * sizeof(S9Shard) + (s32) obj->pieces);
        if (piece->visible != 0) {
            addPacked(&piece->pos, &piece->speed);
            turnShard(piece);
            if (piece->delay > 0 && --piece->delay <= 0) {
                func_80078014(SHARD_MATRIX, &obj->angle);
                SHARD_X = obj->pos.x;
                SHARD_Y = obj->pos.y;
                SHARD_Z = obj->pos.z;
                gte_SetRotMatrix(SHARD_MATRIX);
                gte_SetTransMatrix(SHARD_MATRIX);
                gte_ldv0(&piece->pos);
                gte_rtv0tr();
                gte_stlvnl(SHARD_POINT);
                func_80064F04(obj, (s32) SHARD_POINT, (s32) D_8001567C, 0x1A);
                playSoundCycleB(pos, 2, 3);
                piece->visible = 0;
            }
            if (D_8009C030->unk40 != 0) {
                piece->speed.y -= 5;
                if (piece->pos.y + pos->y < 0) {
                    piece->visible = 0;
                }
            }
            if (D_8009C030->unk48 != 0) {
                piece->pos.z += D_8009C030->unk4C / 2;
            }
        }
    }
    if (--obj->timer <= 0) {
        TASK(obj)->update = 0;
    }
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801249F8);
#endif

static __inline__ void spinMatrix(s32 angle) {
    Matrix *m = D_8009C010;

    func_80078220(0x1F800320, angle);
    func_80077CE0(m, 0x1F800320);
}

void func_80124D10(S9Limbs *obj) {
    S9Model *model = obj->model;
    s32 i = 0;

    pushTranslateFar(&obj->pos);
    if (!isOutOfView(0x1000)) {
        rotateMatrix(&obj->angle);
        while (model != NULL) {
            S9Joint *joint = (S9Joint *) (i * sizeof(S9Joint) + (s32) obj->joints);

            if (joint->visible != 0) {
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

void func_801251E0(S9Obj_801251E0 *arg0) {
    func_8007A6BC(arg0->unk20);
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ void unlockSlot(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ s32 randomPush(void) {
    return (nextRandom() >> 0x10) * 0x29 - 0x143A27;
}

static __inline__ s32 randomShove(void) {
    return (nextRandom() >> 0x10) * 0xFCD - 0x7E6B74F;
}

static __inline__ s16 playDirFrom(SoundState *snd, s32 id, s16 arg, s32 pitch, s32 yaw) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(getSound()->banks[0], id, arg, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ void playCycleFrom(SoundState *snd, Vec3 *pos, s32 id, s32 base) {
    s16 sound = D_8009C018 + base;
    u32 dir;

    func_80028400(pos, &dir);
    playDirFrom(snd, id, sound, dir & 0xFFFF, dir >> 0x10);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ s32 randomBelow(s32 n) {
    return (s32) ((nextRandom() >> 0x10) * n) >> 0x10;
}

static __inline__ s32 randomTorque(void) {
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ void kickX(Vec3 *v, s32 step) {
    v->x += step;
}

static __inline__ void kickY(Vec3 *v, s32 step) {
    v->y += step;
}

static __inline__ void kickZ(Vec3 *v, s32 step) {
    v->z += step;
}

/* the parts let go of the player's missiles and the snake blows up */
static __inline__ void explodeSnake(S9Snake *obj) {
    func_80064F04(obj, &obj->parts[obj->head].motion.pos, D_80015A24, 0x34);
}

static __inline__ void steerPart(S9Slot *part, Vec3 *angle, s32 factor) {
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

static __inline__ void pushSnake(S9Snake *obj) {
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

static __inline__ void twistSnake(S9Snake *obj) {
    s32 id = randomBelow(obj->def->partCount);
    S9Slot *parts = obj->parts;

    kickX(&parts[id].spin.accel, randomTorque());
    kickY(&parts[id].spin.accel, randomTorque());
    kickZ(&parts[id].spin.accel, randomTorque());
}

void func_80125204(S9Snake *obj) {
    Vec3 kick;
    Vec3 shove;
    S9Slot *part;
    SoundState *snd;
    s32 i;

    if (obj->health > 0) {
        snd = &D_800A7C20;
        part = obj->parts;
        for (i = 0;; part++, i++) {
            Lock *lock = &part->lock;

            if (i >= obj->def->partCount) {
                break;
            }
            switch (part->box.unk1) {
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
            if (lock->unk1 != 0) {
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
        if (obj->health <= 0) {
            for (i = 0, part = obj->parts;; i++, part++) {
                Lock *lock = &part->lock;

                if (i >= obj->def->partCount) {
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
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x5A;
        /* fallthrough */
    case 1: {
        Vec3 angle;
        S9Slot *head = &obj->parts[obj->head];

        func_80078A9C(&angle, &head->motion.pos, &D_8009C064->unk34);
        steerPart(head, &angle, 0x333);
        pushSnake(obj);
        if (--obj->timer < 0) {
            S9Slot *link;

            for (i = 0, link = obj->parts;; i++, link++) {
                Lock *lock = &link->lock;

                if (i >= obj->def->partCount) {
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

void func_80125B18(void *arg0, void *arg1) {
    S9Obj_80125204 *temp_v0;
    S9Part *part;
    s32 i;

    temp_v0 = func_8007A104(arg0, sizeof(S9Obj_80125204), func_80125204, func_80125BD4, func_80125BF8);
    func_8004CD58(temp_v0, D_80120378, temp_v0);
    func_8004CBAC(temp_v0, arg1, D_80120398);
    part = temp_v0->parts;
    i = 0;
    while (1) {
        if (i >= temp_v0->def->partCount) {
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




























void func_80125BD4(void *arg0) {
    func_8004CF44(arg0, 0x208090);
}

void func_80125BF8(void *arg0) {
    func_8004CE44(arg0);
}

/* gives a matrix to the GTE, shifted right so that the translation fits */
static __inline__ void loadShifted(Matrix *m) {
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
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
}

static __inline__ void rotateSpritePos(s32 shift) {
    ((SVECTOR *) 0x1F80036C)->vx = SPRITE_REL_X >> shift;
    ((SVECTOR *) 0x1F80036C)->vy = SPRITE_REL_Y >> shift;
    ((SVECTOR *) 0x1F80036C)->vz = SPRITE_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(0x1F80036C);
    gte_rtv0();
}

void func_80125C18(FlatSprite *sprite, Vec3 *pos) {
    SpriteScratch *s = (SpriteScratch *) 0x1F800000;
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
    if (a < 0) {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0) {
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
    if (s->depth < D_8009C084 >> 1) {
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
    if (s->depth < 0) {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000) {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80126168(void *arg0, Vec3 *arg1) {
    S9Obj_80126168 *t;
    s32 i;
    Vec3 sp18;
    S9Obj_80126358 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Obj_80126358), func_80126358, func_80126890, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk3C = nextRandom();
    temp_v0->unk40 = nextRandom();
    func_8007897C(&sp18, 0x11C71C, temp_v0->unk3C, temp_v0->unk40);
    temp_v0->unk0 += sp18.x;
    temp_v0->unk4 += sp18.y;
    temp_v0->unk8 += sp18.z;
    temp_v0->unk48 = &D_801204D4;
    temp_v0->unk4C = 0xA;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = D_801204D4.unk4;
    temp_v0->unk5A = 0;
    t = &temp_v0->unk48;
    temp_v0->unk50 = func_8007A53C((0xA << temp_v0->unk58) * 0xC);
    i = 0;
    if (i < (temp_v0->unk4C << temp_v0->unk58)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0x3C;
}

static __inline__ s32 isLost(Vec3 *pos) {
    return func_8003B8D8(pos) == 0;
}

static __inline__ s32 ageTrail(S9Spark *obj) {
    obj->trail.age++;
    return obj->trail.age >= obj->trail.count - 1;
}

static __inline__ void addTrailPoint(S9Spark *obj) {
    Trail *trail = &obj->trail;
    Vec3 *point;

    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_80126358(S9Spark *obj) {
    if (obj->dying == 0) {
        Vec3 dir;
        Vec3 *pos;

        switch (obj->way) {
        case 0:
            obj->spin.accel.x += 0x01948B0F;
            break;
        case 1:
            obj->spin.accel.x -= 0x01948B0F;
            break;
        case 2:
            obj->spin.accel.y += 0x01948B0F;
            break;
        case 3:
            obj->spin.accel.y += 0x01948B0F;
            break;
        }
        if (--obj->turnTimer < 0) {
            obj->way = nextRandom() >> 0x1E;
            obj->turnTimer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 7;
        }
        func_8007897C(&dir, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        updateSpin(&obj->spin, 0x199);
        updateMotion(&obj->motion, 0x199);
        pos = &obj->motion.pos;
        if (--obj->life < 0 || isLost(pos)) {
            obj->dying = 1;
        }
    } else if (ageTrail(obj)) {
        TASK(obj)->update = 0;
        return;
    }
    addTrailPoint(obj);
}

void func_80126890(S9Obj_80126358 *arg0) {
    func_8004B9D8(&arg0->unk48, 0x20, *arg0->unk48);
}

static __inline__ s32 randomSide(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void vibrate(s32 port, s32 strength, s32 time) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
}

static __inline__ s16 playMonoB(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void playMonoCycleB(s32 kind, s32 base) {
    playMonoB(kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ void setKeyOff(s32 voice, s32 level) {
    if (voice >= 0) {
        func_8008BD34(voice, level, level);
    }
}

static __inline__ void stopVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

void func_801268BC(S9Finale *obj) {
    u8 mix[4];
    Vec3 spot;
    Vec3 speed;

    switch (obj->step) {
    case 0:
        obj->timer = 0x78;
        obj->step++;
        obj->voice = playSound(1, 0);
        vibrate(1, 0x60, 0x78);
        mix[0] = 0;
        mix[1] = 0;
        mix[2] = 0;
        mix[3] = 0;
        DsMix(mix);
    case 1:
        if (obj->swing > 0) {
            if (--obj->swing <= 0) {
                D_8009C034->spin.accel.x += 0x3F35BA7;
                obj->swing = 0;
            }
        } else if (++obj->swing > 0) {
            D_8009C034->spin.accel.x += 0xFC0CA459;
            obj->swing = 1;
        }
        if (--obj->timer < 0) {
            obj->timer = 0x96;
            obj->step++;
            setKeyOff(obj->voice, 0x800);
            func_8004EA58(obj, obj, D_8012058C);
            func_8003B7A8(obj->node, &obj->target, 0xC000);
            vibrate(1, 0x80, 0xB4);
        }
        break;
    case 2:
        spot.x = (nextRandom() >> 0x10) - 0x7000;
        spot.y = 0;
        spot.z = (nextRandom() >> 0x10) - 0x7000;
        spot.x += obj->pos.x;
        spot.y += obj->pos.y;
        spot.z += obj->pos.z;
        if (randomSide()) {
            func_8005E340(obj, &spot, D_80120574);
            if (randomSide()) {
                playMonoCycleB(2, 3);
            } else {
                playSoundB(1, 0xC);
            }
        }
        func_8005C0A4(obj, &spot, D_80120560);
        if (obj->timer == 0x1E) {
            speed.x = 0;
            speed.y = 0;
            speed.z = 0;
            func_80124768(obj, (S9Shape *) &obj->anim, &obj->pos, &speed, 0x3C);
            func_801374A4(obj);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x3B;
            obj->step++;
            func_800579BC(obj, D_801205B0);
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
            func_800579BC(obj, D_801205C0);
            setModelDepth(4);
            func_80134A6C(obj);
            {
                s32 v = D_800A7E70.unk0;

                mix[1] = 0;
                mix[3] = 0;
                mix[0] = v;
                mix[2] = v;
            }
            DsMix(mix);
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            stopVoice(obj->voice);
            func_80137558();
            func_8003B7D8(obj->node);
            TASK(obj)->update = 0;
        }
        break;
    }
}

const char D_801205E8[] IN_RODATA = "(%4d)\n";

const char D_801205F0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120600[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120614[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012062C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120640[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120654[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012066C[20] IN_RODATA = {
    0x3A80FFFF, 0x3A71F0F0, 0x3A63E2E2, 0x3A55D4D4, 0x3A47C6C6, 0x3A38B8B8, 0x3A2AAAAA, 0x3A1C9C9C,
    0x3A0E8E8E, 0x3A008080, 0x3A007171, 0x3A006464, 0x3A005757, 0x3A004B4B, 0x3A003E3E, 0x3A003232,
    0x3A002525, 0x3A001919, 0x3A000C0C, 0x3A000000,
};

u8 D_801206BC[8] IN_RODATA = { 108, 6, 18, 128, 0, 0, 0, 0 };

u8 D_801206C4[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 0, 2, 0, 0, 4, 0, 0, 0, 22, 0, 0, 0, 2, 0, 0, 0 };

const char D_801206DC[] IN_RODATA = "(%4d)\n";

const char D_801206E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801206F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120708[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120720[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120734[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120748[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120760[10] IN_RODATA = {
    0x3A8080FF, 0x3A6363E2, 0x3A4747C6, 0x3A2A2AAA, 0x3A0E0E8E, 0x3A000071, 0x3A000057, 0x3A00003E,
    0x3A000025, 0x3A000000,
};

S9Obj_80120788 D_80120788 IN_RODATA = { { 96, 7, 18, 128 }, 0 };

u8 D_80120790[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 0, 2, 0, 0, 4, 0, 0, 0, 22, 0, 0, 0, 2, 0, 0, 0 };

const char D_801207A8[] IN_RODATA = "(%4d)\n";

const char D_801207B0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207C0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207D4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207EC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120800[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120814[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012082C[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_80120838[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80120840[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80120850[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120860[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120874[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012088C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208A0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208B4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801208CC[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_801208D8[] IN_RODATA = "(%4d)\n";

const char D_801208E0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208F0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120904[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012091C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120930[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120944[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u32 D_8012095C[15] IN_RODATA = {
    0x424030FF, 0x424040F0, 0x424050E0, 0x424060D0, 0x424070C0, 0x424080B0, 0x424090A0, 0x4240A090,
    0x4240B080, 0x4240C070, 0x4240D060, 0x4240E050, 0x4240F040, 0x4240FF30, 0x4240FF20,
};

const char D_80120998[] IN_RODATA = "(%4d)\n";

const char D_801209A0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801209B0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209C4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209DC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209F0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A04[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120A1C[600] IN_RODATA = {
#include "assets/s9/D_80120A1C.inc"
};

u8 D_8012137C[12] IN_RODATA = { 64, 128, 128, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_80121388[12] IN_RODATA = { 128, 255, 255, 58, 85, 0, 0, 12, 30, 0, 0, 0 };

u8 D_80121394[12] IN_RODATA = { 255, 128, 0, 78, 128, 0, 0, 0, 85, 5, 0, 0 };

u8 D_801213A0[12] IN_RODATA = { 255, 192, 128, 78, 0, 1, 0, 0, 85, 5, 0, 0 };

u8 D_801213AC[20] IN_RODATA = { 144, 184, 192, 36, 153, 0, 0, 0, 0, 2, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801213C0[24] IN_RODATA = {
    255, 255, 192, 58, 255, 255, 192, 58, 192, 192, 128, 58, 192, 192, 128, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

u8 D_801213D8[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801213F0[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121408[24] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80121420[24] IN_RODATA = { 128, 128, 255, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121438[24] IN_RODATA = { 255, 255, 128, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

MoveRect D_80121450[12] IN_RODATA = {
    { 0x00D50280, 0x00010040 }, { 0x00D502C0, 0x00010040 }, { 0x00D50300, 0x00010040 },
    { 0x00D50340, 0x00010040 }, { 0x00D60280, 0x00010040 }, { 0x00D602C0, 0x00010040 },
    { 0x00D60300, 0x00010040 }, { 0x00D60340, 0x00010040 }, { 0x00D70280, 0x00010040 },
    { 0x00D702C0, 0x00010040 }, { 0x00D70300, 0x00010040 }, { 0x00D70340, 0x00010040 },
};

u8 D_801214B0[8] IN_RODATA = { 42, 255, 52, 3, 130, 7, 0, 0 };

u8 D_801214B8[8] IN_RODATA = { 214, 0, 52, 3, 130, 7, 0, 0 };

SVECTOR D_801214C0 IN_RODATA = { 0 };

s32 D_801214C8 IN_RODATA = 0x00500000;

u8 D_801214CC[12] IN_RODATA = { 128, 255, 255, 82, 60, 0, 0, 0, 5, 0, 0, 16 };

u8 D_801214D8[12] IN_RODATA = { 128, 255, 255, 58, 128, 255, 0, 4, 30, 0, 0, 0 };

u8 D_801214E4[104] IN_RODATA = {
    61, 7, 123, 255, 168, 4, 0, 0, 195, 248, 123, 255, 168, 4, 0, 0, 0, 0, 169, 253, 219, 7, 0, 0, 0, 0,
    36, 255, 144, 250, 0, 0, 148, 14, 209, 2, 50, 254, 0, 0, 108, 241, 209, 2, 50, 254, 0, 0, 0, 0, 223,
    4, 104, 4, 0, 0, 0, 0, 7, 247, 207, 255, 0, 0, 0, 0, 36, 13, 91, 255, 0, 0, 126, 18, 34, 3, 160, 252,
    0, 0, 128, 237, 34, 3, 160, 252, 0, 0, 0, 0, 55, 239, 15, 255, 0, 0, 0, 0, 36, 255, 0, 246, 0, 0,
};

u8 D_8012154C[64] IN_RODATA = {
    143, 8, 83, 249, 192, 11, 0, 0, 113, 247, 83, 249, 192, 11, 0, 0, 0, 0, 251, 249, 210, 14, 0, 0, 0, 0,
    149, 249, 88, 241, 0, 0, 243, 15, 194, 254, 0, 0, 0, 0, 13, 240, 194, 254, 0, 0, 0, 0, 0, 0, 210, 14,
    6, 6, 0, 0, 0, 0, 1, 240, 249, 255, 0, 0,
};

u8 D_8012158C[12] IN_RODATA = { 28, 10, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0 };

void func_80126D98(void *arg0) {
    S9Finale *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Finale), func_801268BC, 0, func_80126E30);
    temp_v0->pos.x = 0;
    temp_v0->pos.y = (s32) D_8009C030->unk54;
    temp_v0->pos.z = 0;
    temp_v0->target.x = 0;
    temp_v0->target.y = (s32) (D_8009C030->unk54 - 0x8000);
    temp_v0->target.z = 0;
    func_8006730C((u8 *) temp_v0 + 0xC, D_8009C03C + 0x18D0);
    temp_v0->step = 0;
    temp_v0->timer = 0;
    temp_v0->swing = 0;
    temp_v0->voice = -1;
}

void func_80126E30(void) {
    s8 sp10[4];
    s32 vol;

    sp10[1] = 0;
    sp10[3] = 0;
    vol = D_800A7E70.unk0;
    sp10[0] = vol;
    sp10[2] = vol;
    DsMix(sp10);
}

void func_80126E68(void *arg0, Vec3 *arg1, s32 *arg2) {
    Vec3 speed;
    S9Missile *obj;
    Trail *trail;
    u8 *data;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S9Missile), func_801270A4, func_8012780C, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = arg2[0];
    obj->spin.pos.y = arg2[1];
    obj->spin.pos.z = arg2[2];
    func_8007897C(&speed, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += speed.x;
    obj->motion.accel.y += speed.y;
    obj->motion.accel.z += speed.z;
    data = D_801206BC;
    obj->trail.style = (s32 *) data;
    obj->trail.count = 0x14;
    obj->trail.index = 0;
    obj->trail.shift = data[4];
    obj->trail.age = 0;
    trail = &obj->trail;
    obj->trail.points = func_8007A53C((0x14 << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = arg1->x;
            p->y = arg1->y;
            p->z = arg1->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->glow.type = 1;
    obj->glow.unk6 = 0;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.strength = 0x14;
    obj->glow.unk3 = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x180;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.unk18 = 1;
    obj->exploded = 0;
    obj->homing = 0x96;
    obj->coast = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}












#define turnToAngle(obj, angle, turn, factor) \
    { \
        s32 k = factor; \
 \
        (turn).x = (angle).x - (obj)->spin.pos.x; \
        (turn).y = (angle).y - (obj)->spin.pos.y; \
        (turn).z = (angle).z - (obj)->spin.pos.z; \
        (turn).x = ((turn).x >> 12) * k; \
        (turn).y = ((turn).y >> 12) * k; \
        (turn).z = ((turn).z >> 12) * k; \
        (obj)->spin.accel.x += (turn).x; \
        (obj)->spin.accel.y += (turn).y; \
        (obj)->spin.accel.z += (turn).z; \
    }

/* counts the time the trail stays behind; whether it is over */
static __inline__ s32 isTrailGone(S9Missile *obj) {
    return ++obj->trail.age >= obj->trail.count - 1;
}

static __inline__ void followMissile(S9Missile *obj) {
    Trail *trail = &obj->trail;
    Vec3 *point;

    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

#define pushMissile(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ void addSpeed(s32 *pos, s32 speed) {
    *pos += speed >> 12;
}

/* updateMotion, with the position moved by a helper */
static __inline__ void moveMissile(Motion *motion) {
    Vec3 drag;

    motion->speed.x += motion->accel.x;
    motion->speed.y += motion->accel.y;
    motion->speed.z += motion->accel.z;
    scaleFar(&drag, &motion->speed, 0x199);
    motion->speed.x -= drag.x;
    motion->speed.y -= drag.y;
    motion->speed.z -= drag.z;
    addSpeed(&motion->pos.x, motion->speed.x);
    addSpeed(&motion->pos.y, motion->speed.y);
    addSpeed(&motion->pos.z, motion->speed.z);
    motion->accel.x = 0;
    motion->accel.y = 0;
    motion->accel.z = 0;
}

void func_801270A4(S9Missile *obj) {
    Vec3 angle;
    Vec3 turn;

    if (obj->exploded == 0 && obj->glow.unk1 == 1) {
        playSoundCycleB(&obj->motion.pos, 2, 3);
    }
    if (obj->exploded != 0) {
        if (isTrailGone(obj)) {
            TASK(obj)->update = 0;
            return;
        }
    } else {
        Glow *glow = &obj->glow;

        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            Obj20 *list = &D_800A7EF8;

            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = glow;
        }
    }
    if (obj->homing > 0) {
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        turnToAngle(obj, angle, turn, 0x199);
        obj->homing--;
        if (func_8013497C()) {
            obj->homing = 0;
        }
        if (obj->coast <= 0) {
            pushMissile(obj, turn, 0x471C7);
        } else {
            obj->coast--;
        }
        if (((nextRandom() >> 0x10) & 0x3F) == 0) {
            obj->coast = ((s32) ((nextRandom() >> 0x10) * 8) >> 0x10) + 7;
        }
    } else {
        pushMissile(obj, turn, 0x471C7);
    }
    updateSpin(&obj->spin, 0x199);
    moveMissile(&obj->motion);
    if (obj->exploded == 0) {
        if (func_8003B8D8(&obj->motion.pos) == 0) {
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_8005E340(obj, &obj->motion.pos, D_801206C4);
            func_800733D0(obj, &obj->motion.pos, (s32) D_80016FD0);
            obj->exploded = 1;
        }
    }
    followMissile(obj);
}

void func_8012780C(S9Obj_8012780C *arg0) {
    void *temp_s0;

    func_8004B9D8(&arg0->unk48, 0x20, *arg0->unk48);
    temp_s0 = (u8 *) arg0 + 0x18;
    if (arg0->unk78 == 0) {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x300);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
    }
}

void func_80127880(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S9Obj_80127880 *t;
    s32 i;
    Vec3 *pos;
    S9Obj_80127A28_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Obj_80127A28_2), func_80127A28, func_80127CAC, func_80127CD8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk24 = &D_80120788;
    temp_v0->unk28 = 0xA;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = D_80120788.unk4;
    temp_v0->unk36 = 0;
    t = &temp_v0->unk24;
    pos = (Vec3 *) (&temp_v0->unk18);
    temp_v0->unk2C = func_8007A53C((0xA << temp_v0->unk34) * 0xC);
    i = 0;
    if (i < (temp_v0->unk28 << temp_v0->unk34)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk38 = 1;
    temp_v0->unk39 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3B = 0;
    temp_v0->unk3C = 0x64;
    temp_v0->unk3E = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = (void *) (&temp_v0->unk18);
    temp_v0->unk4C = 0x300;
    temp_v0->unk50 = 1;
    temp_v0->unk54 = 0x78;
    temp_v0->unk58 = 0;
}

void func_80127A28(S9Obj_80127A28_2 *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0_2;
    u8 temp_s0;
    S9Obj_80127A28 *temp_a1_2;
    void *temp_s0_2;
    void *temp_s0_4;
    Vec3 *temp_v0_4;

    if (arg0->unk58 == 0) {
        temp_s0 = arg0->unk39;
        if (temp_s0 == 1) {
            func_80064F04(arg0, (s32) (&arg0->unk18), (s32) D_80015A24, 0x34);
            arg0->unk58 = (s32) temp_s0;
        }
        temp_s0_2 = &arg0->unk18;
        if (func_8003B8D8(temp_s0_2) == 0) {
            playSoundCycleB(temp_s0_2, 2, 3);
            temp_s0_4 = &arg0->unk18;
            func_8005E340(arg0, temp_s0_4, (s32) D_80120790);
            func_800733D0(arg0, temp_s0_4, (s32) D_80016FD0);
            arg0->unk54 = 0;
            arg0->unk58 = 1;
        }
    }
    temp_v0_2 = arg0->unk54;
    if (temp_v0_2 <= 0) {
        if (isPast(++arg0->unk36, arg0->unk28 - 1)) {
            TASK(arg0)->update = 0;
            return;
        }
        goto block_15;
    }
    arg0->unk54 = (s32) (temp_v0_2 - 1);
    if (arg0->unk58 == 0) {
        box = &arg0->unk38;
        arg0->unk39 = 0U;
        if (!(arg0->unk3A & 2)) {
            list = &D_800A7EF8;
            arg0->unk44 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
block_15:
    temp_a0 = arg0->unk0;
    temp_a1 = arg0->unk4;
    temp_a2 = arg0->unk8;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC += temp_a0;
    arg0->unk10 += temp_a1;
    arg0->unk14 += temp_a2;
    temp_a1_2 = &arg0->unk24;
    arg0->unk18 += ((s32) arg0->unkC >> 0xC);
    arg0->unk1C += ((s32) arg0->unk10 >> 0xC);
    arg0->unk20 += ((s32) arg0->unk14 >> 0xC);
    if (--arg0->unk30 < 0) {
        arg0->unk30 = (s32) ((arg0->unk28 << arg0->unk34) - 1);
    }
    temp_v0_4 = (temp_a1_2->unkC * 0xC) + temp_a1_2->unk8;
    temp_v0_4->x = arg0->unk18;
    temp_v0_4->y = arg0->unk1C;
    temp_v0_4->z = arg0->unk20;
}

void func_80127CAC(S9Obj_80127A28_2 *arg0) {
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
}

void func_80127CD8(S9Obj_80127CD8 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

void func_80127CFC(void *arg0, Vec3 *arg1, s32 *arg2) {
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
    if (((Obj4 *) &D_800A7C34)->unk0 != 0) {
        func_8007897C(&speed, 0x500000, arg2[0], arg2[1]);
    } else {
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











static __inline__ void playHitSound(u32 pos, s32 id) {
    SoundState *snd = &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0) {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

void func_80127E54(S9Body_80127CFC *arg0) {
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
    if (arg0->glow.unk1 != 0) {
        func_800735E0(arg0, pos, &D_8012082C);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (D_8009C030->unk58 < arg0->pos.y) {
        func_80073868(arg0, pos, &D_80017058);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y < D_8009C030->unk54) {
        func_80073720(arg0, pos, &D_80017058);
        killTask(arg0);
        return;
    }
    if (func_8003B8D8(pos) == 0) {
        func_80073B30(arg0, pos, func_8007A858(arg0->pos.y, arg0->pos.x) + 0x40000000, &D_80017058);
        killTask(arg0);
        return;
    }
    if (--arg0->timer < 0) {
        killTask(arg0);
        return;
    }
    arg0->glow.unk1 = 0;
    if (!(arg0->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        arg0->glow.unkC = list->unk10;
        list->unk10 = box;
    }
}










void func_80128064(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120838, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x02000200);
}

void func_801280CC(void *arg0, Vec3 *arg1, S9Obj_801280CC *arg2) {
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

void func_8012821C(S9Obj_8012821C *arg0) {
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->unk24 = arg0->pos.x;
    arg0->unk28 = arg0->pos.y;
    arg0->unk2C = arg0->pos.z;
    if (arg0->unk50 != 0) {
        {
            s32 scroll = D_8009C030->unk4C;
            arg0->pos.z -= scroll;
        }
        arg0->unk50 = 0;
    } else {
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
    if (arg0->unk35 != 0) {
        func_800735E0(arg0, pos, (s32) &D_801208CC);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (D_8009C030->unk58 < arg0->pos.y) {
        func_80073868(arg0, pos, (s32) &D_80017058);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y < D_8009C030->unk54) {
        func_80073720(arg0, pos, (s32) &D_80017058);
        killTask(arg0);
        return;
    }
    if (func_8003B8D8(pos) == 0) {
        func_80073B30(arg0, (s32) pos, func_8007A858(arg0->pos.y, arg0->pos.x) + 0x40000000, (s32) &D_80017058);
        killTask(arg0);
        return;
    }
    if (--arg0->unk30 < 0) {
        killTask(arg0);
        return;
    }
    arg0->unk35 = 0;
    if (!(arg0->unk36 & 2)) {
        list = &D_800A7EF8;
        arg0->unk40 = list->unk10;
        list->unk10 = (s32) box;
    }
}









void func_8012848C(s32 arg0) {
    func_800493BC(arg0 + 0x18, arg0 + 0x24, 0x180, 0x2E4040C0);
}

static __inline__ void initTrailNode(TrailNode *node, Vec3 *pos) {
    node->unk0.x = 0;
    node->unk0.y = 0;
    node->unk0.z = 0;
    node->unkC.x = 0;
    node->unkC.y = 0;
    node->unkC.z = 0;
    node->pos.x = pos->x;
    node->pos.y = pos->y;
    node->pos.z = pos->z;
}

void func_801284C0(NodeTrail *arg0, Vec3 *from, Vec3 *to) {
    Vec3 pos;
    Vec3 step;
    s32 i;

    pos.x = from->x;
    pos.y = from->y;
    pos.z = from->z;
    step.x = (to->x - from->x) >> 4;
    step.y = (to->y - from->y) >> 4;
    step.z = (to->z - from->z) >> 4;
    for (i = 0; i < 15; i++) {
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










static __inline__ void scaleLead(Vec3 *v, s32 k) {
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

static __inline__ void pullToTarget(TrailNode *node, Vec3 *to, s32 factor) {
    Vec3 v;

    v.x = to->x - node->pos.x;
    v.y = to->y - node->pos.y;
    v.z = to->z - node->pos.z;
    scaleLead(&v, factor);
    node->unk0.x += v.x;
    node->unk0.y += v.y;
    node->unk0.z += v.z;
}

static __inline__ void initLastNode(NodeTrail *trail, Vec3 *target) {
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

static __inline__ void pullNext(TrailNode *node, s32 factor) {
    Vec3 v;

    v.x = node[1].pos.x - node->pos.x;
    v.y = node[1].pos.y - node->pos.y;
    v.z = node[1].pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->unk0.x += v.x;
    node->unk0.y += v.y;
    node->unk0.z += v.z;
}

static __inline__ void pullNode(TrailNode *to, TrailNode *node, s32 factor) {
    Vec3 v;

    v.x = to->pos.x - node->pos.x;
    v.y = to->pos.y - node->pos.y;
    v.z = to->pos.z - node->pos.z;
    scaleLead(&v, factor);
    node->unk0.x += v.x;
    node->unk0.y += v.y;
    node->unk0.z += v.z;
}

static __inline__ Vec3 *accelerate(TrailNode *node) {
    Vec3 *speed = &node->unkC;

    node->unkC.x += node->unk0.x;
    node->unkC.y += node->unk0.y;
    node->unkC.z += node->unk0.z;
    return speed;
}

static __inline__ void moveNode(TrailNode *node, s32 factor) {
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

void func_80128610(NodeTrail *trail, Vec3 *from) {
    s32 i;

    if (trail->unk250 != 0) {
        initTrailNode(&trail->nodes[0], from);
        initLastNode(trail, trail->target);
        for (i = 1; i < 15; i++) {
            pullToTarget(&trail->nodes[i], trail->target, 0x333);
            moveNode(&trail->nodes[i], 0x666);
        }
    } else if (trail->unk248 == 0) {
        initTrailNode(&trail->nodes[0], from);
        initLastNode(trail, trail->target);
        for (i = 1; i < 15; i++) {
            pullNode(&trail->nodes[i - 1], &trail->nodes[i], trail->count);
            pullNext(&trail->nodes[i], trail->count);
        }
        for (i = 1; i < 15; i++) {
            moveNode(&trail->nodes[i], 0xCC);
        }
    } else {
        initLastNode(trail, trail->target);
        pullNext(&trail->nodes[0], trail->count);
        for (i = 1; i < 15; i++) {
            pullNode(&trail->nodes[i - 1], &trail->nodes[i], trail->count);
            pullNext(&trail->nodes[i], trail->count);
        }
        pullNode(&trail->nodes[i - 1], &trail->nodes[i], trail->count);
        for (i = 0; i < 16; i++) {
            moveNode(&trail->nodes[i], 0xCC);
        }
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 78 instructions are in another order or use other registers */
#define gte_ldVXY1(r0) __asm__ volatile("mtc2 %0, $2" : : "r"(r0))
#define gte_ldVZ1(r0) __asm__ volatile("mtc2 %0, $3" : : "r"(r0))

/* moves the current matrix to a point; the vector goes to the GTE shifted right so that it fits */
static __inline__ void translateToPoint(Matrix *dst, Vec3 *pos) {
    Matrix *m = D_8009C010;
    s32 x = pos->x - m->t[0];
    s32 y = pos->y - m->t[1];
    s32 z = pos->z - m->t[2];
    s32 a, b;
    s32 zeros;
    s32 shift;

    a = x;
    if (a < 0) {
        a = -a;
    }
    b = y;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    b = z;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    x >>= shift;
    y >>= shift;
    z >>= shift;
    gte_ldVXY0((y << 0x10) | (x & 0xFFFF));
    gte_ldVZ0(z);
    translateFar(dst, D_8009C010, shift);
}

/* gives a matrix to the GTE, shifted right so that the translation fits; returns the shift */
static __inline__ s32 loadFarMatrix(Matrix *m) {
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
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

/* fine steps up close, coarse ones far away */
static __inline__ s32 getLineDepth(s32 z) {
    if (z < 0x4000) {
        return z >> 5;
    }
    return ((z - 0x4000) >> 8) + 0x200;
}

void func_80129204(NodeTrail *obj) {
    LineScratch *s;
    ModeLine *prim;
    s32 i;
    TrailNode *node;
    Vec3 *from;
    Vec3 *to;
    s32 depth;
    u32 color;
    u32 mode;
    s32 here;
    s32 there;

    if (obj->unk24C != 0) {
        LINE_SCRATCH->mode = 0xE1000220;
        s = LINE_SCRATCH;
        prim = (ModeLine *) D_8009C08C;
        for (i = 14; i >= 0; i--) {
            node = &obj->nodes[i];
            from = &node->pos;
            to = &node[1].pos;
            translateToPoint(&s->matrix, &node->pos);
            s->depth = s->matrix.t[2];
            if (s->depth < 0) {
                continue;
            }
            s->shift = loadFarMatrix(&s->matrix);
            gte_ldVXY0(0);
            gte_ldVZ0(0);
            gte_ldVXY1(((to->y - from->y) << 0x10) | ((to->x - from->x) & 0xFFFF));
            gte_ldVZ1(to->z - from->z);
            gte_nop();
            gte_nop();
            gte_rtpt_b();
            gte_nop();
            gte_nop();
            gte_nop();
            gte_nop();
            color = D_8012095C[i];
            mode = s->mode;
            prim->color = color;
            prim->mode = mode;
            gte_stsxy0(&s->from);
            gte_stsxy1(&s->to);
            if (!((u16) s->from.vx <= 0x140 && s->from.vy >= 0 && s->from.vy <= 0xE0) && !((u16) s->to.vx <= 0x140 && s->to.vy >= 0 && s->to.vy <= 0xE0)) {
                continue;
            }
            gte_read(depth, 18);
            depth <<= s->shift;
            s->farDepth = depth;
            if (s->depth < depth) {
                depth = getLineDepth(s->depth);
            } else {
                depth = getLineDepth(depth);
            }
            depth++;
            if (depth >= 0x400) {
                depth = 0x3FF;
            }
            s->depth = depth;
            here = *(s32 *) &s->from;
            there = *(s32 *) &s->to;
            prim->from = here;
            prim->to = there;
            {
                u8 *ot = D_8009C058;

                ot += s->depth * 4 + 0x90;
                addPrimFast(ot, prim, 4);
            }
            prim++;
        }
        D_8009C08C = (u8 *) prim;
    }
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129204);
#endif

static __inline__ s32 pull(s32 v, s32 factor) {
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

static __inline__ void scaleVec(Vec3 *v, s32 factor) {
    v->x = (v->x >> 12) * factor;
    v->y = (v->y >> 12) * factor;
    v->z = (v->z >> 12) * factor;
}

static __inline__ void setVec(Vec3 *p, s32 x, s32 y, s32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ void attractBody(S9Body *obj, Vec3 *target, s32 k) {
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ void aim(S9Body *obj, Vec3 *rot, s32 k) {
    obj->spin.accel.x += getTurn(rot->x, obj->spin.pos.x, k);
    obj->spin.accel.y += getTurn(rot->y, obj->spin.pos.y, k);
}

static __inline__ void subVec(Vec3 *v, Vec3 *a, Vec3 *b) {
    v->x = a->x - b->x;
    v->y = a->y - b->y;
    v->z = a->z - b->z;
}

static __inline__ void lead(S9Body *obj, void *arg1, Vec3 *pos, Vec3 *target, s32 k) {
    Vec3 v;

    v.x = target->x - obj->motion.pos.x;
    v.y = target->y - obj->motion.pos.y;
    v.z = target->z - obj->motion.pos.z;
    func_80050244(arg1, pos, &v, D_80121394);
    func_80078A9C(&v, pos, &D_8009C064->unk34);
    aim(obj, &v, k);
}

void func_80129678(S9Obj_80129678 *arg0) {
    Vec3 *pos;
    Vec3 *target;

    if (arg0->unkC8 == 0) {
        arg0->unkC8 = 1;
        arg0->unk330 = 0;
        arg0->unk334 = 0;
        func_8003B7D8((u8 *) arg0 + 0xB0);
    }
    if (arg0->unkD8 == 0xC) {
        lead((S9Body *) arg0, arg0->unkC0, (Vec3 *) (&arg0->unk1C), arg0->unkE0, 0x28);
    }
    pos = arg0->unk28;
    target = arg0->unk50;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = pos->x;
    arg0->unk20 = pos->y;
    arg0->unk24 = pos->z;
    attractBody((S9Body *) arg0, target, 0x51);
    updateSpin(((Motion *) ((u8 *) arg0 + 0x2C)), 0x333);
}





static __inline__ void drawLink(void *owner, TrailNode *from, TrailNode *to) {
    Vec3 dir;
    Vec3 *pos = &from->pos;

    dir.x = to->pos.x - from->pos.x;
    dir.y = to->pos.y - from->pos.y;
    dir.z = to->pos.z - from->pos.z;
    func_80050244(owner, pos, &dir, D_80121394);
}

static __inline__ void resetNodes(NodeTrail *trail) {
    s32 i;

    for (i = 15; i >= 0; i--) {
        initTrailNode(&trail->nodes[i], trail->target);
    }
    trail->count = 0x10;
    trail->unk24C = 1;
}

static __inline__ s32 isAtPlayerPod(S9Pod *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void turnPod(S9Pod *obj, Vec3 *pull, s32 x, s32 y, s32 z, s32 strength) {
    pull->x = x - obj->spin.pos.x;
    pull->y = y - obj->spin.pos.y;
    pull->z = z - obj->spin.pos.z;
    scaleVec(pull, strength);
}

void func_80129948(S9Pod *obj) {
    s32 i;
    NodeTrail *trail;
    Motion *motion;
    Vec3 *target;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x1000);
        obj->node.unk8 = 0;
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->motion.accel.y += 0x238E38;
        obj->timer = 0x1E;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = obj->delay;
        }
        break;
    case 2:
        if (!isAtPlayerPod(obj, D_8009C064, 0x2000) && obj->delay > 0) {
            if (((nextRandom() >> 0x10) & 0xF) == 0) {
                playSoundAtB(&obj->motion.pos, 2, 0);
                func_80127CFC((void *) obj->model, &obj->motion.pos, (void *) &obj->spin.pos);
            }
        }
        if (obj->delay < obj->timer - 0xA0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2) {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink((void *) obj->model, node, next);
    }
    {
        Vec3 v;
        Vec3 lead;
        Vec3 aim;

        target = obj->target;
        v.x = target->x;
        v.y = target->y;
        v.z = target->z;
        v.y += 0x6000;
        motion = &obj->motion;
        lead.x = v.x - obj->motion.pos.x;
        lead.y = v.y - obj->motion.pos.y;
        lead.z = v.z - obj->motion.pos.z;
        scaleLead(&lead, 4);
        obj->motion.accel.x += lead.x;
        obj->motion.accel.y += lead.y;
        obj->motion.accel.z += lead.z;
        func_80078A9C(&lead, &obj->motion.pos, &D_8009C064->unk34);
        turnPod(obj, &aim, lead.x, lead.y, lead.z, 0x51);
        obj->spin.accel.x += aim.x;
        obj->spin.accel.y += aim.y;
        obj->spin.accel.z += aim.z;
        func_8007897C(&aim, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += aim.x;
        obj->motion.accel.y += aim.y;
        obj->motion.accel.z += aim.z;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ void podTo(S9Pod *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void podTurn(S9Pod *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Pod(S9Pod *obj, Vec3 *target, s32 range) {
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012A0E4(S9Pod *obj) {
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->trail.unk250 = 1;
    case 1:
        podTo(obj, obj->target, 0x28);
        podTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Pod(obj, obj->target, 0x200)) {
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void place(Motion *obj, Vec3 *pos) {
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->speed.x = 0;
    obj->speed.y = 0;
    obj->speed.z = 0;
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
}

static __inline__ void attractHead(S9Lead *obj, Vec3 *target, s32 k) {
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

void func_8012A5F0(S9Obj_8012A5F0 *arg0) {
    if (arg0->unkFC == 0) {
        arg0->unkFC = 1;
        arg0->unk36C = 0;
        arg0->unk370 = 0;
        func_8003B7D8((u8 *) arg0 + 0xE4);
    }
    place((Motion *) arg0, arg0->unk24);
    if (arg0->unk104 <= 0) {
        attractHead((S9Lead *) arg0, arg0->unk58, 0xA3);
    }
    updateSpin(((Motion *) ((u8 *) arg0 + 0x34)), 0x333);
}





static __inline__ s32 isAtPlayerLead(S9Lead *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void turnLead(S9Lead *obj, Vec3 *pull, s32 x, s32 y, s32 z, s32 strength) {
    pull->x = x - obj->spin.pos.x;
    pull->y = y - obj->spin.pos.y;
    pull->z = z - obj->spin.pos.z;
    scaleVec(pull, strength);
}

static __inline__ void shootLead(S9Lead *obj) {
    Vec3 aim;

    func_80079E34(&aim, &D_801214C0, &obj->matrix);
    func_80127880((void *) obj->model, &obj->muzzle, &aim);
    playSoundAtB(&obj->muzzle, 2, 2);
}

void func_8012A800(S9Lead *obj) {
    s32 i;
    NodeTrail *trail;
    Vec3 *target;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x1000);
        obj->node.unk8 = 0;
        obj->timer = 0x1E;
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        if (obj->isLeft != 0) {
            obj->motion.accel.x += 0x238E38;
        } else {
            obj->motion.accel.x += -0x238E38;
        }
        /* fallthrough */
    case 1:
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = obj->delay;
        }
        break;
    case 2:
        if (!isAtPlayerLead(obj, D_8009C064, 0x2000) && ((nextRandom() >> 0x10) & 0x3F) == 0 && obj->delay > 0) {
            shootLead(obj);
        }
        if (obj->delay < obj->timer - 0xA0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2) {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink((void *) obj->model, node, next);
    }
    {
        Vec3 v;
        Vec3 lead;
        Vec3 aim;

        target = obj->target;
        v.x = target->x;
        v.y = target->y;
        v.z = target->z;
        if (obj->isLeft != 0) {
            v.x += 0x6000;
        } else {
            v.x -= 0x6000;
        }
        lead.x = v.x - obj->motion.pos.x;
        lead.y = v.y - obj->motion.pos.y;
        lead.z = v.z - obj->motion.pos.z;
        scaleLead(&lead, 4);
        obj->motion.accel.x += lead.x;
        obj->motion.accel.y += lead.y;
        obj->motion.accel.z += lead.z;
        func_80078A9C(&lead, &obj->motion.pos, &D_8009C064->unk34);
        turnLead(obj, &aim, lead.x, lead.y, lead.z, 0x51);
        obj->spin.accel.x += aim.x;
        obj->spin.accel.y += aim.y;
        obj->spin.accel.z += aim.z;
        func_8007897C(&aim, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += aim.x;
        obj->motion.accel.y += aim.y;
        obj->motion.accel.z += aim.z;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(&obj->motion, 0x199);
        updateSpin(&obj->spin, 0x199);
    }
}


static __inline__ void leadTo(S9Lead *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void leadTurn(S9Lead *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Lead(S9Lead *obj, Vec3 *target, s32 range) {
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012AFE8(S9Lead *obj) {
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->trail.unk250 = 1;
    case 1:
        leadTo(obj, obj->target, 0x28);
        leadTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Lead(obj, obj->target, 0x200)) {
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void follow(S9Body *obj, Vec3 *target, s32 k) {
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

void func_8012B4EC(S9Obj_8012B4EC *arg0) {
    Vec3 *pos;
    Vec3 *target;

    if (arg0->unkC8 == 0) {
        arg0->unkC8 = 1;
        arg0->unk324 = 0;
        arg0->unk328 = 0;
        func_8003B7D8((u8 *) arg0 + 0xB0);
    }
    pos = arg0->unk28;
    target = arg0->unk50;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = pos->x;
    arg0->unk20 = pos->y;
    arg0->unk24 = pos->z;
    follow((S9Body *) arg0, target, 0x51);
    updateSpin(((Motion *) ((u8 *) arg0 + 0x2C)), 0x199);
}





static __inline__ s32 isAtPlayerArm(S9Arm *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void turnArm(S9Arm *obj, Vec3 *pull, s32 x, s32 y, s32 z, s32 strength) {
    pull->x = x - obj->spin.pos.x;
    pull->y = y - obj->spin.pos.y;
    pull->z = z - obj->spin.pos.z;
    scaleVec(pull, strength);
}

void func_8012B6F0(S9Arm *obj) {
    s32 i;
    NodeTrail *trail;
    Motion *motion;
    Vec3 *target;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        resetNodes(&obj->trail);
        func_8003B7A8(&obj->node, &obj->motion.pos, 0x1000);
        obj->node.unk8 = 0;
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->motion.accel.y += -0x238E38;
        obj->timer = 0x1E;
        /* fallthrough */
    case 1:
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = obj->delay;
        }
        break;
    case 2:
        if (obj->delay > 0 && !isAtPlayerArm(obj, D_8009C064, 0x2000)) {
            if (((nextRandom() >> 0x10) & 0xF) == 0) {
                playSoundAtB(&obj->motion.pos, 2, 0);
                func_801280CC((void *) obj->model, &obj->motion.pos, (void *) &obj->spin.pos);
            }
        }
        if (obj->delay < obj->timer - 0xA0) {
            obj->mode = 2;
            obj->step = 0;
        }
        break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2) {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink((void *) obj->model, node, next);
    }
    {
        Vec3 v;
        Vec3 lead;
        Vec3 aim;

        target = obj->target;
        v.x = target->x;
        v.y = target->y;
        v.z = target->z;
        v.y -= 0x6000;
        motion = &obj->motion;
        lead.x = v.x - obj->motion.pos.x;
        lead.y = v.y - obj->motion.pos.y;
        lead.z = v.z - obj->motion.pos.z;
        scaleLead(&lead, 4);
        obj->motion.accel.x += lead.x;
        obj->motion.accel.y += lead.y;
        obj->motion.accel.z += lead.z;
        func_80078A9C(&lead, &obj->motion.pos, &D_8009C064->unk34);
        turnArm(obj, &aim, lead.x, lead.y, lead.z, 0x51);
        obj->spin.accel.x += aim.x;
        obj->spin.accel.y += aim.y;
        obj->spin.accel.z += aim.z;
        func_8007897C(&aim, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += aim.x;
        obj->motion.accel.y += aim.y;
        obj->motion.accel.z += aim.z;
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        applyDrag(motion, 0x199);
        updateSpin(&obj->spin, 0x199);
    }
}

static __inline__ void armTo(S9Arm *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void armTurn(S9Arm *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Arm(S9Arm *obj, Vec3 *target, s32 range) {
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012BE88(S9Arm *obj) {
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->trail.unk250 = 1;
    case 1:
        armTo(obj, obj->target, 0x28);
        armTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Arm(obj, obj->target, 0x200)) {
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void attract(S9Wing *obj, Vec3 *target, s32 k) {
    Vec3 v;

    v.x = target->x - obj->spin.pos.x;
    v.y = target->y - obj->spin.pos.y;
    v.z = target->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ void clearLock(S9Lockable *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_8012C394(S9Obj_8012C394 *arg0) {
    Vec3 *pos;
    Vec3 *target;

    if (arg0->unkC4 == 0) {
        arg0->unkC4 = 1;
        arg0->unk320 = 0;
        arg0->unk324 = 0;
        func_8003B7D8((u8 *) arg0 + 0xAC);
        clearLock((S9Lockable *) arg0);
        arg0->unk6D = 0;
        arg0->unk51 = 0;
    }
    pos = arg0->unk24;
    target = arg0->unk4C;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = pos->x;
    arg0->unk1C = pos->y;
    arg0->unk20 = pos->z;
    attract((S9Wing *) arg0, target, 0x28);
    updateSpin(((Motion *) ((u8 *) arg0 + 0x28)), 0x199);
}





static __inline__ void diffVec(Vec3 *out, Vec3 *a, Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static __inline__ void aimBelow(Vec3 *out, Vec3 *target) {
    out->x = target->x;
    out->y = target->y;
    out->z = target->z;
    out->z -= 0x2000;
}

void func_8012C5E0(S9Leech *obj) {
    NodeTrail *trail;
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            resetNodes(&obj->trail);
            func_8003B7A8(obj->node, &obj->motion.pos, 0x1000);
            obj->unkB4 = 0;
            func_800733D0(obj->owner, obj->muzzle, (s32) D_8012137C);
            obj->timer = 0x1E;
            obj->motion.accel.z -= 0x238E38;
            obj->lock.unk2 &= ~2;
        case 1:
            if (--obj->timer == 0) {
                func_80050A54(obj->owner, &obj->motion.pos, D_801214CC);
                obj->timer = 0;
                obj->step++;
            }
            break;
        case 2:
            if (--obj->timer < 0) {
                func_8007350C(obj->owner, &obj->motion.pos, D_801214D8, 0x1000);
                obj->timer = 0xF;
            }
            break;
    }
    i = 0;
    trail = &obj->trail;
    for (; i < 14; i += 2) {
        TrailNode *node = (TrailNode *) (i * sizeof(TrailNode) + (s32) trail);
        TrailNode *next = (TrailNode *) ((i + 2) * sizeof(TrailNode) + (s32) trail);

        drawLink(obj->owner, node, next);
    }
    {
        Vec3 aim;
        Vec3 move;
        Vec3 *target;

        target = obj->target;
        aim.x = target->x;
        aim.y = target->y;
        aim.z = target->z - 0x2000;
        move.x = aim.x - obj->motion.pos.x;
        move.y = aim.y - obj->motion.pos.y;
        move.z = aim.z - obj->motion.pos.z;
        scaleLead(&move, 4);
        obj->motion.accel.x += move.x;
        obj->motion.accel.y += move.y;
        obj->motion.accel.z += move.z;
        obj->spin.accel.z += 0x0329161F;
        updateMotion(&obj->motion, 0x199);
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        move.x = scaleFixed(obj->spin.speed.x, 0x199);
        move.y = scaleFixed(obj->spin.speed.y, 0x199);
        move.z = scaleFixed(obj->spin.speed.z, 0x199);
        obj->spin.speed.x -= move.x;
        obj->spin.speed.y -= move.y;
        obj->spin.speed.z -= move.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
    }
}

static __inline__ void wingTo(S9Wing *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->motion.pos.x;
    v.y = to->y - obj->motion.pos.y;
    v.z = to->z - obj->motion.pos.z;
    scaleLead(&v, k);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

static __inline__ void wingTurn(S9Wing *obj, Vec3 *to, s32 k) {
    Vec3 v;

    v.x = to->x - obj->spin.pos.x;
    v.y = to->y - obj->spin.pos.y;
    v.z = to->z - obj->spin.pos.z;
    scaleVec(&v, k);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ s32 isAtS9Wing(S9Wing *obj, Vec3 *target, s32 range) {
    s32 d;

    d = obj->motion.pos.x - target->x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - target->y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - target->z;
    return abs(d) <= range;
}

void func_8012CB94(S9Wing *obj) {
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->moving = 1;
    case 1:
        wingTo(obj, obj->target, 0x5C);
        wingTurn(obj, obj->aim, 4);
        break;
    }
    updateMotion(&obj->motion, 0x266);
    updateSpin(&obj->spin, 0x199);
    if (isAtS9Wing(obj, obj->target, 0x200)) {
        func_8012D0B0(D_800A7ED8 * 0xC0);
        func_800733D0(obj->model, obj->part, (s32) D_8012137C);
        obj->mode = 0;
        obj->step = 0;
    }
}

static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

void func_8012D0B0(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    S9Obj_8012D0B0_3 *temp_s0;
    void *temp_s1;
    S9Obj_8012D0B0 *temp_s1_2;
    S9Obj_8012D0B0_2 *temp_s1_3;

    temp_s0 = D_801375C8;
    temp_v0 = temp_s0->unk340;
    if (temp_v0 > 0) {
        temp_v0_2 = temp_v0 + arg0;
        temp_s0->unk340 = temp_v0_2;
        if ((temp_v0 + arg0) >= 0x3A99) {
            temp_s0->unk340 = 0x3A98;
        }
        temp_a1 = temp_s0->unk340;
        setGauge(temp_a1);
        temp_s1 = (u8 *) temp_s0 + 0x1C;
        func_800733D0(temp_s0, temp_s1, (s32) D_80121388);
        if (temp_s0->unk0 == (D_8009C03C + 0x3F7C)) {
            temp_s0->unk0 = (s32) (D_8009C03C + 0x50C);
            func_8005E3F4((s32) temp_s0, temp_s1, (s32) D_80121420);
        }
        temp_s0->unk34C = 0x190;
        if (temp_s0->unk44C <= 0) {
            temp_s0->unk378 = (s32) (D_8009C03C + 0x10);
            func_8005E3F4(temp_s0->unk438, (u8 *) temp_s0 + 0x394, (s32) D_80121420);
            temp_s0->unk3EA &= 0xFD;
        }
        temp_s0->unk44C = 0x140;
        if (temp_s0->unkE74 <= 0) {
            temp_s0->unkDA0 = (s32) (D_8009C03C + 0xE74);
            func_8005E3F4(temp_s0->unkE60, (u8 *) temp_s0 + 0xDBC, (s32) D_80121420);
            temp_s0->unkE12 &= 0xFD;
        }
        temp_s0->unkE74 = 0x140;
        temp_s1_2 = (u8 *) temp_s0 + 0x6B0;
        if (temp_s0->unk7BC <= 0) {
            if (temp_s0->unk790 != 0) {
                temp_s0->unk788 = D_8009C03C + 0x12D0;
            } else {
                temp_s0->unk788 = D_8009C03C + 0x15AC;
            }
            func_8005E3F4(temp_s1_2->unkF4, (u8 *) temp_s1_2 + 0x18, (s32) D_80121420);
            temp_s1_2->unk7A &= 0xFD;
        }
        temp_s1_2->unk10C = 0x140;
        temp_s1_3 = (u8 *) temp_s0 + 0xA28;
        if (temp_s0->unkB34 <= 0) {
            if (temp_s0->unkB08 != 0) {
                temp_s0->unkB00 = D_8009C03C + 0x12D0;
            } else {
                temp_s0->unkB00 = D_8009C03C + 0x15AC;
            }
            func_8005E3F4(temp_s1_3->unkF4, (u8 *) temp_s1_3 + 0x18, (s32) D_80121420);
            temp_s1_3->unk7A &= 0xFD;
        }
        temp_s1_3->unk10C = 0x140;
    }
}

static __inline__ s16 playMono(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[1], kind, id);
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void placePoints(Vec3 *points, void *offsets, s32 count, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 5 instructions are in another order or use other registers */
#define copyVec2(to, from) \
    { \
        s32 x = (from).x; \
        s32 y = (from).y; \
        s32 z = (from).z; \
        (to).x = x; \
        (to).y = y; \
        (to).z = z; \
    }

#define moveMatrix(m, pos) \
    { \
        s32 x = (pos).x; \
        s32 y = (pos).y; \
        s32 z = (pos).z; \
        (m).t[0] = x; \
        (m).t[1] = y; \
        (m).t[2] = z; \
    }

#define setupPartLock(lock, at, radius, count, target) \
    { \
        void *point = at; \
        void *self = target; \
        s32 kind = count; \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = point; \
        (lock).size = radius; \
        (lock).unk18 = -0x424; \
        (lock).unk1C = kind; \
        (lock).owner = self; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }

#define setupPartGlow(glow, at, radius, power) \
    { \
        void *point = at; \
        (glow).type = 1; \
        (glow).unk1 = 0; \
        (glow).unk2 = 0; \
        (glow).unk3 = 0; \
        (glow).strength = power; \
        (glow).unk6 = 0; \
        (glow).unk8 = 0; \
        (glow).unkC = 0; \
        (glow).pos = point; \
        (glow).size = radius; \
        (glow).unk18 = 1; \
    }

static __inline__ void addFlagP(s32 flag, void *pos) {
    Obj14 *p = &D_800A7DC0;

    p->target = pos;
    p->flags |= flag;
}

static __inline__ void setupLock(Lock *lock, Vec3 *pos, s32 size, s32 kind, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void setGlowSize(Glow *glow, s32 size) {
    glow->size = size;
    glow->unk18 = 1;
}

static __inline__ void armRearGun(S9Gunship *obj, S9RearGun *gun, Vec3 *target) {
    setupPartLock(gun->lock, &gun->motion.pos, 0xA000, 1, obj);
    gun->owner = obj;
    gun->mode = 0;
    gun->step = 0;
    gun->timer = 0;
    gun->unkD0 = 0;
    gun->health = 0x140;
    func_801284C0(&gun->trail, &gun->motion.pos, target);
    gun->target = target;
}

void func_8012D338(void *arg0) {
    s32 i;
    Vec3 *pos;
    S9Gunship *obj = func_8007A198(arg0, sizeof(S9Gunship), func_8012DEA0, func_80133510, 0);

    obj->model = D_8009C03C + 0x50C;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.y = (D_8009C030->unk54 + D_8009C030->unk58) / 2;
    obj->motion.pos.z = -0x1000;
    obj->home.x = 0;
    obj->home.y = (D_8009C030->unk54 + D_8009C030->unk58) / 2;
    obj->home.z = 0;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    setupPartGlow(obj->glow, &obj->motion.pos, 0xC00, 0);
    for (i = 0; i < 8; i++) {
        setupLock(&obj->locks[i], &obj->points[i], 0xA000, 1, obj);
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    pos = &obj->motion.pos;
    moveMatrix(obj->matrix, obj->motion.pos);
    placeLocks(obj->points, obj->locks, D_801214E4, D_8012154C, 13, 8, &obj->matrix);
    func_8003B7A8(&obj->node, pos, 0x2800);
    obj->health = 0x3A98;
    obj->unk344 = 0;
    obj->isVisible = 1;
    obj->unk34C = 0x190;
    obj->mode = 0;
    obj->isSecond = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->frames = 0;
    obj->aim.x = 0;
    obj->aim.y = 0;
    obj->aim.z = 0;
    obj->firing = 0;
    {
        Vec3 *target = &obj->points[6];
        S9Gun *gun = &obj->gun;

        obj->gun.model = D_8009C03C + 0x10;
        obj->gun.motion.accel.x = 0;
        obj->gun.motion.accel.y = 0;
        obj->gun.motion.accel.z = 0;
        obj->gun.motion.speed.x = 0;
        obj->gun.motion.speed.y = 0;
        obj->gun.motion.speed.z = 0;
        copyVec2(obj->gun.motion.pos, obj->points[8]);
        obj->gun.spot = &obj->points[8];
        obj->gun.spin.accel.x = 0;
        obj->gun.spin.accel.y = 0;
        obj->gun.spin.accel.z = 0;
        obj->gun.spin.speed.x = 0;
        obj->gun.spin.speed.y = 0;
        obj->gun.spin.speed.z = 0;
        copyVec2(obj->gun.spin.pos, obj->spin.pos);
        obj->gun.angle = &obj->spin.pos;
        setupPartGlow(obj->gun.glow, &obj->gun.motion.pos, 0x400, 0);
        setupPartLock(obj->gun.lock, &obj->gun.motion.pos, 0xA000, 4, obj);
        obj->gun.owner = obj;
        obj->gun.mode = 0;
        obj->gun.step = 0;
        obj->gun.timer = 0;
        obj->gun.unkD0 = 0;
        obj->gun.health = 0x140;
        obj->gun.delay = 0x3C;
        obj->gun.frame = 0;
        func_801284C0(&obj->gun.trail, &obj->gun.motion.pos, target);
        obj->gun.target = target;
        addMoveImage(&D_80121450[gun->frame], 0xD40340);
    }
    {
        Vec3 *target = &obj->points[4];
        S9Beam *beam = &obj->beams[0];

        obj->beams[0].motion.accel.x = 0;
        obj->beams[0].motion.accel.y = 0;
        obj->beams[0].motion.accel.z = 0;
        obj->beams[0].motion.speed.x = 0;
        obj->beams[0].motion.speed.y = 0;
        obj->beams[0].motion.speed.z = 0;
        copyVec2(obj->beams[0].motion.pos, obj->points[9]);
        obj->beams[0].spot = &obj->points[9];
        obj->beams[0].spin.accel.x = 0;
        obj->beams[0].spin.accel.y = 0;
        obj->beams[0].spin.accel.z = 0;
        obj->beams[0].spin.speed.x = 0;
        obj->beams[0].spin.speed.y = 0;
        obj->beams[0].spin.speed.z = 0;
        copyVec2(obj->beams[0].spin.pos, obj->spin.pos);
        obj->beams[0].spin.pos.x = 0x40000000;
        obj->beams[0].angle = &obj->spin.pos;
        setupPartGlow(obj->beams[0].glow, &obj->beams[0].motion.pos, 0x600, 0);
        setupPartLock(obj->beams[0].lock, &obj->beams[0].motion.pos, 0xA000, 4, obj);
        obj->beams[0].model = D_8009C03C + 0x12D0;
        obj->beams[0].offsets = D_801214B0;
        obj->beams[0].isLeft = 1;
        func_80078014(&obj->beams[0].matrix, &obj->beams[0].spin.pos);
        moveMatrix(obj->beams[0].matrix, obj->beams[0].motion.pos);
        placePoints(&obj->beams[0].muzzle, beam->offsets, 1, &obj->beams[0].matrix);
        obj->beams[0].owner = obj;
        obj->beams[0].mode = 0;
        obj->beams[0].step = 0;
        obj->beams[0].timer = 0;
        obj->beams[0].delay = 0x5A;
        obj->beams[0].unk108 = 0;
        obj->beams[0].health = 0x140;
        obj->beams[0].color = 0x3A1010FF;
        obj->beams[0].flame.x = 0;
        obj->beams[0].flame.y = 0;
        obj->beams[0].flame.z = 0;
        func_801284C0(&obj->beams[0].trail, &obj->beams[0].motion.pos, target);
        obj->beams[0].target = target;
    }
    {
        Vec3 *target = &obj->points[5];
        S9Beam *beam = &obj->beams[1];

        obj->beams[1].motion.accel.x = 0;
        obj->beams[1].motion.accel.y = 0;
        obj->beams[1].motion.accel.z = 0;
        obj->beams[1].motion.speed.x = 0;
        obj->beams[1].motion.speed.y = 0;
        obj->beams[1].motion.speed.z = 0;
        copyVec2(obj->beams[1].motion.pos, obj->points[10]);
        obj->beams[1].spot = &obj->points[10];
        obj->beams[1].spin.accel.x = 0;
        obj->beams[1].spin.accel.y = 0;
        obj->beams[1].spin.accel.z = 0;
        obj->beams[1].spin.speed.x = 0;
        obj->beams[1].spin.speed.y = 0;
        obj->beams[1].spin.speed.z = 0;
        copyVec2(obj->beams[1].spin.pos, obj->spin.pos);
        obj->beams[1].spin.pos.x = 0x40000000;
        obj->beams[1].angle = &obj->spin.pos;
        setupPartGlow(obj->beams[1].glow, &obj->beams[1].motion.pos, 0x600, 0);
        setupPartLock(obj->beams[1].lock, &obj->beams[1].motion.pos, 0xA000, 4, obj);
        obj->beams[1].model = D_8009C03C + 0x15AC;
        obj->beams[1].offsets = D_801214B8;
        obj->beams[1].isLeft = 0;
        func_80078014(&obj->beams[1].matrix, &obj->beams[1].spin.pos);
        moveMatrix(obj->beams[1].matrix, obj->beams[1].motion.pos);
        placePoints(&obj->beams[1].muzzle, beam->offsets, 1, &obj->beams[1].matrix);
        obj->beams[1].owner = obj;
        obj->beams[1].mode = 0;
        obj->beams[1].step = 0;
        obj->beams[1].timer = 0;
        obj->beams[1].delay = 0x5A;
        obj->beams[1].unk108 = 0;
        obj->beams[1].health = 0x140;
        obj->beams[1].color = 0x3A1010FF;
        obj->beams[1].flame.x = 0;
        obj->beams[1].flame.y = 0;
        obj->beams[1].flame.z = 0;
        func_801284C0(&obj->beams[1].trail, &obj->beams[1].motion.pos, target);
        obj->beams[1].target = target;
    }
    {
        Vec3 *target = &obj->points[7];

        obj->rearGun.model = D_8009C03C + 0xE74;
        obj->rearGun.motion.accel.x = 0;
        obj->rearGun.motion.accel.y = 0;
        obj->rearGun.motion.accel.z = 0;
        obj->rearGun.motion.speed.x = 0;
        obj->rearGun.motion.speed.y = 0;
        obj->rearGun.motion.speed.z = 0;
        copyVec2(obj->rearGun.motion.pos, obj->points[11]);
        obj->rearGun.spot = &obj->points[11];
        obj->rearGun.spin.accel.x = 0;
        obj->rearGun.spin.accel.y = 0;
        obj->rearGun.spin.accel.z = 0;
        obj->rearGun.spin.speed.x = 0;
        obj->rearGun.spin.speed.y = 0;
        obj->rearGun.spin.speed.z = 0;
        copyVec2(obj->rearGun.spin.pos, obj->spin.pos);
        obj->rearGun.angle = &obj->spin.pos;
        obj->rearGun.glow.type = 1;
        obj->rearGun.glow.unk1 = 0;
        obj->rearGun.glow.unk2 = 0;
        obj->rearGun.glow.unk3 = 0;
        obj->rearGun.glow.strength = 0;
        obj->rearGun.glow.unk6 = 0;
        obj->rearGun.glow.unk8 = 0;
        obj->rearGun.glow.unkC = 0;
        obj->rearGun.glow.pos = &obj->rearGun.motion.pos;
        setGlowSize(&obj->rearGun.glow, 0x800);
        armRearGun(obj, &obj->rearGun, target);
    }
    {
        Vec3 *target = &obj->points[3];

        obj->hatch.motion.accel.x = 0;
        obj->hatch.motion.accel.y = 0;
        obj->hatch.motion.accel.z = 0;
        obj->hatch.motion.speed.x = 0;
        obj->hatch.motion.speed.y = 0;
        obj->hatch.motion.speed.z = 0;
        copyVec2(obj->hatch.motion.pos, obj->points[12]);
        obj->hatch.spot = &obj->points[12];
        obj->hatch.spin.accel.x = 0;
        obj->hatch.spin.accel.y = 0;
        obj->hatch.spin.accel.z = 0;
        obj->hatch.spin.speed.x = 0;
        obj->hatch.spin.speed.y = 0;
        obj->hatch.spin.speed.z = 0;
        copyVec2(obj->hatch.spin.pos, obj->spin.pos);
        obj->hatch.angle = &obj->spin.pos;
        setupPartGlow(obj->hatch.glow, &obj->hatch.motion.pos, 0x400, 0);
        setupPartLock(obj->hatch.lock, &obj->hatch.motion.pos, 0xA000, 0x10, obj);
        obj->hatch.owner = obj;
        obj->hatch.mode = 0;
        obj->hatch.step = 0;
        obj->hatch.timer = 0;
        obj->hatch.unkCC = 0;
        obj->hatch.health = 0x186A0;
        func_801284C0(&obj->hatch.trail, &obj->hatch.motion.pos, target);
        obj->hatch.target = target;
    }
    obj->voice = playMono(0, 0);
    obj->voiceTimer = 0x96;
    countSpawn();
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_8012158C);
    addFlagP(1, NULL);
    addFlagP(2, NULL);
    func_80049080(obj, obj->health, 0);
    playMonoB(4, 4);
    D_801375C8 = obj;
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012D338);
#endif

static __inline__ s32 randomRecoil(void) {
    return (nextRandom() >> 0x10) * 0x4BD - 0x25ED097;
}

static __inline__ void setBossGauge(Obj24_2 *g, s32 v) {
    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ void emptyGauge(Obj24_2 *g) {
    if (g != NULL) {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ void addLockBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardLock(Lock *lock, s32 hits) {
    if (hits > 0) {
        addLockBonus(lock);
    }
}

static __inline__ void unlockTarget(Lock *lock) {
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void setShipPosition(S9Gunship *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setBeamPosition(S9Beam *beam, s32 x, s32 y, s32 z) {
    beam->matrix.t[0] = x;
    beam->matrix.t[1] = y;
    beam->matrix.t[2] = z;
}

/* the parts of the gunship all have a glow and a lock */
#define unlockPart(part) \
    { \
        s32 left = (part)->lock.unk24 - (part)->lock.unk30; \
        (part)->lock.unk1 = 0; \
        ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= left; \
        (part)->lock.unk28 = 0; \
        (part)->lock.unk24 = 0; \
        (part)->lock.unk2C = 0; \
        (part)->lock.unk30 = 0; \
        (part)->lock.unk2 |= 2; \
    }

#define linkPartGlow(part) \
    { \
        Glow *glow_ = &(part)->glow; \
        (part)->glow.unk1 = 0; \
        if (!((part)->glow.unk2 & 2)) { \
            Obj20 *list = &D_800A7EF8; \
            (part)->glow.unkC = list->unkC; \
            list->unkC = (s32) glow_; \
        } \
    }

#define linkPartLock(part) \
    { \
        Lock *lock_ = &(part)->lock; \
        (part)->lock.unk1 = 0; \
        if (!((part)->lock.unk2 & 2)) { \
            (part)->lock.unkC = D_800A7EF8.unk1C; \
            D_800A7EF8.unk1C = (s32) lock_; \
            if ((part)->lock.unk24 > 0 && (part)->lock.unk30 <= 0 && --(part)->lock.unk28 < 0) { \
                ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= (part)->lock.unk24; \
                (part)->lock.unk24 = 0; \
                (part)->lock.unk2C = 0; \
            } \
            if (lock_->unk2C > 0) { \
                lock_->unk2C--; \
            } \
        } \
    }

#define recoil(accel) \
    { \
        (accel).x += randomRecoil(); \
        (accel).y += randomRecoil(); \
        (accel).z += randomRecoil(); \
    }

static __inline__ void closePart(s32 *mode, s32 *step) {
    if (*mode == 1) {
        *mode = 2;
        *step = 0;
    }
}

static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor) {
    speed += force;
    return speed - scaleFixed(speed, factor);
}

/* takes the part off the list of targets */
#define stopPart(part, pointer) \
    { \
        pointer = &(part); \
        if (isLinked(&(part).node)) { \
            func_8003B7D8(&pointer->node); \
        } \
        closePart(&pointer->mode, &pointer->step); \
    }

static __inline__ void updateGun(S9Gunship *obj) {
    S9Gun *gun = &obj->gun;

    if (obj->gun.health > 0) {
        Glow *glow = &obj->gun.glow;

        if (obj->gun.glow.unk1 == 2) {
            func_800735E0(obj->gun.owner, (void *) obj->gun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
        if (gun->health > 0) {
            gun->health -= gun->glow.unk6;
            func_8013499C(gun->glow.unk6);
        }
        }
        switch (gun->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&gun->motion.pos, 2, 3);
            func_80064F04((s32) gun->owner, &gun->motion.pos, (s32) D_8001567C, 0x1A);
            recoil(gun->spin.accel);
            gun->health -= gun->lock.damage;
            func_8013499C(gun->lock.damage);
            break;
        }
        if (gun->health <= 0) {
            func_8005C0A4(gun->owner, &gun->motion.pos, D_801213AC);
            func_8005E3F4(gun->owner, &gun->motion.pos, D_80121438);
            unlockPart(gun);
            gun->model = D_8009C03C + 0x3A70;
        }
    } else {
        Glow *glow = &obj->gun.glow;

        if (obj->gun.glow.unk1 == 2) {
            func_800735E0(obj->gun.owner, (void *) obj->gun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
        }
    }
    switch (gun->mode) {
    case 0:
        func_80129678((S9Obj_80129678 *) gun);
        break;
    case 1:
        func_80129948((S9Pod *) gun);
        break;
    case 2:
        func_8012A0E4((S9Pod *) gun);
        break;
    }
    linkPartGlow(gun);
    if (gun->health > 0) {
        linkPartLock(gun);
    }
    func_80128610(&gun->trail, &gun->motion.pos);
    if (gun->frame < 12 && --gun->delay < 0) {
        addMoveImage(&D_80121450[gun->frame], 0xD40340);
        gun->frame++;
        gun->delay = 2;
    }
}

/* moves one of the two beam guns: its first tests read it through the gunship */
#define updateBeam(obj, n) \
    { \
        S9Beam *beam = &(obj)->beams[n]; \
\
        if ((obj)->beams[n].health > 0) { \
            Glow *glow = &(obj)->beams[n].glow; \
\
            if ((obj)->beams[n].glow.unk1 == 2) { \
                func_800735E0((obj)->beams[n].owner, (void *) (obj)->beams[n].glow.unk8, D_80017058); \
                playSoundCycleB((void *) glow->unk8, 1, 4); \
            if (beam->health > 0) { \
                beam->health -= beam->glow.unk6; \
                func_8013499C(beam->glow.unk6); \
            } \
            } \
            switch (beam->lock.unk1) { \
            case 7: \
            case 8: \
                playSoundCycleB(&beam->motion.pos, 2, 3); \
                func_80064F04((s32) beam->owner, &beam->motion.pos, (s32) D_8001567C, 0x1A); \
                recoil(beam->spin.accel); \
                beam->health -= beam->lock.damage; \
                func_8013499C(beam->lock.damage); \
                break; \
            } \
            if (beam->health <= 0) { \
                func_8005C0A4(beam->owner, &beam->motion.pos, D_801213AC); \
                func_8005E3F4(beam->owner, &beam->motion.pos, D_80121438); \
                unlockPart(beam); \
                if (beam->isLeft != 0) { \
                    beam->model = D_8009C03C + 0x4B24; \
                } else { \
                    beam->model = D_8009C03C + 0x4E10; \
                } \
            } \
        } else { \
            Glow *glow = &(obj)->beams[n].glow; \
\
            if ((obj)->beams[n].glow.unk1 == 2) { \
                func_800735E0((obj)->beams[n].owner, (void *) (obj)->beams[n].glow.unk8, D_80017058); \
                playSoundCycleB((void *) glow->unk8, 1, 4); \
            } \
        } \
        switch (beam->mode) { \
        case 0: \
            func_8012A5F0((S9Obj_8012A5F0 *) beam); \
            break; \
        case 1: \
            func_8012A800((S9Lead *) beam); \
            break; \
        case 2: \
            func_8012AFE8((S9Lead *) beam); \
            break; \
        } \
        func_80078014(&beam->matrix, &beam->spin.pos); \
        setBeamPosition(beam, beam->motion.pos.x, beam->motion.pos.y, beam->motion.pos.z); \
        placePoints(&beam->muzzle, beam->offsets, 1, &beam->matrix); \
        if (beam->delay > 0) { \
            beam->delay--; \
        } else if (beam->health > 0) { \
            beam->flame.x += 0xE38E; \
        } \
        springPull(beam->flame, 0x51); \
        { \
            s32 speed = getSpeed(beam->flame.y, beam->flame.x, 0x199); \
\
            beam->flame.x = 0; \
            beam->flame.y = speed; \
            beam->flame.z += speed >> 12; \
        } \
        springKeep(beam->flame, 0x1000); \
        linkPartGlow(beam); \
        if (beam->health > 0) { \
            linkPartLock(beam); \
        } \
        func_80128610(&beam->trail, &beam->motion.pos); \
    }

static __inline__ void updateRearGun(S9Gunship *obj) {
    S9RearGun *gun = &obj->rearGun;

    if (obj->rearGun.health > 0) {
        Glow *glow = &obj->rearGun.glow;

        if (obj->rearGun.glow.unk1 == 2) {
            func_800735E0(obj->rearGun.owner, (void *) obj->rearGun.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
        gun->health -= gun->glow.unk6;
        func_8013499C(gun->glow.unk6);
        }
        switch (gun->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&gun->motion.pos, 2, 3);
            func_80064F04((s32) gun->owner, &gun->motion.pos, (s32) D_8001567C, 0x1A);
            recoil(gun->spin.accel);
            gun->health -= gun->lock.damage;
            func_8013499C(gun->lock.damage);
            break;
        }
        if (gun->health <= 0) {
            func_8005C0A4(gun->owner, &gun->motion.pos, D_801213AC);
            func_8005E3F4(gun->owner, &gun->motion.pos, D_80121438);
            unlockPart(gun);
            gun->model = D_8009C03C + 0x46B8;
        }
    }
    switch (gun->mode) {
    case 0:
        func_8012B4EC((S9Obj_8012B4EC *) gun);
        break;
    case 1:
        func_8012B6F0((S9Arm *) gun);
        break;
    case 2:
        func_8012BE88((S9Arm *) gun);
        break;
    }
    if (gun->health > 0) {
        linkPartGlow(gun);
        linkPartLock(gun);
    }
    func_80128610(&gun->trail, &gun->motion.pos);
}

static __inline__ void updateHatch(S9Gunship *obj) {
    S9Hatch *hatch = &obj->hatch;

    if (obj->hatch.health > 0) {
        Glow *glow = &obj->hatch.glow;

        if (obj->hatch.glow.unk1 == 2) {
            func_800735E0(obj->hatch.owner, (void *) obj->hatch.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
        hatch->health -= hatch->glow.unk6 * 8;
        func_8013499C(hatch->glow.unk6 * 8);
        }
        switch (hatch->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&hatch->motion.pos, 2, 3);
            func_80064F04((s32) hatch->owner, &hatch->motion.pos, (s32) D_8001567C, 0x1A);
            recoil(hatch->spin.accel);
            hatch->health -= hatch->lock.damage * 6;
            func_8013499C(hatch->lock.damage * 6);
            break;
        }
    }
    switch (hatch->mode) {
    case 0:
        func_8012C394((S9Obj_8012C394 *) hatch);
        break;
    case 1:
        func_8012C5E0((S9Leech *) hatch);
        break;
    case 2:
        func_8012CB94((S9Wing *) hatch);
        break;
    }
    if (hatch->health > 0 && hatch->mode != 0) {
        linkPartGlow(hatch);
        linkPartLock(hatch);
    }
    func_80128610(&hatch->trail, &hatch->motion.pos);
}

void func_8012DEA0(S9Gunship *obj) {
    s32 i;

    if (obj->unk344 == 0) {
        Glow *glow = &obj->glow;

        if (obj->glow.unk1 == 2) {
            func_800735E0(obj, (void *) obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
        obj->health -= obj->glow.unk6;
        if (obj->unk34C > 0) {
            obj->unk34C -= obj->glow.unk6;
        }
        if (obj->health <= 0) {
            for (i = 0; i < 8; i++) {
                rewardLock(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        setBossGauge(D_8009C054, obj->health);
        }
        for (i = 0; i < 8; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
            case 8:
                playSoundCycleB(&obj->points[i], 2, 3);
            func_80064F04((s32) obj, &obj->points[i], (s32) D_8001567C, 0x1A);
                recoil(obj->spin.accel);
                obj->health -= obj->locks[i].damage;
                if (obj->unk34C > 0) {
                    obj->unk34C -= obj->locks[i].damage;
                }
                setBossGauge(D_8009C054, obj->health);
                break;
            }
        }
        if (obj->health <= 0) {
            S9Gun *gun;
            S9Beam *beam;
            S9RearGun *rearGun;
            S9Hatch *hatch;

            obj->unk344 = 1;
            for (i = 0; i < 8; i++) {
                unlockTarget(&obj->locks[i]);
            }
            emptyGauge(D_8009C054);
            obj->gun.unkD0 = 1;
            obj->gun.health = 0;
            unlockPart(&obj->gun);
            stopPart(obj->gun, gun);
            obj->beams[0].unk108 = 1;
            obj->beams[0].health = 0;
            unlockPart(&obj->beams[0]);
            stopPart(obj->beams[0], beam);
            obj->beams[1].unk108 = 1;
            obj->beams[1].health = 0;
            unlockPart(&obj->beams[1]);
            stopPart(obj->beams[1], beam);
            obj->rearGun.unkD0 = 1;
            obj->rearGun.health = 0;
            unlockPart(&obj->rearGun);
            stopPart(obj->rearGun, rearGun);
            obj->hatch.unkCC = 1;
            obj->hatch.health = 0;
            unlockPart(&obj->hatch);
            stopPart(obj->hatch, hatch);
            obj->firing = 0;
            countKill();
            D_8009C048.unk0 += 0x9C40;
            obj->mode = 5;
            obj->step = 0;
        } else if (obj->model == D_8009C03C + 0x50C && obj->unk34C <= 0) {
            func_8005C0A4(obj, &obj->motion.pos, D_801213AC);
            func_8005E3F4(obj, &obj->motion.pos, D_80121438);
            obj->model = D_8009C03C + 0x3F7C;
        }
    }
    switch (obj->mode) {
    case 0:
        func_80130654((S9Obj_80130654 *) obj);
        break;
    case 1:
        func_801309FC(obj);
        break;
    case 2:
        func_801312E8(obj);
        break;
    case 3:
        func_80131BDC(obj);
        break;
    case 4:
        func_80132214(obj);
        break;
    case 5:
        func_80132B78(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->mode != 0 && obj->mode != 5) {
        if (((nextRandom() >> 0x10) & 0xFF) == 0) {
            playMono(3, 5);
        }
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setShipPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_801214E4, D_8012154C, 13, 8, &obj->matrix);
    if (obj->health > 0) {
        linkPartGlow(obj);
        for (i = 0; i < 8; i++) {
            linkLock(&obj->locks[i]);
        }
    }
    updateGun(obj);
    updateBeam(obj, 0);
    updateBeam(obj, 1);
    updateRearGun(obj);
    updateHatch(obj);
}

void func_80130654(S9Obj_80130654 *arg0) {
    u16 temp_a0;

    switch (arg0->unk358) {
    case 0:
        arg0->unk358 = 1;
        arg0->unk35C = 0xB4;
    case 1:
        if (--arg0->unk35C < 0) {
            arg0->unk350 = 4;
            arg0->unk358 = 0;
            func_80137558();
        }
    }
    if (arg0->unk1400 > 0) {
        if (--arg0->unk1400 <= 0) {
            temp_a0 = (u16) arg0->unk13FC;
            if (temp_a0 < 0x18U) {
                func_8008BA70((s16) temp_a0);
            }
            arg0->unk13FC = -1;
        }
    }
    updateMotion((Motion *) ((u8 *) arg0 + 4), 0x199);
    updateSpin((Motion *) ((u8 *) arg0 + 0x34), 0xCC);
}

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

static __inline__ s16 playBoltSound(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playBoltSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playBoltSound(getSound(), dir, kind, id);
}

static __inline__ void fireLeftBeam(S9Gunship *obj) {
    Vec3 angle;

    func_80079E34(&angle, &D_801214C0, &obj->beams[0].matrix);
    func_80127880(obj->beams[0].owner, &obj->beams[0].muzzle, &angle);
    playBoltSoundAt(&obj->beams[0].muzzle, 2, 2);
}

static __inline__ void fireRightBeam(S9Gunship *obj) {
    Vec3 angle;

    func_80079E34(&angle, &D_801214C0, &obj->beams[1].matrix);
    func_80127880(obj->beams[1].owner, &obj->beams[1].muzzle, &angle);
    playBoltSoundAt(&obj->beams[1].muzzle, 2, 2);
}

static __inline__ void returnHome(S9Gunship *obj, s32 factor) {
    Vec3 v;

    v.x = obj->home.x - obj->motion.pos.x;
    v.y = obj->home.y - obj->motion.pos.y;
    v.z = obj->home.z - obj->motion.pos.z;
    scaleLead(&v, factor);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
}

void func_801309FC(S9Gunship *obj) {
    Motion *motion;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            if (isEven(nextRandom() >> 0x10)) {
                if (obj->beams[0].health > 0) {
                    fireLeftBeam(obj);
                }
            } else {
                if (obj->beams[1].health > 0) {
                    fireRightBeam(obj);
                }
            }
        }
        if (--obj->timer < 0) {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
            obj->step++;
        }
        if (++obj->frames > 0x78) {
            s32 pick;

            obj->mode = 2;
            obj->step = 0;
            pick = nextRandom() >> 0x1E;
            if (pick == 0) {
                playMono(3, 9);
            }
            if (pick == 1) {
                playMono(3, 0xA);
            }
        }
        break;
    case 3:
        obj->beams[0].spin.accel.x += getTurn(0x471C71C7, obj->beams[0].spin.pos.x, 0x7A);
        obj->beams[1].spin.accel.x += getTurn(0x471C71C7, obj->beams[1].spin.pos.x, 0xA3);
        obj->timer--;
        if ((obj->timer & 3) == 0 && obj->model == D_8009C03C + 0x50C) {
            func_80127CFC(obj, &obj->points[0], &obj->spin.pos);
            func_80127CFC(obj, &obj->points[1], &obj->spin.pos);
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
        if (obj->timer < 0) {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
            obj->step--;
        }
        break;
    }
    {
        Vec3 angle;
        Vec3 v;

        motion = &obj->motion;
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        v.x = angle.x - obj->spin.pos.x;
        v.y = angle.y - obj->spin.pos.y;
        v.z = angle.z - obj->spin.pos.z;
        scaleVec(&v, 8);
        obj->spin.accel.x += v.x;
        obj->spin.accel.y += v.y;
        obj->spin.accel.z += v.z;
        func_8007897C(&v, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += v.x;
        obj->motion.accel.y += v.y;
        obj->motion.accel.z += v.z;
        returnHome(obj, 4);
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

static __inline__ void turnGunship(S9Gunship *obj, s32 x, s32 y, s32 z, s32 factor) {
    Vec3 v;

    v.x = x - obj->spin.pos.x;
    v.y = y - obj->spin.pos.y;
    v.z = z - obj->spin.pos.z;
    scaleVec(&v, factor);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
}

static __inline__ void freeVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

static __inline__ void openPart(s32 *mode, s32 *step) {
    *mode = 1;
    *step = 0;
}

static __inline__ s32 isHome(S9Gunship *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - obj->home.x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - obj->home.y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - obj->home.z;
    return abs(d) <= range;
}

void func_801312E8(S9Gunship *obj) {
    Vec3 angle;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        turnGunship(obj, angle.x, angle.y, angle.z, 8);
        returnHome(obj, 8);
        if (isHome(obj, 0x1000)) {
            obj->step++;
        }
        break;
    case 2:
        turnGunship(obj, 0, 0, 0, 0x14);
        returnHome(obj, 8);
        if (isHome(obj, 0x400)) {
            openPart(&obj->gun.mode, &obj->gun.step);
            openPart(&obj->rearGun.mode, &obj->rearGun.step);
            openPart(&obj->beams[0].mode, &obj->beams[0].step);
            openPart(&obj->beams[1].mode, &obj->beams[1].step);
            openPart(&obj->hatch.mode, &obj->hatch.step);
            obj->frames = 0;
            obj->step++;
            obj->voice = playMono(0, 1);
        }
        break;
    case 3:
        if (++obj->frames > 0x78) {
            closePart(&obj->gun.mode, &obj->gun.step);
            closePart(&obj->beams[0].mode, &obj->beams[0].step);
            closePart(&obj->beams[1].mode, &obj->beams[1].step);
            closePart(&obj->rearGun.mode, &obj->rearGun.step);
            closePart(&obj->hatch.mode, &obj->hatch.step);
        }
        turnGunship(obj, 0, 0, 0, 0x14);
        if (obj->gun.mode == 0 && obj->beams[0].mode == 0 && obj->beams[1].mode == 0 && obj->rearGun.mode == 0 && obj->hatch.mode == 0) {
            if (obj->isSecond) {
                obj->mode = 4;
                obj->isSecond = 0;
                obj->frames = 0;
            } else {
                obj->mode = 3;
                obj->isSecond = 1;
                obj->frames = 0;
            }
            obj->step = 0;
            if (obj->voice >= 0) {
                freeVoice(obj->voice);
            }
            obj->voice = -1;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

void func_80131BDC(S9Gunship *obj) {
    Motion *motion;
    Vec3 *aim;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->beams[0].color = 0x3A10FFFF;
            obj->beams[1].color = 0x3A10FFFF;
            obj->firing = 1;
            obj->step++;
        }
        break;
    case 2: {
        Vec3 dir;

        aim = &obj->aim;
        func_8007897C(aim, 0x1000, obj->gun.spin.pos.x, obj->gun.spin.pos.y);
        obj->aim.x += obj->gun.motion.pos.x;
        obj->aim.y += obj->gun.motion.pos.y;
        obj->aim.z += obj->gun.motion.pos.z;
        dir.x = obj->aim.x - obj->beams[0].muzzle.x;
        dir.y = obj->aim.y - obj->beams[0].muzzle.y;
        dir.z = obj->aim.z - obj->beams[0].muzzle.z;
        func_80050244(obj, &obj->beams[0].muzzle, &dir, D_801213A0);
        dir.x = obj->aim.x - obj->beams[1].muzzle.x;
        dir.y = obj->aim.y - obj->beams[1].muzzle.y;
        dir.z = obj->aim.z - obj->beams[1].muzzle.z;
        func_80050244(obj, &obj->beams[1].muzzle, &dir, D_801213A0);
        obj->frames++;
        if (--obj->timer < 0) {
            if (obj->frames > 0x96) {
                obj->beams[0].color = 0x3A1010FF;
                obj->beams[1].color = 0x3A1010FF;
                obj->firing = 0;
                obj->mode = 2;
                obj->step = 0;
            } else {
                func_80126E68(obj, aim, &obj->spin.pos);
                obj->timer = 0xB4;
            }
        }
        break;
    }
    }
    {
        Vec3 angle;
        Vec3 v;

        motion = &obj->motion;
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        {
            v.x = angle.x - obj->spin.pos.x;
            v.y = angle.y - obj->spin.pos.y;
            v.z = angle.z - obj->spin.pos.z;
            scaleVec(&v, 8);
    obj->spin.accel.x += v.x;
    obj->spin.accel.y += v.y;
    obj->spin.accel.z += v.z;
        }
        {
            v.x = obj->home.x - obj->motion.pos.x;
            v.y = obj->home.y - obj->motion.pos.y;
            v.z = obj->home.z - obj->motion.pos.z;
            scaleLead(&v, 4);
    obj->motion.accel.x += v.x;
    obj->motion.accel.y += v.y;
    obj->motion.accel.z += v.z;
        }
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

static __inline__ void fireGun(S9Gunship *obj) {
    Vec3 angle;

    func_80078A9C(&angle, &obj->gun.motion.pos, &D_8009C064->unk34);
    func_80127CFC(obj->gun.owner, &obj->gun.motion.pos, &angle);
}

static __inline__ void chaseSpot(S9Gunship *obj, Vec3 *spot) {
    Vec3 dir;

    dir.x = spot->x - obj->motion.pos.x;
    dir.y = spot->y - obj->motion.pos.y;
    dir.z = spot->z - obj->motion.pos.z;
    scaleLead(&dir, 0x14);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
}

void func_80132214(S9Gunship *obj) {
    Vec3 angle;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->firing = 0;
    case 1:
        func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
        turnGunship(obj, angle.x, angle.y, angle.z, 8);
        returnHome(obj, 4);
        if (--obj->timer < 0) {
            obj->timer = 0;
            obj->beams[0].color = 0x3A1010FF;
            obj->beams[1].color = 0x3A1010FF;
            obj->step++;
        }
        break;
    case 2: {
        Vec3 facing;
        Vec3 v;
        Vec3 spot;

        func_80078A9C(&facing, &obj->motion.pos, &D_8009C064->unk34);
        {
            s32 factor = 0x28;

            v.x = facing.x - obj->spin.pos.x;
            v.y = facing.y - obj->spin.pos.y;
            v.z = facing.z - obj->spin.pos.z;
            v.x = (v.x >> 12) * factor;
            v.y = (v.y >> 12) * factor;
            v.z = (v.z >> 12) * factor;
            obj->spin.accel.x += v.x;
            obj->spin.accel.y += v.y;
            obj->spin.accel.z += v.z;
        }
        func_80078A9C(&v, &obj->home, &D_8009C064->unk34);
        func_8007897C(&spot, -0x4000, v.x, v.y);
        spot.x += obj->home.x;
        spot.y += obj->home.y;
        spot.z += obj->home.z;
        chaseSpot(obj, &spot);
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            if (isEven(nextRandom() >> 0x10)) {
                if (obj->beams[0].health > 0) {
                    fireLeftBeam(obj);
                }
            } else {
                if (obj->beams[1].health > 0) {
                    fireRightBeam(obj);
                }
            }
        }
        if (obj->timer >= 0) {
            if ((obj->timer & 3) == 0 && obj->model == D_8009C03C + 0x50C) {
                func_80127CFC(obj, &obj->points[0], &obj->spin.pos);
                func_80127CFC(obj, &obj->points[1], &obj->spin.pos);
                if (obj->gun.health > 0 && obj->gun.model == D_8009C03C + 0x10) {
                    fireGun(obj);
                }
                playSoundAtB(&obj->motion.pos, 2, 0);
            }
            if (--obj->timer < 0) {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0xF;
            }
        } else {
            if (++obj->timer >= 0) {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
            }
        }
        break;
    }
    }
    if (++obj->frames > 0x12C) {
        obj->mode = 2;
        obj->step = 0;
    }
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 2);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

static __inline__ void setTarget(void *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ void flashSomewhere(S9Gunship *obj) {
    Vec3 pos;

    pos.x = (nextRandom() >> 0x13) - 0x1000;
    pos.y = (nextRandom() >> 0x13) - 0x1000;
    pos.z = (nextRandom() >> 0x13) - 0x1000;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&obj->motion.pos, 2, 3);
    func_8005E340(obj, &pos, D_801213D8);
    func_800733D0(obj, &pos, D_80016FD0);
}

static __inline__ void explodeSomewhere(S9Gunship *obj) {
    Vec3 pos;

    pos.x = (nextRandom() >> 0x13) - 0x1000;
    pos.y = (nextRandom() >> 0x13) - 0x1000;
    pos.z = (nextRandom() >> 0x13) - 0x1000;
    pos.x += obj->motion.pos.x;
    pos.y += obj->motion.pos.y;
    pos.z += obj->motion.pos.z;
    playSoundCycleB(&pos, 2, 3);
    func_8005E340(obj, &pos, D_801213F0);
    func_8005C0A4(obj, &pos, D_801213AC);
}

void func_80132B78(S9Gunship *obj) {
    s32 roll;

    switch (obj->step) {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        func_80137508();
        if (obj->voice != -1) {
            freeVoice(obj->voice);
        }
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->salvo = 0;
            obj->step++;
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            flashSomewhere(obj);
        }
        if (isEven(nextRandom() >> 0x10)) {
            func_800530A8(obj, D_801213C0, &obj->motion.pos, &obj->spin.pos);
            playMonoB(3, 5 - obj->salvo);
            if (++obj->salvo >= 6) {
                obj->salvo = 5;
            }
            roll = (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
            obj->spin.accel.z += roll;
        }
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->step++;
            vibrate(1, 0x58, 0x5A);
            obj->node.unk4 = 0x3000;
        }
        break;
    case 3:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            explodeSomewhere(obj);
        }
        if (--obj->timer < 0) {
            playMonoB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80121408);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            obj->timer = 0x1E;
            obj->node.unk4 = 0x5000;
            obj->isVisible = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            clearFlag0();
            clearFlag1();
            func_8003B7D8(&obj->node);
            setTarget(NULL);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 2);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0xCC);
}

const char D_801215C4[] IN_RODATA = "(%4d)\n";

const char D_801215CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801215F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121608[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012161C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121630[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121648[32] IN_RODATA = {
    12, 74, 19, 128, 120, 0, 0, 0, 44, 74, 19, 128, 156, 255, 255, 255, 76, 74, 19, 128, 156, 255, 255,
    255, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80121668[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121678[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012168C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801216A4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801216B8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801216CC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801216E4[2849] IN_RODATA = {
#include "assets/s9/D_801216E4.inc"
};

u8 D_80124368[56] IN_RODATA = {
    208, 0, 46, 0, 40, 0, 12, 0, 200, 0, 45, 0, 200, 47, 18, 128, 72, 54, 18, 128, 200, 60, 18, 128, 228,
    22, 18, 128, 212, 35, 18, 128, 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0,
    2, 0, 0, 0,
};

Vec3 D_801243A0 IN_RODATA = { 0, 0xFFFE8000, 0 };

u8 D_801243AC[12] IN_RODATA = { 0 };

s32 D_801243B8[9] IN_RODATA = { 0xF8E38E39, 0x60000000, 0, -20480, 13256, 0x000A1D13, 0, 409, 65535 };

CVECTOR D_801243DC IN_RODATA = { 192, 192, 255, 58 };

s32 D_801243E0[5] IN_RODATA = { 3072, 227, 9, 15, 2 };

CVECTOR D_801243F4 IN_RODATA = { 128, 128, 128, 34 };

s32 D_801243F8[4] IN_RODATA = { 68, 512, 180, 0xE1000220 };

static __inline__ void drawLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, lock->pad34);
    }
}

static __inline__ void drawGun(S9Gunship *obj) {
    S9Gun *gun = &obj->gun;

    pushTranslateFar(&obj->gun.motion.pos);
    if (!isOutOfView(0x400)) {
        rotateMatrix(&gun->spin.pos);
        func_80068FEC(gun->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && gun->lock.unk24 > 0) {
        func_80065B0C(gun->lock.pos, gun->lock.pad34);
    }
    func_80129204(&gun->trail);
}

static __inline__ void drawBeam(S9Beam *beam) {
    if (!isOutOfView(0x400)) {
        func_80077CE0(D_8009C010, &beam->matrix);
        func_80068FEC(beam->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && beam->lock.unk24 > 0) {
        func_80065B0C(beam->lock.pos, beam->lock.pad34);
    }
    func_80129204(&beam->trail);
    if (beam->flame.z > 0) {
        func_8005D88C(&beam->muzzle, beam->color, 0x3A000000, beam->flame.z);
    }
}

static __inline__ void drawLeftBeam(S9Gunship *obj) {
    S9Beam *beam = &obj->beams[0];

    pushTranslateFar(&obj->beams[0].motion.pos);
    drawBeam(beam);
}

static __inline__ void drawRightBeam(S9Gunship *obj) {
    S9Beam *beam = &obj->beams[1];

    pushTranslateFar(&obj->beams[1].motion.pos);
    drawBeam(beam);
}

static __inline__ void drawRearGun(S9Gunship *obj) {
    S9RearGun *gun = &obj->rearGun;

    pushTranslateFar(&obj->rearGun.motion.pos);
    if (!isOutOfView(0x800)) {
        rotateMatrix(&gun->spin.pos);
        func_80068FEC(gun->model);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && gun->lock.unk24 > 0) {
        func_80065B0C(gun->lock.pos, gun->lock.pad34);
    }
    func_80129204(&gun->trail);
}

static __inline__ void drawHatch(S9Gunship *obj) {
    S9Hatch *hatch = &obj->hatch;

    pushTranslateFar(&obj->hatch.motion.pos);
    if (!isOutOfView(0x400)) {
        rotateMatrix(&hatch->spin.pos);
        func_80068FEC(D_8009C03C + 0xC38);
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && hatch->lock.unk24 > 0) {
        func_80065B0C(hatch->lock.pos, hatch->lock.pad34);
    }
    func_80129204(&hatch->trail);
}

void func_80133510(S9Gunship *obj) {
    s32 i;

    if (obj->isVisible) {
        pushTranslateFar(&obj->motion.pos);
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, &obj->matrix);
            func_80068FEC(obj->model);
        }
        popMatrix();
        for (i = 0; i < 8; i++) {
            drawLock(&obj->locks[i]);
        }
        if (obj->firing) {
            func_8005D88C(&obj->aim, 0x3A0080FF, 0x3A000000, 0x400);
        }
        drawGun(obj);
        drawLeftBeam(obj);
        drawRightBeam(obj);
        drawRearGun(obj);
        drawHatch(obj);
    }
}

s32 func_8013497C(void) {
    return D_801375C8->unk350 == 5;
}

void func_8013499C(s32 arg0) {
    Obj24_2 *ptr;
    S9Obj_8012D0B0_3 *ptr2;

    ptr2 = D_801375C8;
    ptr2->unk340 = (s32) (ptr2->unk340 - arg0);
    if (D_8009C054 != NULL) {
        ptr = D_8009C054;
        if (ptr->unk8 == 1) {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0) {
            ptr->unk18 = 7;
        }
    }
}

void func_80134A0C(void *arg0) {
    func_80063C5C(arg0, 0x78);
}

void func_80134A2C(void *arg0) {
    func_8012D338(arg0);
}

void func_80134A4C(void *arg0) {
    func_80126D98(arg0);
}

void func_80134A6C(void *arg0) {
    Obj14 *ptr;
    Vec3 *ptr2;
    MainTask *task;
    s16 var_v0;
    void *temp_s1;
    S9SlotMark *obj;

    obj = func_8007A104(arg0, sizeof(S9SlotMark), func_80134C40, func_801361B4, func_801365D8);
    ptr2 = &D_801243A0;
    obj->pos.x = ptr2->x;
    obj->pos.y = ptr2->y;
    obj->pos.z = ptr2->z;
    temp_s1 = &obj->set;
    func_8004CD58(temp_s1, D_80124368, obj);
    func_8004CBAC(temp_s1, &D_801243A0, D_801243AC);
    func_8003B7A8(obj->node, &obj->slots[obj->slot].motion.pos, 0x4000);
    obj->delay = 0x5A;
    obj->health = 0x1770;
    obj->mode = 1;
    obj->unk2C = 0;
    obj->unk30 = 0;
    obj->step = 0;
    obj->u.timer = 0;
    obj->swingY = 0;
    obj->unk44 = 0;
    var_v0 = playSound(2, 0);
    obj->voice = (s32) var_v0;
    obj->color[0].z = 0x90000;
    obj->color[1].z = 0x80000;
    obj->color[2].z = 0x20000;
    obj->color[0].x = 0;
    obj->color[0].y = 0;
    obj->color[1].x = 0;
    obj->color[1].y = 0;
    obj->color[2].x = 0;
    obj->color[2].y = 0;
    ptr = &D_800A7DC0;
    ptr->target = 0;
    ptr->flags |= 1;
    ptr->target = 0;
    ptr->flags |= 2;
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    task = &D_800A7940;
    task->unkA++;
}

void func_80134C40(S9SlotMark *obj) {
    s32 i;
    S9Slot *slot;
    SoundState *snd;

    if (obj->health > 0) {
        snd = &D_800A7C20;
        slot = obj->slots;
        for (i = 0;; slot++, i++) {
            Vec3 kick;
            Vec3 shove;

            if (i >= obj->set->count) {
                break;
            }
            if (slot->box.unk1 == 2) {
                func_800735E0(slot->lock.owner, slot->box.unk8, D_80017058);
                playCycleFrom(snd, &slot->motion.pos, 1, 4);
                kick.x = randomPush();
                kick.y = randomPush();
                kick.z = randomPush();
                slot->spin.accel.x += kick.x;
                slot->spin.accel.y += kick.y;
                slot->spin.accel.z += kick.z;
                obj->unk2C = 0x1E;
                obj->health -= slot->box.unk6;
                setGauge(obj->health);
            }
            if (slot->lock.unk1 != 0) {
                func_80064F04(slot->lock.owner, &slot->motion.pos, D_80015A24, 0x34);
                playCycleFrom(snd, &slot->motion.pos, 2, 3);
                shove.x = randomShove();
                shove.y = randomShove();
                shove.z = randomShove();
                slot->spin.accel.x += shove.x;
                slot->spin.accel.y += shove.y;
                slot->spin.accel.z += shove.z;
                obj->unk2C = 0x1E;
                obj->health -= slot->lock.damage;
                setGauge(obj->health);
            }
        }
        if (obj->health <= 0) {
            slot = obj->slots;
            for (i = 0;; i++, slot++) {
                Lock *lock = &slot->lock;

                if (i >= obj->set->count) {
                    break;
                }
                unlockSlot(lock);
            }
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x13880;
            obj->unk30 = 1;
            obj->step = 0;
        }
    }
    if (obj->unk2C > 0) {
        obj->unk2C--;
    }
    switch (obj->unk30) {
    case 0:
        func_801354A4(obj);
        break;
    case 1:
        func_8013597C(obj);
        break;
    }
    if (obj->unk30 != 1 && ((nextRandom() >> 0x10) & 0xFF) == 0) {
        playSound(3, 5);
    }
    if (obj->unk44 == 0) {
        springMove(obj->color[0], 0x199);
        springKeep(obj->color[0], 0xFF000);
        springMove(obj->color[1], 0x199);
        springKeep(obj->color[1], 0xFF000);
        springMove(obj->color[2], 0x199);
        springKeep(obj->color[2], 0xFF000);
        func_8004CE7C(&obj->set, obj->health > 0);
    }
}

static __inline__ s32 multiply(s32 v, s32 factor) {
    return v * factor;
}

void func_801354A4(S9SlotMark *obj) {
    Vec3 pull;
    S9Slot *slot;
    s32 id;
    S9Slot *slots;

    slot = &obj->slots[obj->slot];
    pull.x = obj->pos.x - slot->motion.pos.x;
    pull.y = obj->pos.y - slot->motion.pos.y;
    pull.z = obj->pos.z - slot->motion.pos.z;
    pull.x = multiply(pull.x, 0x199);
    pull.y = multiply(pull.y, 0x199);
    pull.z = multiply(pull.z, 0x199);
    slot->motion.accel.x += pull.x;
    slot->motion.accel.y += pull.y;
    slot->motion.accel.z += pull.z;
    if (obj->unk2C > 0) {
        if (obj->u.swingX < 0) {
            slot->spin.accel.x += 0x329161F;
            obj->u.swingX++;
            if (obj->u.swingX >= 0) {
                obj->u.swingX = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) + 3;
            }
        } else {
            slot->spin.accel.x -= 0x329161F;
            obj->u.swingX--;
            if (obj->u.swingX < 0) {
                obj->u.swingX = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) - 0x3C;
            }
        }
        if (obj->swingY < 0) {
            slot->spin.accel.y += 0x329161F;
            obj->swingY++;
            if (obj->swingY >= 0) {
                obj->swingY = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) + 3;
            }
        } else {
            slot->spin.accel.y -= 0x329161F;
            obj->swingY--;
            if (obj->swingY < 0) {
                obj->swingY = ((s32) ((nextRandom() >> 0x10) * 0x39) >> 0x10) - 0x3C;
            }
        }
    }
    if (D_800A7C34 != 0 && --obj->delay < 0) {
        func_80125B18(obj, &slot->motion.pos);
        obj->delay = ((s32) ((nextRandom() >> 0x10) * 0x11) >> 0x10) + 7;
    }
    id = randomBelow(obj->set->count);
    slots = obj->slots;
    kickX(&slots[id].spin.accel, randomTorque());
    kickY(&slots[id].spin.accel, randomTorque());
    kickZ(&slots[id].spin.accel, randomTorque());
}

static __inline__ s32 randomOffset(void) {
    return (nextRandom() >> 0x15) - 0x400;
}

static __inline__ s32 randomKick(void) {
    return (nextRandom() >> 0x10) * 0x17B5 - 0xBDA12F6;
}

static __inline__ s32 pullTo(s32 value, s32 target, s32 factor) {
    s32 pull = target - value;

    pull *= factor;
    return pull;
}

void func_8013597C(S9SlotMark *obj) {
    s32 id;
    s32 n;
    s32 k;
    S9Slot *slot;
    S9Slot *slots;

    slot = &obj->slots[obj->slot];
    slots = obj->slots;
    {
        Vec3 pull;

        pull.x = obj->pos.x - slot->motion.pos.x;
        pull.y = obj->pos.y - slot->motion.pos.y;
        pull.z = obj->pos.z - slot->motion.pos.z;
        pull.x = multiply(pull.x, 0x199);
        pull.y = multiply(pull.y, 0x199);
        pull.z = multiply(pull.z, 0x199);
        slot->motion.accel.x += pull.x;
        slot->motion.accel.y += pull.y;
        slot->motion.accel.z += pull.z;
    }
    switch (obj->step) {
    case 0:
        obj->u.timer = 0x96;
        obj->step++;
        stopVoice(obj->voice);
        func_80137508();
        func_80034104(D_8009C064);
        func_8004EA58(obj, obj, D_801243B8);
    case 1:
        id = randomBelow(obj->set->count);
        kickX(&slots[id].spin.accel, randomKick());
        kickY(&slots[id].spin.accel, randomKick());
        kickZ(&slots[id].spin.accel, randomKick());
        if (((nextRandom() >> 0x10) & 7) == 0) {
            obj->color[0].x += pullTo(obj->color[0].z, 0xFF000, 0x199);
            obj->color[1].x += pullTo(obj->color[1].z, 0, 0x199);
            obj->color[2].x += pullTo(obj->color[2].z, 0, 0x199);
        }
        if (((nextRandom() >> 0x10) & 7) == 0) {
            obj->color[0].x += pullTo(obj->color[0].z, 0, 0x199);
            obj->color[0].x += pullTo(obj->color[0].z, 0xFF000, 0x199);
            obj->color[0].x += pullTo(obj->color[0].z, 0, 0x199);
        }
        if (((nextRandom() >> 0x10) & 7) == 0) {
            obj->color[1].x += pullTo(obj->color[1].z, 0, 0x199);
            obj->color[1].x += pullTo(obj->color[1].z, 0, 0x199);
            obj->color[1].x += pullTo(obj->color[1].z, 0xFF000, 0x199);
        }
        if (--obj->u.timer < 0) {
            obj->u.timer = 0xD2;
            obj->step++;
        }
        break;
    case 2: {
        s32 i;

        for (i = 0;; i++) {
            Vec3 f;

            if (i >= obj->set->count) {
                break;
            }
            f.x = obj->pos.x - slots[i].motion.pos.x;
            f.y = obj->pos.y - slots[i].motion.pos.y;
            f.z = obj->pos.z - slots[i].motion.pos.z;
            f.x = multiply(f.x, 0xCC);
            f.y = multiply(f.y, 0xCC);
            f.z = multiply(f.z, 0xCC);
            slots[i].motion.accel.x += f.x;
            slots[i].motion.accel.y += f.y;
            slots[i].motion.accel.z += f.z;
        }
        obj->color[0].x += pullTo(obj->color[0].z, 0x80000, 0x14);
        obj->color[1].x += pullTo(obj->color[1].z, 0x80000, 0x14);
        obj->color[2].x += pullTo(obj->color[2].z, 0x80000, 0x14);
        if (obj->u.timer > 0x78 && isEven(nextRandom() >> 0x10)) {
            func_80126168(obj, &slot->motion.pos);
        }
        if (--obj->u.timer < 0) {
            obj->u.timer = 0x4B;
            obj->unk44 = 1;
            obj->step++;
        }
        break;
    }
    case 3:
        if (--obj->u.timer < 0) {
            obj->step++;
            func_8005E340(obj, &slot->motion.pos, &D_801243DC);
            playSoundB(3, 0);
            for (n = 0; n < 4; n++) {
                Vec3 pos;

                pos.x = slot->motion.pos.x;
                pos.y = slot->motion.pos.y;
                pos.z = slot->motion.pos.z;
                pos.x += randomOffset();
                pos.y += randomOffset();
                pos.z += randomOffset();
                func_8005C0A4(obj, &pos, &D_801243F4);
            }
            obj->u.timer = 0x1E;
        }
        break;
    case 4:
        if (obj->u.timer == 0xF) {
            obj->mode = 0;
        }
        if (--obj->u.timer < 0) {
            obj->step++;
        }
        break;
    case 5:
        for (k = 0;; k++) {
            S9Slot *slot = &slots[k];

            if (k >= obj->set->count) {
                break;
            }
            slot->motion.pos.y += 0x100;
        }
        break;
    }
}

FlatSprite D_80124420 IN_RODATA = { 0x2C808080, 0x37A80000, 0x000A003F, 16128, 16191, { -768, -768 }, { 768, 768 } };

s32 D_8012443C[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

const char D_80124444[] IN_RODATA = "(%4d)\n";

const char D_8012444C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012445C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80124470[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80124488[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012449C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801244B0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_801244C8[6] IN_RODATA = {
    { 0, -16384, 0 }, { 0, -32768, 0 }, { 0, 0xFFFF0000, 0 }, { 0, 0xFFFEC000, 0 }, { 0, 0xFFFE8000, 0 },
    { 0, 0xFFFE4000, 0 },
};

u8 D_80124510[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

u8 D_8012451C[12] IN_RODATA = "%03d.%02d";

void func_801361B4(S9SlotMark *obj) {
    CVECTOR color;
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);
    S9Slot *slot;

    if (obj->mode == 1) {
        color.r = obj->color[0].z >> 0xC;
        color.g = obj->color[1].z >> 0xC;
        color.b = obj->color[2].z >> 0xC;
        func_8004CF44(&obj->set, *(s32 *) &color);
    } else {
        slot = &obj->slots[obj->slot];
        pushTranslateFar(&slot->motion.pos);
        if (!isOutOfView(0x1000)) {
            pushRenderMode(tpage, clut, 0x40, 0x4000);
            setRenderColorSemi(0x80, 0x80, 0xFF);
            func_8006ACD4(D_8009C03C + 0xE590, 0);
            popRenderState();
        }
        popMatrix();
        func_80125C18(&D_80124420, &slot->motion.pos);
    }
}

void func_801365D8(S9SlotMark *obj) {
    func_8003B7D8(obj->node);
    func_8004CE44(&obj->set);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 5 instructions are in another order or use other registers */
/* loads one component of the IR vector */
#define gte_ldIR1(r0) __asm__ volatile("lwc2 $9, 0(%0)" : : "r"(r0))
#define gte_ldIR2(r0) __asm__ volatile("lwc2 $10, 0(%0)" : : "r"(r0))
#define gte_ldIR3(r0) __asm__ volatile("mtc2 %0, $11" : : "r"(r0))

static __inline__ s32 isOutside(Vec3 *pos, s32 radius) {
    s32 range = 0x7800 - radius;
    s32 out = 0;

    gte_ldIR1(&pos->x);
    gte_ldIR2(&pos->z);
    gte_ldIR3(range);
    gte_sqr12();
    if (readMac1() + readMac2() > readMac3()) {
        out = 1;
    }
    return out;
}

static __inline__ s32 isGone(S9Mover *obj, Vec3 *pos, s32 radius) {
    s32 hit = 0;

    if (obj->motion.pos.y + obj->radius > D_8009C030->unk58 || obj->motion.pos.y - obj->radius < D_8009C030->unk54) {
        hit = 1;
    } else if (isOutside(pos, radius)) {
        hit = 1;
    }
    return hit;
}

s32 func_80136608(S9Mover *obj) {
    s32 hit = isGone(obj, &obj->motion.pos, obj->radius);

    if (hit) {
        func_800739AC(obj, &obj->motion.pos, &obj->push, (s32) D_80124510);
    }
    return hit;
}
#else
INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136608);
#endif

static __inline__ void setViewRange(s32 a, s32 b, s32 c) {
    GameState *view = D_8009C030;

    view->unk50 = a;
    view->unk54 = b;
    view->unk58 = c;
}

static __inline__ void setCallback(s32 (*func)(void *)) {
    D_8009C088 = func;
}

void func_801366CC(void *arg0) {
    s32 i;
    S9Body_801366CC *obj = func_8007A198(arg0, sizeof(S9Body_801366CC), func_80136814, func_80136B34, 0);

    for (i = 0; i < 6; i++) {
        obj->parts[i].pos = &D_801244C8[i];
    }
    obj->parts[4].modelA = 0;
    obj->parts[5].modelA = 0;
    obj->parts[4].modelB = 0;
    obj->parts[5].modelB = 0;
    obj->state = 0;
    obj->timer = 0;
    obj->speed = 0;
    obj->isOpening = 1;
    obj->isTimeUp = 1;
    obj->showTime = 0;
    setCallback(func_80136608);
    obj->parts[0].modelA = D_8009C03C + 0x9CF0;
    obj->parts[1].modelA = D_8009C03C + 0xB65C;
    obj->parts[2].modelA = D_8009C03C + 0xB65C;
    obj->parts[3].modelA = D_8009C03C + 0xA1DC;
    obj->parts[0].modelB = D_8009C03C + 0x9CF0;
    obj->parts[1].modelB = D_8009C03C + 0xB65C;
    obj->parts[2].modelB = D_8009C03C + 0xB65C;
    obj->parts[3].modelB = D_8009C03C + 0xDD28;
    D_801375CC = (void *) obj;
    obj->timeLeft = (0xD - ((Obj4 *) &D_800A7ED8)->unk0) * 0x151 + 0xA8C;
    obj->tick = 0;
    obj->voice = -1;
    setViewRange(1, -0x14000, 0x4000);
}

static __inline__ void stopSound(s16 voice) {
    if (voice >= 0 && voice < 0x18) {
        func_8008BA70(voice);
    }
}

/* countdown at the end of the stage: the target turns faster until the time is up */
void func_80136814(S9Body_801366CC *obj) {
    switch (obj->state) {
    case 0:
        obj->speed = 0x800;
        obj->state = 1;
        obj->timer = 0x5A;
    case 1:
        obj->speed -= 0x16;
        if (--obj->timer < 0) {
            setViewRange(1, -0x14000, -0x4000);
            obj->speed = 0;
            obj->timer = 0x3C;
            obj->state++;
        }
        break;
    case 2:
        if (--obj->timer < 0) {
            obj->isOpening = 0;
            obj->state++;
            obj->parts[0].modelA = D_8009C03C + 0x955C;
            obj->parts[0].modelB = D_8009C03C + 0xD7F4;
        }
        break;
    }
    if (obj->isTimeUp == 0) {
        obj->timeLeft--;
        if (++obj->tick == 0x1E) {
            obj->tick = 0;
            if (obj->timeLeft < 0x384) {
                playSound(3, 2);
            } else {
                playSound(3, 0);
            }
        }
        if (obj->timeLeft == 0x384) {
            playSound(3, 6);
        }
        if (obj->timeLeft == 0x258) {
            playSound(3, 7);
        }
        if (obj->timeLeft == 0x12C) {
            obj->voice = playSound(3, 1);
            playSound(3, 8);
        }
        if (obj->timeLeft < 0x12D) {
            if (obj->timeLeft >= 0x5B) {
                if (obj->timeLeft & 1) {
                    D_8009C034->spin.accel.x += 0x1F9ADD3;
                } else {
                    D_8009C034->spin.accel.x += 0xFE06522D;
                }
            } else {
                if (obj->timeLeft & 1) {
                    D_8009C034->spin.accel.x += 0x7E6B74F;
                } else {
                    D_8009C034->spin.accel.x += 0xF81948B1;
                }
            }
        }
        if (obj->timeLeft == 0) {
            obj->isTimeUp = 1;
            stopSound(obj->voice);
            func_8003424C(D_8009C064);
        }
    }
}

void func_80136B34(S9Body_801366CC *obj) {
    s32 i;

    if (obj->isOpening != 0) {
        Vec3 pos;
        Vec3 *at;

        at = obj->parts[0].pos;
        pos.x = at->x;
        pos.y = at->y;
        pos.z = at->z;
        pos.x += obj->speed;
        pos.y += 0x280;
        pushTranslateFar(&pos);
        func_800512B4(D_8009C03C + 0xA870);
        popMatrix();
        at = obj->parts[0].pos;
        pos.x = at->x;
        pos.y = at->y;
        pos.z = at->z;
        pos.x -= obj->speed;
        pos.y += 0x280;
        pushTranslateFar(&pos);
        func_800512B4(D_8009C03C + 0xAC1C);
        popMatrix();
    }
    for (i = 0; i < 6; i++) {
        if (obj->parts[i].modelA != 0) {
            Vec3 *at = obj->parts[i].pos;

            pushTranslateFar(at);
            if (isFarOutOfView(0x7800)) {
                popMatrix();
                continue;
            }
            if (D_8009C010->t[2] < 0x10000) {
                func_800512B4(obj->parts[i].modelA);
            } else if (D_8009C010->t[2] < 0x14000) {
                func_80068FEC(obj->parts[i].modelA);
            } else {
                func_80068FEC(obj->parts[i].modelB);
            }
            popMatrix();
        }
    }
    if (D_800A7E90.unk4 == 0 && D_800A7D90.unk0 != 0 && obj->showTime != 0) {
        s32 seconds;
        s32 frames;

        startDivide(obj->timeLeft, 30);
        func_8003D3B8();
        func_8003D22C(4, 0);
        func_8003D194(0x80, 0x10);
        if (obj->timeLeft > 0x384) {
            func_8003D2EC(0xE0E020);
        } else {
            func_8003D2EC(0x2020E0);
        }
        readQuotient(seconds);
        readRemainder(frames);
        func_8003CAE0(D_8012451C, seconds, frames * 100 / 30);
        func_8003D410();
    }
    func_80074B90(0x60000000);
}

static __inline__ void setView(s32 a, s32 b, s32 c) {
    S9Obj_801374A4 *view = D_8009C030;

    view->unk50 = a;
    view->unk54 = b;
    view->unk58 = c;
}

void func_801374A4(void *arg0) {
    D_801375CC->unk24 = 0;
    D_801375CC->unk30 = D_8009C03C + 0xC728;
    D_801375CC->unk3C = D_8009C03C + 0xAFC8;
    D_801375CC->unk28 = 0;
    D_801375CC->unk34 = D_8009C03C + 0xC728;
    D_801375CC->unk40 = D_8009C03C + 0xE15C;
    {
        S9Obj_801374A4 *view = D_8009C030;
        s32 z = view->unk58;
        view->unk50 = 1;
        view->unk54 = 0xFFFE4000;
        view->unk58 = z;
    }
}

void func_80137508(void) {
    u16 temp_a0;
    S9Obj_80137508 *temp_s0;

    temp_s0 = D_801375CC;
    temp_a0 = (u16) temp_s0->unk68;
    if (temp_a0 < 0x18U) {
        func_8008BA70((s16) temp_a0);
    }
    temp_s0->unk58 = 1;
    temp_s0->unk5C = 0;
}

void func_80137558(void) {
    S9Obj_80137508 *temp_s0 = D_801375CC;

    temp_s0->unk58 = 0;
    temp_s0->unk5C = 1;
    if (temp_s0->unk60 < 0x12D) {
        temp_s0->unk68 = playSound(3, 1);
    }
}
