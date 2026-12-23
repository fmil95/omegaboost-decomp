#include "common.h"
#include "s10.h"

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80123E94);

void func_80124040(void) {
    func_80067244(&D_801206C8, 0x14, D_8009C03C);
    setMainTask(func_80123E94);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801240A0);

void func_801245F0(void *arg0) {
    S10Obj_80124634 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S10Obj_80124634), func_80124634, func_801246C4, 0);
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0x1000;
}

void func_80124634(S10Obj_80124634 *arg0) {
    switch (arg0->unk4) {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0x12C;
    case 1:
        if (--arg0->unk8 < 0) {
            arg0->unk4++;
        }
        break;
    case 2:
        if (arg0->unkC > 0) {
            arg0->unkC -= 0x44;
            if (arg0->unkC <= 0) {
                arg0->unkC = 0;
                arg0->unk4++;
            }
        }
        break;
    }
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801246C4);

void func_80124728(void *arg0, Vec3 *arg1) {
    s16 var_v0;
    s16 var_v0_2;
    void *temp_s1;
    S10Obj_801248B4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_801248B4), func_801248B4, func_801251E8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x24;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_8004CD58(temp_s1, D_80121098, temp_v0);
    func_8004CBAC(temp_s1, arg1, D_801210B8);
    D_8009C06C = 0x2D0000;
    D_8009C060 = 0x39280000;
    D_8009C040 = 0;
    D_8009C042 = 0;
    temp_v0->unk34 = func_8007A198(temp_v0, 0, func_801251E0, 0, 0);
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    func_8004EA58((s32) temp_v0, (*(s32 *) &D_8009C064) + 0x34, D_801210C4);
    var_v0 = playSound(3, 3);
    temp_v0->unk48 = (s32) var_v0;
    var_v0_2 = playSound(4, 0);
    temp_v0->unk4C = (s32) var_v0_2;
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801248B4);

void func_801251E0(void) {
}

void func_801251E8(S10Obj_801248B4 *arg0) {
    if (arg0->unk38 != 0) {
        func_8004CF44((u8 *) arg0 + 0x24, 0x208080);
    }
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012521C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801253CC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125824);

