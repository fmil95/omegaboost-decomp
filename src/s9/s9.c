#include "common.h"
#include "s9.h"

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80124528);

void func_80124708(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80124528);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80124768);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801249F8);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80124D10);

void func_801251E0(S9Obj_801251E0 *arg0) {
    func_8007A6BC(arg0->unk20);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80125204);

void func_80125B18(void *arg0, void *arg1) {
    s32 var_a0;
    void *temp_v0;
    void *var_v1;

    temp_v0 = func_8007A104(arg0, 0x20, (s32) func_80125204, (s32) func_80125BD4, (s32) func_80125BF8);
    func_8004CD58(temp_v0, D_80120378, temp_v0);
    func_8004CBAC(temp_v0, arg1, D_80120398);
    var_v1 = FIELD(temp_v0, void **, 8);
    var_a0 = 0;
    while (1) {
        if (var_a0 >= FIELD(FIELD(temp_v0, void **, 0), u16 *, 2)) {
            break;
        }
        FIELD(var_v1, s16 *, 0x64) = 0x64;
        var_v1 += 0xBC;
        var_a0++;
    }
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0x32;
}

void func_80125BD4(S9Obj_80125204 *arg0) {
    func_8004CF44(arg0, 0x208090);
}

void func_80125BF8(void *arg0) {
    func_8004CE44(arg0);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80125C18);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126168);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126358);

void func_80126890(S9Obj_80126890 *arg0) {
    func_8004B9D8(&arg0->unk48, 0x20, *arg0->unk48);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801268BC);

void func_80126D98(void *arg0) {
    S9Obj_801268BC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S9Obj_801268BC), func_801268BC, 0, func_80126E30);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = (s32) FIELD(D_8009C030, s32 *, 0x54);
    temp_v0->unk8 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = (s32) (FIELD(D_8009C030, s32 *, 0x54) - 0x8000);
    temp_v0->unk24 = 0;
    func_8006730C((u8 *) temp_v0 + 0xC, D_8009C03C + 0x18D0);
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = -1;
}

void func_80126E30(void) {
    s8 sp10[4];
    s32 vol;

    sp10[1] = 0;
    sp10[3] = 0;
    vol = D_800A7E70;
    sp10[0] = vol;
    sp10[2] = vol;
    DsMix(sp10);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80126E68);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801270A4);

void func_8012780C(S9Obj_8012780C *arg0) {
    void *temp_s0;

    func_8004B9D8(&arg0->unk48, 0x20, *arg0->unk48);
    temp_s0 = (u8 *) arg0 + 0x18;
    if (arg0->unk78 == 0) {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x300);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
    }
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127880);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127A28);

void func_80127CAC(S9Obj_80127CAC *arg0) {
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
}

void func_80127CD8(S9Obj_80127CD8 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127CFC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80127E54);

void func_80128064(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120838, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801280CC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012821C);

void func_8012848C(s32 arg0) {
    func_800493BC(arg0 + 0x18, arg0 + 0x24, 0x180, 0x2E4040C0);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801284C0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80128610);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129204);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129678);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80129948);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012A0E4);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012A5F0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012A800);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012AFE8);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012B4EC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012B6F0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012BE88);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012C394);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012C5E0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012CB94);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012D0B0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012D338);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8012DEA0);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80130654);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801309FC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801312E8);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80131BDC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80132214);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80132B78);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80133510);

s32 func_8013497C(void) {
    return D_801375C8->unk350 == 5;
}

void func_8013499C(s32 arg0) {
    Obj1C_2 *ptr;
    S9Obj_8013499C *ptr2;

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

void func_80134A2C(void) {
    func_8012D338();
}

void func_80134A4C(void *arg0) {
    func_80126D98(arg0);
}

void func_80134A6C(void *arg0) {
    Obj14_6 *ptr;
    Vec3 *ptr2;
    MainTask *task;
    s16 var_v0;
    s32 temp_a1;
    void *temp_s1;
    S9Obj_80134C40 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S9Obj_80134C40), func_80134C40, func_801361B4, func_801365D8);
    ptr2 = D_801243A0;
    temp_v0->unk0 = ptr2->x;
    temp_v0->unk4 = ptr2->y;
    temp_v0->unk8 = ptr2->z;
    temp_s1 = (u8 *) temp_v0 + 0xC;
    func_8004CD58(temp_s1, D_80124368, temp_v0);
    func_8004CBAC(temp_s1, D_801243A0, D_801243AC);
    func_8003B7A8((u8 *) temp_v0 + 0x1C, temp_v0->unk14 + (temp_v0->unk10 * 0xBC) + 0x18, 0x4000);
    temp_v0->unk40 = 0x5A;
    temp_v0->unk48 = 0x1770;
    temp_v0->unk4C = 1;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk44 = 0;
    var_v0 = playSound(2, 0);
    temp_v0->unk50 = (s32) var_v0;
    temp_v0->unk5C = 0x90000;
    temp_v0->unk68 = 0x80000;
    temp_v0->unk74 = 0x20000;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = 0;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    ptr = D_800A7DC0;
    ptr->unk10 = 0;
    ptr->unk4 |= 1;
    ptr->unk10 = 0;
    ptr->unk4 |= 2;
    func_80049080((s32) temp_v0, temp_v0->unk48, 0);
    playSoundB(4, 4);
    task = &D_800A7940;
    task->unkA++;
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80134C40);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801354A4);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_8013597C);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801361B4);

void func_801365D8(s32 arg0) {
    func_8003B7D8(arg0 + 0x1C);
    func_8004CE44(arg0 + 0xC);
}

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136608);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801366CC);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136814);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_80136B34);

INCLUDE_ASM("asm/s9/nonmatchings/s9", func_801374A4);

void func_80137508(void) {
    u16 temp_a0;
    S9Obj_80137508 *temp_s0;

    temp_s0 = D_801375CC;
    temp_a0 = temp_s0->unk68;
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
        FIELD(temp_s0, s32 *, 0x68) = playSound(3, 1);
    }
}
