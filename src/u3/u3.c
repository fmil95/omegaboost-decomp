#include "common.h"
#include "u3.h"

s32 D_80120000 IN_RODATA = 16;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u3/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC IN_RODATA = 3908;

u8 D_801206D0[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E0[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206EC[] IN_RODATA = "(%4d)\n";

const char D_801206F4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120704[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120718[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120730[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120744[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120758[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

StarColors D_80120770 IN_RODATA = { { 32, 32, 32, 82 }, { 0, 0, 0, 82 } };

const char D_80120778[] IN_RODATA = "(%4d)\n";

const char D_80120780[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120790[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207A4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207BC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207D0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207E4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801207FC[5] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A191919, 0x3A000000 };

U3Obj_80120810 D_80120810 IN_RODATA = { { 252, 7, 18, 128 }, 2 };

u8 D_80120815 IN_RODATA = 0;

u8 D_80120816 IN_RODATA = 1;

u8 D_80120818[20] IN_RODATA = { 32, 40, 32, 36, 170, 0, 0, 0, 0, 1, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012082C[8] IN_RODATA = { 255, 255, 128, 58, 0, 6, 0, 0 };

const char D_80120834[] IN_RODATA = "(%4d)\n";

const char D_8012083C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012084C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120860[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120878[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012088C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208A0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801208B8[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_801208C4[] IN_RODATA = "(%4d)\n";

const char D_801208CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120908[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012091C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120930[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120948[28] IN_RODATA = {
    128, 0, 0, 0, 32, 32, 32, 82, 0, 0, 0, 0, 255, 128, 64, 58, 0, 0, 0, 58, 40, 37, 52, 100, 41, 10, 0,
    0,
};

const char D_80120964[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120974[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120988[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209A0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209B4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209C8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801209E0[24] IN_RODATA = {
    76, 53, 18, 128, 150, 0, 0, 0, 108, 53, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

Obj8_2 *D_8012358C = 0;

void func_801209F8(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0, 0);
    playSoundB(4, 0);
    func_800769C0(D_801206D0, 2, 0xA6FE, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8012334C(arg0);
    func_80120C18(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801209E0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E0);
}

void func_80120BB8(void) {
    func_80067244(&D_801206C8, 2, D_8009C03C);
    setMainTask(func_801209F8);
}

void func_80120C18(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    U3Obj_80120C18 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x20C, func_8012155C, func_80120D1C, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 5);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 5);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 5);
    } while (var_a2 < 0x20);
}

static __inline__ void drawStars(SmallStarScratch *s, Star *stars) {
    s32 i;
    Star *star;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgb(&D_80120770.near);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x1F; i >= 0; i--) {
        s32 fade;
        s32 depth;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit) {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        } else if (s->point.vx < -s->limit) {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit) {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        } else if (s->point.vz < -s->limit) {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        gte_ldv0(&s->point);
        code = *(s32 *) &D_80120770.far;
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < 0 || s->screen.vx > s->width || s->screen.vy < 0 || s->screen.vy > s->height) {
            goto hide;
        }
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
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

void func_80120D1C(StarField *field) {
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x1000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000)) {
        for (i = 0; i < 0x20; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    SMALL_STAR_SIZE = 0x1800;
    SMALL_STAR_LIMIT = 0xC00;
    SMALL_STAR_WIDTH = 0x140;
    SMALL_STAR_HEIGHT = 0xE0;
    drawStars(SMALL_STAR_SCRATCH, field->stars);
}

void func_8012155C(void) {
}

void func_80121564(Obj8_2 *arg0, Vec3 *arg1) {
    s32 temp2;
    u32 temp1;
    U3Obj_80121564 *t;
    s32 i;
    Vec3 *pos;
    Vec3 sp18;
    Vec3 *sp18_p;
    u32 temp_a2;
    void *temp_s0;
    U3Obj_80121844 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(U3Obj_80121844), func_80121844, func_80122A44, func_80122FF4);
    temp_v0->unk0 = 1;
    temp_s0 = &temp_v0->unk8C;
    temp_v0->unk1 = 0;
    temp_v0->unk4 = 0x64;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s0;
    temp_v0->unk14 = 0x400;
    temp_v0->unk18 = 1;
    temp_v0->unk1C = 4;
    temp_v0->unk1D = 0;
    temp_v0->unk1E = 0;
    temp_v0->unk1F = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = temp_s0;
    temp_v0->unk30 = 0xA000;
    temp_v0->unk34 = -0x424;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 1;
    func_80072A3C((u8 *) temp_v0 + 0x5C);
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = (s32) (arg1->x + D_8009C064->unk34);
    temp_v0->unk90 = (s32) (arg1->y + D_8009C064->unk38);
    temp_v0->unk94 = (s32) (arg1->z + D_8009C064->unk3C);
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = 0;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkAC = 0;
    temp_v0->unkB0 = 0U;
    temp_v0->unkB4 = 0U;
    temp_v0->unkB8 = 0;
    func_80078A9C(&temp_v0->unkB0, arg1, &D_8009C064->unk34);
    sp18_p = &sp18;
    func_8003B7A8((u8 *) temp_v0 + 0xBC, temp_s0, 0x1000);
    func_8007897C(sp18_p, -0x480, temp_v0->unkB0, temp_v0->unkB4);
    sp18.x += temp_v0->unk8C;
    sp18.y += temp_v0->unk90;
    sp18.z += temp_v0->unk94;
    temp_v0->unk60 = &D_80120810;
    temp_v0->unk64 = 5;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = D_80120810.unk4;
    temp_v0->unk72 = 0;
    t = &temp_v0->unk60;
    temp_v0->unk68 = func_8007A53C((5 << temp_v0->unk70) * 0xC);
    pos = (Vec3 *) (sp18_p);
    i = 0;
    if (i < (temp_v0->unk64 << temp_v0->unk70)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            temp2 = pos->y;
            p->y = temp2;
            temp1 = pos->z;
            p->z = temp1;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unkD0 = 0;
    temp_v0->unkCC = 5;
    temp_v0->unkD4 = 0;
    D_8009C05C += 1;
    temp_v0->unkD8 = 0;
    temp_a2 = (D_8009C020 * 0x5D588B65) + 1;
    temp_v0->unkE0 = 0;
    temp_v0->unkDC = (s32) ((temp_a2 >> 0x10) << 0x10);
    D_8009C020 = temp_a2;
    countSpawn();
}

static __inline__ void unlockRaider(U3Raider *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_80121844(U3Raider *obj) {
    Glow *box;
    Lock *lock;
    Lock *lock2;
    Obj20 *list;
    Obj20 *list2;
    s32 time;
    s32 falls;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 tip;

    if (obj->health > 0) {
        falls = 0;
        switch (obj->glow.unk1) {
            case 2:
                playSoundCycleB(&obj->motion.pos, 1, 4);
                falls = 1;
                obj->health -= obj->glow.unk6;
                break;
            case 1:
                playSoundCycleB(&obj->motion.pos, 2, 3);
                obj->health = 0;
                func_8005E150((s32) obj, &obj->motion.pos, D_8012082C, 0x1E);
                break;
        }
        if (obj->lock.unk1 != 0) {
            obj->health -= obj->lock.damage;
            D_8009C05C += 1;
            D_8009C020 = D_8009C020 * 0x5D588B65 + 1;
            if ((((u32) D_8009C020 >> 0x10) & 3) == 0) {
                falls = 1;
            }
        }
        if (obj->health <= 0) {
            unlockRaider(obj);
            countKill();
            D_8009C048.unk0 += 0x12C;
            if (falls) {
                obj->mode = 1;
                obj->step = 0;
            } else {
                pos = &obj->motion.pos;
                func_80064F04((s32) obj, pos, (s32) D_8001567C, 0x1A);
                playSoundCycleB(pos, 2, 3);
                func_8005C0A4(obj, &obj->motion.pos, (s32) D_80120818);
                TASK(obj)->update = 0;
                return;
            }
        }
    }
    switch (obj->mode) {
        case 0:
            func_80121D60(obj);
            break;
        case 1:
            func_80122474((U3Wreck *) obj);
            if (TASK(obj)->update == 0) {
                return;
            }
            break;
    }
    func_8007897C(&tip, -0x480, obj->spin.pos.x, obj->spin.pos.y);
    tip.x += obj->motion.pos.x;
    tip.y += obj->motion.pos.y;
    tip.z += obj->motion.pos.z;
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = tip.x;
    point->y = tip.y;
    point->z = tip.z;
    if (obj->health > 0) {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) box;
        }
        lock = &obj->lock;
        lock2 = lock;
        obj->lock.unk1 = 0;
        if (!(obj->lock.unk2 & 2)) {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) lock2;
            if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
                ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                obj->lock.unk24 = 0;
                obj->lock.unk2C = 0;
            }
            time = lock->unk2C;
            if (time > 0) {
                lock->unk2C = time - 1;
            }
        }
    }
    obj->phase += 0x55555555;
}

static __inline__ s32 isRaiderNear(U3Raider *obj, Obj7F4 *b, s32 range) {
    s32 d = obj->motion.pos.x - b->unk34;

    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - b->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - b->unk3C;
    return abs(d) <= range;
}

void func_80121D60(U3Raider *obj) {
    Vec3 target;
    Vec3 f;
    s32 factor;

    if (obj->voiceDelay > 0) {
        obj->voiceDelay--;
    } else if (isRaiderNear(obj, D_8009C064, 0x1800)) {
        if (((nextRandom() >> 0x10) ^ 1) & 1) {
            playSoundAt(&obj->motion.pos, 0, 0);
        } else {
            playSoundAt(&obj->motion.pos, 0, 1);
        }
        obj->voiceDelay = 0x3C;
    }
    if (((nextRandom() >> 0x10) & 0x3F) == 0) {
        func_80123098(D_8009C064, &obj->motion.pos, (Obj8_4 *) &obj->spin.pos, 5);
        playSoundAtB(&obj->motion.pos, 2, 0);
    }
    if (obj->timer > 0) {
        func_80078A9C(&target, &obj->motion.pos, (Vec3 *) &D_8009C064->unk34);
        factor = 0x28;
        f.x = target.x - obj->spin.pos.x;
        f.y = target.y - obj->spin.pos.y;
        f.z = target.z - obj->spin.pos.z;
        f.x = scaleFixed(f.x, factor);
        f.y = scaleFixed(f.y, factor);
        f.z = scaleFixed(f.z, factor);
        obj->spin.accel.x += f.x;
        obj->spin.accel.y += f.y;
        obj->spin.accel.z += f.z;
        obj->spin.accel.z -= obj->spin.accel.y;
        if (--obj->timer <= 0) {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) - 0x5A;
        }
    } else if (++obj->timer > 0) {
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xE) + 0x1E;
    }
    func_8007897C(&f, 0x471C7, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += f.x;
    obj->motion.accel.y += f.y;
    obj->motion.accel.z += f.z;
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 4);
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s32 isEven(u32 v) {
    return (v & 1) == 0;
}

void func_80122474(U3Wreck *obj) {
    Vec3 spot;
    Vec3 dir;
    void *pos;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x1E;
    case 1:
        if (--obj->timer < 0) {
            pos = &obj->motion.pos;
            func_80064F04(obj, (s32) pos, (s32) D_8001567C, 0x1A);
            playSoundCycleB(pos, 2, 3);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (isEven(nextRandom() >> 0x10)) {
            spot.x = (nextRandom() >> 0x16) - 0x200;
            spot.y = (nextRandom() >> 0x16) - 0x200;
            spot.z = (nextRandom() >> 0x16) - 0x200;
            spot.x += obj->motion.pos.x;
            spot.y += obj->motion.pos.y;
            spot.z += obj->motion.pos.z;
            func_80064F04(obj, (s32) &spot, (s32) D_8001567C, 0x1A);
    }
    obj->spin.accel.z += 0x01948B0F;
    obj->spin.accel.x += getTurn(0x20000000, obj->spin.pos.x, 0x28);
    func_8007897C(&dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_80122A44(U3Obj_80121844 *arg0) {
    s32 isFar = 0;
    s32 visible = 0;

    pushTranslateFar((Vec3 *) (&arg0->unk8C));
    if (D_8009C010->t[2] > 0xA000) {
        isFar = 1;
        if (!isOutOfView(0x80)) {
            func_80072520((u8 *) arg0 + 0x5C);
        }
    } else if (!isOutOfView(0x800)) {
        rotateMatrix(&arg0->unkB0);
        func_80068FEC(D_8009C03C + 0x10);
        visible = 1;
    }
    popMatrix();
    if (visible != 0 && arg0->unkD0 != 1 && (D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk40 > 0)) {
        func_80065B0C(*(s32 **) &arg0->unk2C, (s32) ((u8 *) arg0 + 0x50));
    }
    if (isFar == 0) {
        func_8004B9D8(&arg0->unk60, 0x18, **(s32 **) &arg0->unk60);
    }
}






void func_80122EB8(Obj8_2 *arg0) {
    Vec4 vel;
    Vec4 rot;
    Vec3 *p;

    if (arg0->unk4 < 0x20) {
        rot.x = ((nextRandom() >> 0x10) * 0xE39) + 0xF8E38E39;
        rot.y = nextRandom();
        rot.z = 0;
        p = &vel;
        func_8007897C(p, 0xB000, rot.x, rot.y);
        func_80121564(arg0, p);
        arg0->unk4++;
        if (--arg0->unk0 < 0) {
            TASK(arg0)->update = 0;
            D_8012358C = NULL;
        }
    }
}












void func_80122FB0(void *arg0) {
    Obj8_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8_2), func_80122EB8, 0, 0);
    D_8012358C = temp_v0;
    temp_v0->unk0 = 0xC8;
    temp_v0->unk4 = 0;
}

void func_80122FF4(U3Obj_80122FF4 *arg0) {
    s32 tmp;

    func_8003B7D8((u8 *) arg0 + 0xBC);
    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EE0.unk1C->unk14 = (s32) (D_800A7EE0.unk1C->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
    func_8007A6BC(arg0->unk68);
    func_8012306C();
}

void func_8012306C(void) {
    if (D_8012358C != NULL) {
        D_8012358C->unk4--;
    }
}

void func_80123098(void *arg0, Vec3 *arg1, Obj8_4 *arg2, s16 arg3) {
    s32 temp1;
    Vec3 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801231E4, func_801232EC, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk44 = 0x200;
    temp_v0->unk34 = arg3;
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
    temp1 = arg1->z;
    temp_v0->pos.z = temp1;
    func_8007A030((&temp_v0->unk24), -0x300, arg2->unk0, arg2->unk4);
    if (D_800A7C34 != 0) {
        func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    } else {
        func_8007897C(&sp18, 0x355555, arg2->unk0, arg2->unk4);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_801231E4(Obj4C *arg0) {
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
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, D_801208B8);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_801232EC(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x80, 0x2E40C0C0);
}

void func_8012334C(void *arg0) {
    Obj1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj1C), func_801233AC, func_80123450, 0);
    temp_v0->unk4 = 0x4000;
    temp_v0->unk8 = 0x4000;
    temp_v0->unkC = 0x10000;
    temp_v0->unk10 = 0x2000;
    temp_v0->unk14 = 0x2000;
    temp_v0->unk0 = 0;
    temp_v0->unk18 = 0x8000;
}

void func_801233AC(Obj1C *arg0) {
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = ((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064);
    ptr1 = ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_80120948);
    temp_v1_2 = arg0->unk8;
    if (temp_v1_2 >= 0x3201) {
        arg0->unk8 = (s32) (temp_v1_2 - 2);
        arg0->unk14 = (s32) (arg0->unk14 - 1);
    }
}

void func_80123450(Obj1C *arg0) {
    Vec3 sp10;
    Vec3 *p = &sp10;

    func_8006F448(D_8009C03C + 0xF54, 0, 0, 0);
    func_80074B90(0x606878B0);
    sp10.x = arg0->unk4 + D_800A7D18.unk0;
    sp10.y = arg0->unk8 + D_800A7D18.unk4;
    sp10.z = arg0->unkC + D_800A7D18.unk8;
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
    sp10.x = arg0->unk10 + D_800A7D18.unk0;
    sp10.y = arg0->unk14 + D_800A7D18.unk4;
    sp10.z = arg0->unk18 + D_800A7D18.unk8;
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
}

void func_8012354C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8012356C(void *arg0) {
    func_80122FB0(arg0);
}