void func_8012594C(Obj14_2 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_80125968(S10Obj_80125968 *arg0) {
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125974);

void func_80125A04(Obj14_3 *arg0) {
    s32 temp_a3;

    if (arg0->unk10 != 0) {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0) {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_80125A6C(S10Obj_80125A6C *arg0) {
    void *box;
    Obj14 *list;
    s32 temp_v0;
    s32 temp_v0_2;

    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
    if ((arg0->unk40 == 0) && (arg0->unk21 != 0)) {
        func_800735E0((s32) arg0, arg0, D_80017058);
        playSoundAtB(arg0, 1, (s32) (D_8009C018 + 0xF));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
        arg0->unk40 = 1;
    }
    temp_v0_2 = arg0->unk3C - 1;
    arg0->unk3C = temp_v0_2;
    if (temp_v0_2 >= 0) {
        if (arg0->unk40 == 0) {
            box = &arg0->unk20;
            arg0->unk21 = 0U;
            if (!(arg0->unk22 & 2)) {
                list = D_800A7EF8;
                arg0->unk2C = list->unk10;
                list->unk10 = (s32) box;
            }
        }
        if (func_80134284() == 0) {
            goto block_12;
        }
    } else {
block_12:
        TASK(arg0)->update = 0;
    }
}

void func_80125BDC(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S10Obj_80125A6C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80125A6C), func_80125A6C, func_80125CEC, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk18 = -arg2->x * 2;
    temp_v0->unk1A = -arg2->y * 2;
    temp_v0->unk1C = -arg2->z * 2;
    temp_v0->unk20 = 1;
    temp_v0->unk21 = 0;
    temp_v0->unk22 = 0;
    temp_v0->unk23 = 0;
    temp_v0->unk24 = 0xA;
    temp_v0->unk26 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = temp_v0;
    temp_v0->unk34 = 0x200;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0x5A;
    temp_v0->unk40 = 0;
}

void func_80125CEC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_8005911C(D_80121274, arg0, temp_s1, 0x02000200);
    func_8005911C(D_8012127C, arg0, temp_s1, 0x04000400);
}

void func_80125D50(S10Obj_80125D50 *arg0) {
    void *box;
    Obj14 *list;
    s32 temp_v0;
    s32 temp_v0_3;

    if ((arg0->unk38 == 0) && (arg0->unk15 != 0)) {
        func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
        playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
        arg0->unk38 = 1;
    }
    arg0->unk8 = (arg0->unk8 + 0x400);
    arg0->unk8 += D_8009C030->unk4C;
    if (arg0->unk10 >= -0x3FFF) {
        arg0->unk10 = (s16) ((u16) arg0->unk10 - 0x400);
    }
    temp_v0_3 = arg0->unk30 - 1;
    arg0->unk30 = temp_v0_3;
    if (temp_v0_3 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    if (arg0->unk38 == 0) {
        box = &arg0->unk14;
        arg0->unk15 = 0U;
        if (!(arg0->unk16 & 2)) {
            list = D_800A7EF8;
            arg0->unk20 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
}

void func_80125EC4(void *arg0, Vec3 *arg1) {
    S10Obj_80125D50 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80125D50), func_80125D50, func_80125F74, 0);
    temp_v0->unk14 = 1;
    temp_v0->unk18 = 0x28;
    temp_v0->unk15 = 0;
    temp_v0->unk16 = 0;
    temp_v0->unk17 = 0;
    temp_v0->unk1A = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = temp_v0;
    temp_v0->unk28 = 0xC00;
    temp_v0->unk2C = 1;
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    temp_v0->unk30 = 0x96;
    temp_v0->unk34 = 1;
    temp_v0->unk38 = 0;
}

void func_80125F74(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0xC;
    func_8005911C(D_80121308, arg0, temp_s1, 0x08000800);
    func_8005911C(D_80121310, arg0, temp_s1, 0x10001000);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125FD8);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126148);

void func_8012646C(S10Obj_8012646C *arg0) {
    void *temp_s1;

    temp_s1 = &arg0->unk20;
    func_8004B9D8(temp_s1, 0x40, *arg0->unk20);
    func_8004B9D8(temp_s1, 0x40, *arg0->unk20);
}

void func_801264C0(S10Obj_801264C0 *arg0) {
    func_8007A6BC(arg0->unk28);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801264E4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126624);

void func_8012683C(S10Obj_8012683C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->unk18 + arg0->unk24;
    sp10.y = arg0->unk1C + arg0->unk26;
    sp10.z = arg0->unk20 + arg0->unk28;
    func_800493BC(&arg0->unk18, &sp10, 0x100, 0x2E4080C0);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012689C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126A10);

void func_80126C7C(S10Obj_80126C7C *arg0) {
    func_8004B9D8(&arg0->unk18, 0x40, *arg0->unk18);
}

void func_80126CA8(S10Obj_80126CA8 *arg0) {
    func_8007A6BC(arg0->unk20);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126CCC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126ED0);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012734C);

void func_801275E8(S10Obj_801275E8 *arg0) {
    func_8007A6BC(arg0->unk6C);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012760C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012774C);

void func_80127934(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_80059ADC(D_8012166C, temp_s1, temp_s0, 0xC000C0);
    func_80059ADC(D_80121674, temp_s1, temp_s0, 0x01800180);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012799C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80127AF4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80128140);

void func_8012876C(void) {
}

