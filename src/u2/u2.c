#include "common.h"
#include "u2.h"

void func_801218C4(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801206E8, 1, 0x6F54, 1);
    D_800A7D88.unk0 = 4;
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(6);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80121AF0(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801218AC);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206F8);
}

void func_80121A90(void) {
    func_80067244(&D_801206C8, 8, D_8009C03C);
    setMainTask(func_801218C4);
}

void func_80121AF0(void *arg0) {
    Obj24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj24), func_80121B54, func_80121B84, 0);
    temp_v0->unk1C = 0x1B80;
    temp_v0->unk20 = 0x2300;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0xA000;
}

void func_80121B54(Obj24 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk18;
    arg0->unk8 = (s32) (arg0->unk8 + 0x1B4E81);
    if (temp_a1 >= 0x3C01) {
        arg0->unk18 = (s32) (temp_a1 - 0xF);
    }
}

void func_80121B84(Obj24 *arg0) {
    s32 temp_s2;

    temp_s2 = &arg0->unk10;
    func_8006F448(D_8009C03C + 0x16710, temp_s2, &arg0->unk4, 0x8000);
    func_8006F448(D_8009C03C + 0x148B4, 0, 0, 0);
    func_80121C0C(temp_s2, arg0->unk1C, arg0->unk20);
}

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80121C0C);

void func_801223F8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80122508, func_80122610, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xF;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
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
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_80122508(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_80120890);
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

void func_80122610(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_8012089C, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801208A4, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80122678);

static __inline__ void applyCurrent(void *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeWork(U2Tank *obj) {
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(s32 health) {
    s32 result = 0;

    if (health <= 4800) {
        if (health > 2400) {
            result = isZero((nextRandom() >> 0x10) & 0xF);
        } else if (((nextRandom() >> 0x10) & 3) == 0) {
            result = 1;
        }
    }
    return result;
}

void func_80122B5C(U2Tank *obj) {
    Vec3 points[3];
    Vec3 angle;
    Vec3 dir;
    Vec3 *pos;

    func_8012356C(obj);
    applyMatrix(&obj->anchor, D_80121740, &obj->matrix);
    if (hasSparks(obj->health)) {
        randomAngle(&angle);
        placeWork(obj);
        pos = &obj->motion.pos;
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_80121754, WORK_MATRIX);
        applyCurrent(&points[1], D_8012175C);
        applyCurrent(&points[2], D_80121764);
        drawSpark(obj, points[0], points[1], dir, D_80121748);
        drawSpark(obj, points[1], points[2], dir, D_80121748);
        playSoundAt(pos, 2, 2);
    }
    obj->angle += 0x55555555;
    updateFlicker(obj->flicker.index, obj->flicker.stopped, obj->flicker.wait, D_80120930);
}

void func_80122FB0(U2Body_80122FB0 *arg0) {
    SVec4 sp10;
    s32 state;
    s32 i;
    s32 size;
    s32 far;

    far = 0;
    if (arg0->unk244 != 0) {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x1000)) {
            if (D_8009C010->t[2] > 0x16800) {
                far = 1;
                func_80072520(&arg0->unk22C);
            } else {
                func_80077CE0(D_8009C010, arg0->unk80);
                pushRenderState();
                setRenderColorSemi(0x80, 0x80, 0x80);
                func_80066AD0(arg0);
                func_80066AD0(&arg0->unk10);
                popRenderState();
            }
        }
        popMatrix();
        for (i = 0; i < 5; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        state = arg0->unk338;
        if ((state != 0) && (far == 0)) {
            switch (state) {
            case 1:
                size = (getSine(arg0->unk33C) >> 5) + 0x800;
                getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
                size = ((s32) (getSine(arg0->unk33C) * 0x19) >> 0xC) + 0x200;
                drawFlame(&arg0->unk74, &sp10, size);
                break;
            case 2:
                size = (getSine(arg0->unk33C) >> 4) + 0x1000;
                getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
                size = ((s32) (getSine(arg0->unk33C) * 0x33) >> 0xC) + 0x400;
                drawFlame(&arg0->unk74, &sp10, size);
            }
        }
    }
}

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_8012356C);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80123F7C);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80124D28);

INCLUDE_ASM("asm/u2/nonmatchings/u2", func_80125ADC);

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

static __inline__ void setFocus(Vec3 *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void killBox(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

void func_80126894(U2Boss *obj) {
    U2Escort *escort;
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0x1E;
            escort = obj->escort;
            if (escort != NULL) {
                escort->mode = 2;
                escort->step = 0;
            }
            countKill();
            D_8009C048.unk0 += 0x4E20;
            clearFlag0();
            clearFlag1();
            for (i = 0; i < 5; i++) {
                killBox(&obj->locks[i]);
            }
            func_8003B7D8(obj->node);
            setFocus(&obj->motion.pos);
        case 1:
            if (--obj->timer < 0) {
                Vec3 *pos = &obj->motion.pos;

                func_8005E340(obj, pos, D_801217EC);
                func_800733D0(obj, pos, D_80016FD0);
                playSoundB(2, 6);
                func_8005EFC0(obj, obj->pad0, pos, &obj->spin.pos, 0x3C);
                func_8005EFC0(obj, obj->pad10, pos, &obj->spin.pos, 0x3C);
                obj->unk244 = 0;
                obj->timer = 0x1E;
                obj->step++;
            }
            break;
        case 2:
            if (--obj->timer < 0) {
                setFocus(NULL);
                TASK(obj)->update = 0;
                return;
            }
            break;
    }
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x4CC);
}

void func_80126DD8(void) {
}

void func_80126DE0(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80126E00(void *arg0) {
    func_80122678(arg0, D_80121888, 0);
    func_80122678(arg0, D_80121888 + 0xC, 1);
    func_80122678(arg0, D_80121888 + 0x18, 2);
}
