#include "common.h"
#include "u4.h"

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80121198);

void func_8012137C(void) {
    func_80067244(&D_801206C8, 4, D_8009C03C);
    setMainTask(func_80121198);
}

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_801213DC);

void func_80121624(U4Obj_80121624_2 *arg0) {
    U4Obj_80121624 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1;
    U4Obj_80121624 *temp_a1;
    void *temp_s0;

    if (arg0->unkF0 > 0) {
        temp_s0 = &arg0->unk28;
        if (arg0->unk89 == 2) {
            func_800735E0(arg0, temp_s0, (s32) D_80017058);
            playSoundCycleB(temp_s0, 1, 4);
            arg0->unkF0 -= arg0->unk8E;
        }
        temp_v1 = arg0->unkA5;
        switch (temp_v1) {
        case 7:
        case 8:
            playSoundCycleB((u8 *) arg0 + 0xE4, 2, 3);
            arg0->unkF0 -= arg0->unkAA;
            break;
        }
        if (arg0->unkF0 <= 0) {
            func_80064F04(arg0, (s32) ((u8 *) arg0 + 0xE4), (s32) D_80015A24, 0x34);
            func_8005E70C(arg0, arg0, &arg0->unk28, (s32) ((u8 *) arg0 + 0x4C), 0x1E);
            func_8003B7D8((u8 *) arg0 + 0x78);
            countKill();
            D_8009C048.unk0 += 0x320;
            TASK(arg0)->update = 0;
            D_80127020 -= 1;
            return;
        }
        goto block_16;
    }
block_16:
    switch (arg0->unkF4) {
    case 0:
        func_801219F8(arg0);
        break;
    case 1:
        func_80122064(arg0);
        if (TASK(arg0)->update == 0) {
            return;
        }
        break;
    }
    {
        func_80078014((u8 *) arg0 + 0x58, (u8 *) arg0 + 0x4C);
        arg0->unk6C = arg0->unk28;
        arg0->unk70 = arg0->unk2C;
        arg0->unk74 = arg0->unk30;
        applyMatrix((u8 *) arg0 + 0xE4, D_80120778, (u8 *) arg0 + 0x58);
        if (arg0->unkF0 > 0) {
            box = (u8 *) arg0 + 0x88;
            arg0->unk89 = 0U;
            if (!(arg0->unk8A & 2)) {
                list = &D_800A7EF8;
                arg0->unk94 = list->unkC;
                list->unkC = (s32) box;
            }
            temp_a1 = (u8 *) arg0 + 0xA4;
            box2 = temp_a1;
            arg0->unkA5 = 0U;
            if (!(arg0->unkA6 & 2)) {
                list2 = &D_800A7EF8;
                arg0->unkB0 = list2->unk1C;
                list2->unk1C = (s32) box2;
                if ((arg0->unkC8 > 0) && (arg0->unkD4 <= 0)) {
                    if (--arg0->unkCC < 0) {
                        ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkC8;
                        arg0->unkC8 = 0;
                        arg0->unkD0 = 0;
                    }
                }
                temp_v0_4 = temp_a1->unk2C;
                if (temp_v0_4 > 0) {
                    temp_a1->unk2C = (s32) (temp_v0_4 - 1);
                }
            }
        }
    }
}

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_801219F8);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80122064);

void func_80122664(U4Obj_80122664 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x28));
    if (!isOutOfView(0x400)) {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x58);
        func_80066718(arg0);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkC8 > 0)) {
        func_80065B0C(arg0->unkB4, (s32) ((u8 *) arg0 + 0xD8));
    }
}

void func_801229B0(void) {
    D_80127020 = 0;
}

s32 func_801229BC(void) {
    return D_80127020;
}

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_801229CC);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80122CE8);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80123844);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80123D7C);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_801242C8);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80124C78);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80125434);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80125ADC);

void func_80126254(void *arg0, Vec3 *arg1) {
    u32 temp_v1;
    Obj14_4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj14_4), func_801262E8, func_80125ADC, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unk4 = 0;
    temp_v0->unkC = 0;
    temp_v1 = nextRandom();
    temp_v0->unk10 = (u32) (temp_v1 >> 0x1E);
}

void func_801262E8(Obj14_4 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkC + 1;
    arg0->unkC = temp_v0;
    if (temp_v0 >= 0x18) {
        TASK(arg0)->update = 0;
    }
}

void func_80126310(void *arg0, Vec3 *arg1) {
    s32 s;
    s32 c;
    Obj28_3 *obj;

    obj = func_8007A104(arg0, sizeof(Obj28_3), func_80126460, func_8012650C, 0);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    sinCos(&s, &c, nextRandom());
    obj->vel.x = c * 0x88;
    obj->vel.z = s * 0x88;
    obj->vel.y = (nextRandom() >> 0x10) * 0x11 + 0x88888;
    obj->unk24 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

















void func_80126460(Obj28_3 *arg0) {
    arg0->accel.y -= 0x71C7;
    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    if ((arg0->pos.y < 0) || (--arg0->unk24 < 0)) {
        TASK(arg0)->update = 0;
    }
}
























void func_8012650C(s32 arg0) {
    void * tmp;
    tmp = arg0 + 0x18;
    func_8004A828(D_80120FBC, tmp);
}

static __inline__ s16 randomPos(void) {
    return (((nextRandom() >> 0x10) * 3) >> 4) - 0x1800;
}

static __inline__ void initStar(U4Star *p) {
    p->x = randomPos();
    p->y = randomPos();
    p->z = randomPos();
    p->unk8 = 0;
    p->unkC = 1;
}

void func_80126534(void *arg0) {
    s32 i;
    U4Body_80126534 *obj = func_8007A198(arg0, sizeof(U4Body_80126534), func_80126F18, func_80126644, 0);

    for (i = 0; i < 0x100; i++) {
        initStar((U4Star *) (i * 0x10 + (u8 *) obj + 0xC));
    }
}












INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80126644);

void func_80126F18(void) {
}

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80126F20);

void func_80126F64(void) {
}

void func_80126F6C(void) {
    func_8004EEC0(D_8009C03C + 0x7158, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_80126FA4(void *arg0, ObjC_11 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_801210F0);
}

void func_80126FE0(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80127000(void *arg0) {
    func_801229CC(arg0);
}
