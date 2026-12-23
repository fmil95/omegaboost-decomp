#include "common.h"
#include "u9.h"

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_801218B0);

void func_80121A80(void) {
    func_80067244(&D_801206C8, 3, D_8009C03C);
    setMainTask(func_801218B0);
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80121AE0);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80121C8C);

void func_80122230(Obj8C *arg0) {
    if (arg0->unk88 != 0) {
        func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    }
}

void func_8012226C(U9Obj_8012226C *arg0) {
    func_8007A6BC(arg0->unk70);
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122290);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_801226B0);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122BA4);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122FCC);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80123854);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_8012460C);

void func_80124DE0(void) {
}

void func_80124DE8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    U9Obj_80124EFC *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(U9Obj_80124EFC), func_80124EFC, func_801250F0, 0);
    temp_v0->unk2C = 1;
    temp_v0->unk30 = 0x14;
    temp_v0->unk3C = (void *) (&temp_v0->unk18);
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk40 = 0x200;
    temp_v0->unk44 = 1;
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
    temp_v0->unk24 = (s16) -(temp_v0->unkC >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->unk10 >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->unk14 >> 0xB);
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80124EFC);

void func_801250F0(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80121760, temp_s1, temp_s0, 0xC000C0);
    func_8005911C(D_80121768, temp_s1, temp_s0, 0x01800180);
}

void func_80125158(void) {
}

void func_80125160(void) {
    func_80122290();
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80125180);

void func_80125278(Obj38 *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    U9Obj_80125278 *temp_s1;
    if (arg0->unk34 == 0) {
        temp_v0 = arg0->unk30;
        if (temp_v0 == 0) {
            temp_v1 = arg0->unk2C;
            if (((temp_v1 > 0) && (FIELD(D_8009C064, s32 *, 0x3C) >= temp_v1)) || ((temp_v1 < 0) && (TASK(arg0)->children == 0))) {
                temp_s1 = (arg0->unk28 * 8) + *(s32 *) &arg0->unk24;
                temp_v0_2 = FIELD(temp_s1, s32 (**)(void *), 0);
                if (temp_v0_2 == NULL) {
                    arg0->unk30 = 0x5A;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = temp_s1->unk4;
                    if (temp_v1_2 < 0) {
                        arg0->unk2C = temp_v1_2;
                    } else {
                        arg0->unk2C = (s32) (arg0->unk2C + temp_v1_2);
                    }
                    arg0->unk28 = (s32) (arg0->unk28 + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            arg0->unk30 = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80034104(D_8009C064);
                arg0->unk34 = 1;
            }
        }
        if (FIELD(arg0, s32 *, 0x38) == 0) {
            arg0->unk1 = 0;
            if (!(arg0->unk2 & 2)) {
                D_800A7F10 = arg0;
            }
        }
    }
}

void func_801253C4(void) {
    FIELD(D_8012556C, void (**)(void *), -0xC) = func_80125530;
}

void func_801253DC(void) {
    FIELD(D_8012556C, void (**)(void *), -0xC) = func_80125468;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = 0;
    D_8012556C->unk38 = 1;
    func_80063D70(D_8009C064);
}

void func_8012542C(void) {
    D_8012556C->unk48 = 1;
}

void func_80125440(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80125468(Obj4C_2 *arg0) {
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

void func_80125530(Obj4C_2 *arg0) {
    func_80070EA8((u8 *) arg0 + 0x14);
    func_80125468(arg0);
}