void func_80128774(void *arg0, Vec3 *arg1) {
    Obj14_6 *p;
    S10Obj_80128898 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80128898), func_80128898, func_80128C20, 0);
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
    func_80078014((u8 *) temp_v0 + 0x48, &temp_v0->unk3C);
    temp_v0->unk5C = temp_v0->unk18;
    temp_v0->unk60 = temp_v0->unk1C;
    temp_v0->unk64 = temp_v0->unk20;
    func_8003B7A8((u8 *) temp_v0 + 0x68, (s32) (&temp_v0->unk18), 0x3000);
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0xCCC;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = 0xCCC;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0x333;
    p = D_800A7DC0;
    p->unk10 = 0;
    p->unk4 |= 1;
    p->unk10 = 0;
    p->unk4 |= 2;
}



INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80128898);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80128C20);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80129014);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80129748);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012B5E0);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012B9E4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012C110);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012C9B0);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012D338);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012DDE4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012E878);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012F434);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012FD18);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012FFD0);

void func_801302E4(S10Obj_801302E4 *arg0) {
    func_8004B9D8(&arg0->unk2C, 0x20, *arg0->unk2C);
}

void func_80130310(S10Obj_80130310 *arg0) {
    func_8007A6BC(arg0->unk34);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80130334);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80130598);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80130B5C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80130D4C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8013157C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80131E00);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80132A3C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8013307C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80133774);

s32 func_80134284(void) {
    return D_801397C8->unk1CC > 0;
}

void func_8013429C(void) {
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801342A4);

void func_801344B4(void *arg0) {
    Vec4 *p;

    p = func_8007A198(arg0, 0x10, func_801342A4, 0, 0);
    p->x = 0;
    p->y = 0;
    p->z = 0;
    p->w = FIELD(&D_800A7E70, s32 *, 0);
}

void *func_80134500(void *arg0) {
    struct { s16 x; s16 y; s16 z; s32 unk8; s32 unkC; } *entry;
    s32 i;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x40C, func_80134EC8, func_80134604, 0);
    for (i = 0; i < 0x40; i++) {
        entry = (void *) (i * 0x10 + (s32) temp_v0);
        entry = (void *) entry + 0xC;
        entry->x = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->y = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->z = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->unk8 = 0;
        entry->unkC = 1;
    }
    return temp_v0;
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80134604);

void func_80134EC8(void) {
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80134ED0);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80134FFC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801356E4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80135784);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80135914);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80135AFC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80135B70);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80135D6C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80136810);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80136C98);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80136EC0);

void func_8013736C(Obj8C *arg0) {
    if (arg0->unk88 != 0) {
        func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    }
}

void func_801373A8(S10Obj_801373A8 *arg0) {
    func_8007A6BC(arg0->unk70);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801373CC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801376C4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80137F28);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801386E4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80138D8C);

void func_80139200(void) {
    s32 temp_v0;

    temp_v0 = D_801397CC->unk504 - 1;
    D_801397CC->unk504 = temp_v0;
    if (temp_v0 <= 0) {
        if (D_800A7C34 != 0) {
            D_801397CC->unk508 = 0xF;
            return;
        }
        D_801397CC->unk508 = 0x3C;
    }
}

s32 func_8013924C(void) {
    return D_801397CC->unk4E4 > 0;
}

void func_80139264(void) {
}

void func_8013926C(void *arg0) {
    func_801373CC(arg0);
}

void func_8013928C(void *arg0) {
    func_80056ED8(arg0);
}

void func_801392AC(void) {
    func_80129014();
}

void func_801392CC(void *arg0) {
    func_801344B4(arg0);
}

void func_801392EC(void *arg0) {
    func_8012799C(arg0);
}

void func_8013930C(void) {
    func_80130598();
}

void func_8013932C(void *arg0) {
    void *temp_s1;
    S10Obj_80139424bbb *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S10Obj_80139424bbb), func_80139424, func_80139640, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    D_801397D0 = temp_v0;
    func_8007129C(temp_s1, (s32) D_80123E74, 1, (s32) D_80123E84, 1);
    temp_v0->unk24 = D_80123DB0;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) FIELD(temp_v0->unk24, s32 *, 4);
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x400;
    D_8009C030->unk48 = temp_s1;
    temp_v0->unk44 = 0x62081616;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
}

void func_80139424(void *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a0;
    void *temp_s1;
    if (FIELD(arg0, s32 *, 0x48) == 0) {
        u8 *p = D_800A7CD0;
        temp_a0 = p + FIELD(p, s32 *, 0x40) * 0x10;
        FIELD(temp_a0, s16 *, 4) = FIELD(arg0, s32 *, 0x3C) + 0x40;
        FIELD(temp_a0, s16 *, 6) = 0x4000;
        FIELD(arg0, s32 *, 0x3C) = (FIELD(arg0, s32 *, 0x3C) + (FIELD(D_8009C030, s32 *, 0x4C) >> 8)) & 0x7F;
    }
    if (FIELD(arg0, s32 *, 0x34) == 0) {
        temp_v0 = FIELD(arg0, s32 *, 0x30);
        if (temp_v0 == 0) {
            temp_v1 = FIELD(arg0, s32 *, 0x2C);
            if (((temp_v1 > 0) && (FIELD(D_8009C064, s32 *, 0x3C) >= temp_v1)) || ((temp_v1 < 0) && (FIELD(arg0, s32 *, -0x14) == 0))) {
                temp_s1 = (FIELD(arg0, s32 *, 0x28) * 8) + FIELD(arg0, s32 *, 0x24);
                temp_v0_2 = FIELD(temp_s1, s32 (**)(void *), 0);
                if (temp_v0_2 == NULL) {
                    FIELD(arg0, s32 *, 0x30) = 0x5A;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = FIELD(temp_s1, s32 *, 4);
                    if (temp_v1_2 < 0) {
                        FIELD(arg0, s32 *, 0x2C) = temp_v1_2;
                    } else {
                        FIELD(arg0, s32 *, 0x2C) = (s32) (FIELD(arg0, s32 *, 0x2C) + temp_v1_2);
                    }
                    FIELD(arg0, s32 *, 0x28) = (s32) (FIELD(arg0, s32 *, 0x28) + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            FIELD(arg0, s32 *, 0x30) = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80034104(D_8009C064);
                FIELD(arg0, s32 *, 0x34) = 1;
            }
        }
        if (FIELD(arg0, s32 *, 0x38) == 0) {
            FIELD(arg0, s8 *, 1) = 0;
            if (!(FIELD(arg0, u8 *, 2) & 2)) {
                D_800A7F10 = arg0;
            }
        }
    }
}

void func_801395C4(void) {
    FIELD(D_801397D0, void (**)(void *), -0xC) = func_80139730;
}

void func_801395DC(void) {
    FIELD(D_801397D0, void (**)(void *), -0xC) = func_80139668;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = 0;
    D_801397D0->unk38 = 1;
    func_80063D70(D_8009C064);
}

void func_8013962C(void) {
    D_801397D0->unk48 = 1;
}

void func_80139640(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80139668(Obj4C_2 *arg0) {
    u8 *ot;
    Obj10 *prim;

    if (arg0->unk48 != 0) {
        arg0->unk44 = func_80079AF4(0x62304040, 0x62403040U, FIELD((((u32) arg0->unk40 >> 0x13) * 2) + *(s32 *)0x1F80039C, s16 *, 0));
        arg0->unk40 = (u32) (arg0->unk40 + 0x02222222);
    }
    prim = D_8009C08C;
    PACKET(prim, s32 *, 8) = arg0->unk44;
    PACKET(prim, s32 *, 0xC) = 0;
    PACKET(prim, s32 *, 0x10) = 0xE00140;
    prim->unk4 = 0xE1000240;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 4);
    D_8009C08C = (u8 *) prim + 0x14;
}

void func_80139730(Obj4C_2 *arg0) {
    func_80070EA8((u8 *) arg0 + 0x14);
    func_80139668(arg0);
}
