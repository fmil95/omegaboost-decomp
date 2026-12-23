#include "common.h"
#include "s8.h"

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80122F54);

void func_80123128(void) {
    func_80067244(&D_801206C8, 0xE, D_8009C03C);
    setMainTask(func_80122F54);
}

void func_80123188(void *arg0) {
    S8Obj_80123258 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S8Obj_80123258), func_80123258, func_801233C4, 0);
    ((Vec3 *) temp_v0)->x = (s32) FIELD(D_8009C064, s32 *, 0x34);
    temp_v0->unk4 = (s32) FIELD(D_8009C064, s32 *, 0x38);
    temp_v0->unk8 = (s32) FIELD(D_8009C064, s32 *, 0x3C);
    ((Vec3 *) temp_v0)->x = (s32) FIELD(D_8009C064, s32 *, 0x34);
    temp_v0->unk4 = 0;
    temp_v0->unk8 = (s32) (FIELD(D_8009C064, s32 *, 0x3C) + 0x4000);
    func_8003B7A8((u8 *) temp_v0 + 0xC, (s32) temp_v0, 0x3000);
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    func_8004EA58(temp_v0, temp_v0, D_801207A0);
    D_800A7E9C = 1;
    func_80133268();
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80123258);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801233C4);

void func_80123D54(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S8Obj_80123EA0 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S8Obj_80123EA0), func_80123EA0, func_801243F8, 0);
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 0x50;
    temp_v0->unk64 = (void *) (&temp_v0->unk18);
    temp_v0->unk68 = 0x400;
    temp_v0->unk55 = 0;
    temp_v0->unk56 = 0;
    temp_v0->unk57 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk6C = 1;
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
    temp_v0->unk3C = (u32) arg2->x;
    temp_v0->unk40 = (u32) arg2->y;
    temp_v0->unk44 = arg2->z;
    func_8007897C(&temp_v0->unkC, 0x444444, temp_v0->unk3C, temp_v0->unk40);
    temp_v0->unk4C = 0x5A;
    temp_v0->unk48 = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk70 = 0x1000;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0x1000;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0x1000;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = 0;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80123EA0);

static __inline__ void scale2(s32 *out, s32 *rot, s16 *v) {
    *out++ = (rot[1] * v[0]) >> 0xC;
    *out = (rot[0] * v[1]) >> 0xC;
}
void func_801243F8(S8Obj_80123EA0 *arg0) {
    s32 in[2];
    Vec4 out;
    s32 rot[2];
    s32 i;

    getSinCos(rot, arg0->unk48);
    for (i = 0xF; i >= 0; i--) {
        scale2(in, rot, D_80120868[i]);
        applyMatrix(&out, in, &arg0->unk70);
        func_8005D88C(&out, 0x3A80FFFF, 0x3A000000, D_801208A8[i & 7]);
    }
}

void func_80124560(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80124670, func_801247F8, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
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

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124670);

void func_801247F8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_801209A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801209B0, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124860);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124B10);

void func_80124EEC(S8Obj_80124EEC *arg0) {
    func_8004B9D8(&arg0->unk2C, 0x20, *arg0->unk2C);
}

void func_80124F18(S8Obj_80124F18 *arg0) {
    func_8007A6BC(arg0->unk34);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80124F3C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801250D0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80125804);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80125C3C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80126428);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80126AF4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127234);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012739C);

void func_80127780(S8Obj_80127780 *arg0) {
    func_8007A6BC(arg0->unk224);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801277A4);

void func_80127B1C(S8Obj_80127B1C *arg0, s32 arg1, s32 arg2) {
    arg0->unk2C = 1;
    arg0->unk30 = 0x32;
    arg0->unk3C = (void *) (&arg0->unk18);
    arg0->unk40 = 0x600;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2D = 0;
    arg0->unk2E = 0;
    arg0->unk2F = 0;
    arg0->unk32 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk44 = 1;
    arg0->unk48 = arg1;
    arg0->unk4C = 0;
    arg0->unk50 = arg2;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127B98);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127C48);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80127DC0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128384);

void func_80128438(S8Obj_80128438 *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    void *temp_a1;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = arg2->x;
    arg0->unk40 = arg2->y;
    temp_a1 = &arg0->unk18;
    arg0->unk44 = arg2->z;
    arg0->unk48 = 1;
    arg0->unk49 = 0;
    arg0->unk4A = 0;
    arg0->unk4B = 0;
    arg0->unk4C = 0;
    arg0->unk4E = 0;
    arg0->unk50 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = temp_a1;
    arg0->unk5C = 0x600;
    arg0->unk60 = 1;
    arg0->unk64 = 4;
    arg0->unk65 = 0;
    arg0->unk66 = 0;
    arg0->unk67 = 0;
    arg0->unk70 = 0;
    arg0->unk74 = temp_a1;
    arg0->unk78 = 0x8000;
    arg0->unk7C = -0x424;
    arg0->unk80 = 2;
    arg0->unk84 = arg3;
    arg0->unk8C = 0;
    arg0->unk88 = 0;
    arg0->unk90 = 0;
    arg0->unk94 = 0;
    arg0->unk9C = 1;
    arg0->unkA0 = 1;
    arg0->unkA4 = 0x1000;
    arg0->unkA8 = 0;
    arg0->unkAC = 0x1000;
    arg0->unkB0 = 0;
    arg0->unkB4 = 0x1000;
    arg0->unkB8 = 0;
    arg0->unkBC = 0;
    arg0->unkC0 = 0;
    arg0->unkC4 = arg3;
    arg0->unkC8 = 1;
    arg0->unkCC = 1;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128564);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801287AC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128B14);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80128EBC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80129DB0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012A3D8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012A8EC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012ACB0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012B374);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012B754);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012BB7C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012C6F8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012DB34);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012E230);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012F04C);

void func_8012F7A4(S8Obj_8012F7A4 *arg0) {
    s32 **temp_a0;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *var_a0;

    if (arg0->unk294 == 2) {
        temp_v0 = arg0->unk298;
        if (temp_v0 > 0) {
            if (temp_v0 >= 2) {
                func_8004B9D8(&arg0->unk2AC, arg0->unk2C0, *arg0->unk2AC);
            } else {
                func_8005D88C((u8 *) arg0 + 0x38, 0x3A2080FF, 0x3A000000, arg0->unk2C0);
            }
    var_s1 = 0;
    if (arg0->unk364 != 0) {
        var_s0 = 0;
        do {
            s32 p = var_s0 + (s32) arg0;
            p += 0x2C4;
            func_8004B9D8(p, 0x18, **(s32 **) p);
            var_s0 += 0x14;
            var_s1++;
        } while (var_s1 < 5);
    }
        }
    }
    if (arg0->unk294 == 0) {
        func_8004B9D8(&arg0->unk230, 0x18, *arg0->unk230);
        func_8004B9D8(&arg0->unk244, 0x18, *arg0->unk244);
        func_8004B9D8(&arg0->unk258, 0x18, *arg0->unk258);
        func_8004B9D8(&arg0->unk26C, 0x18, *arg0->unk26C);
    }
}

void func_8012F8CC(S8Obj_8012F8CC *arg0) {
    func_8007A6BC(arg0->unk274);
    func_8007A6BC(arg0->unk260);
    func_8007A6BC(arg0->unk24C);
    func_8007A6BC(arg0->unk238);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012F91C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8012FBD8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80130480);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801305D0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801309C4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80130B18);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80130E94);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80131220);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80131560);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80131EFC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801322F4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8013250C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_8013260C);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801329A8);

void func_80132D98(void) {
}

void func_80132DA0(void *arg0) {
    s32 var_t3;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a1;
    u32 temp_a2;
    u32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x288, (s32) func_80132EF4, (s32) func_80133158, 0);
    D_80136B94 = temp_v0;
    for (var_t3 = 0; var_t3 < 0x10; var_t3++) {
        temp_a1 = nextRandom();
        temp_a2 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0xC) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x10) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x14) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x18) = 0;
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x1C) = 0;
        temp_a0 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), u32 *, 0) = (u32) (temp_a1 >> 0x12);
        temp_v0_2 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), u32 *, 4) = (u32) (temp_a2 >> 0x12);
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 8) = (s32) ((temp_a0 >> 0x15) + 0x1400);
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x20) = (s32) ((temp_v0_2 >> 0x10) << 0x10);
        temp_a0_2 = nextRandom();
        FIELD((temp_v0 + var_t3 * 0x28), s32 *, 0x24) = (s32) ((s32) ((temp_a0_2 >> 0x10) * 0x2D) >> 0xF);
    }
    FIELD(temp_v0, s32 *, 0x280) = 0;
    FIELD(temp_v0, s32 *, 0x284) = 0;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80132EF4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133158);

void func_80133268(void) {
    if (D_80136B94 != NULL) {
        TASK(D_80136B94)->update = 0;
    }
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133288);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133380);

void func_801333C4(void) {
}

void func_801333CC(void *arg0, ObjC_9 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_80122A80);
}

void func_80133408(void *arg0) {
    func_80071624(arg0, D_80122CB4);
}

void func_8013342C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8013344C(void *arg0) {
    func_80063C5C(arg0, 0x5A);
}

void func_8013346C(void *arg0) {
    func_80131220(arg0, D_80122BF4);
}

void func_80133490(void *arg0) {
    func_80131220(arg0, D_80122C00);
}

void func_801334B4(void *arg0) {
    func_80131220(arg0, D_80122C0C);
}

void func_801334D8(void *arg0) {
    func_80132DA0(arg0);
}

void func_801334F8(void *arg0) {
    func_8012F91C(arg0, D_80122C18);
}

void func_8013351C(void *arg0) {
    func_8012F91C(arg0, D_80122C24);
}

void func_80133540(void *arg0) {
    func_8012F91C(arg0, D_80122C30);
}

void func_80133564(void *arg0) {
    func_8012F91C(arg0, D_80122C3C);
}

void func_80133588(void *arg0) {
    func_8012F91C(arg0, D_80122C48);
    func_8012F91C(arg0, D_80122C48 + 0xC);
    func_8012F91C(arg0, D_80122C48 + 0x18);
}

void func_801335D8(void *arg0) {
    func_801336EC(arg0, D_80122C6C, 0);
    func_801336EC(arg0, D_80122C6C + 0xC, 0);
    func_801336EC(arg0, D_80122C6C + 0x18, 0);
    func_801336EC(arg0, D_80122C6C + 0x24, 0);
    func_801336EC(arg0, D_80122C6C + 0x30, 0);
}

void func_80133654(void *arg0) {
    func_80128B14(arg0);
}

void func_80133674(void *arg0) {
    func_80056ED8(arg0);
}

void func_80133694(void *arg0) {
    func_8012ACB0(arg0, D_80122CA8);
}

void func_801336B8(void) {
    func_80063C98(D_8009C064, (s32) func_80123188, (s32) D_8009C064, 0x96);
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801336EC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80133AA4);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80134138);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801347C0);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80134D44);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80135450);

void func_801358F4(S8Obj_801358F4 *arg0) {
    arg0->unk10C = 1;
    arg0->unk110 = 0;
    func_8003B7A8((u8 *) arg0 + 0x6C, (s32) ((u8 *) arg0 + 0x94), 0x1000);
}

void func_8013592C(s32 arg0) {
    MainTask *t;
    void *temp_s1;

    temp_s1 = arg0 + 0x94;
    func_80064F04(arg0, temp_s1, (s32) D_80015A24, 0x34);
    func_8005ECA4(arg0, (void *) arg0, temp_s1, arg0 + 0xB8, 0x3C);
    t = &D_800A7940;
    t->unkC++;
    FIELD(&D_8009C048, s32 *, 0) += 0x320;
    TASK(arg0)->update = 0;
}

void func_801359B0(S8Obj_801359B0 *arg0) {
    arg0->unk108 = 0xA;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801359BC);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80135A58);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_80135CA8);

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801365B4);

void func_80136850(S8Obj_80136850 *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80136874(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801369A0, func_80136B28, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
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
    temp_v0->unk24 = (s16) ((s32) -arg2->x >> 0xC);
    temp_v0->unk26 = (s16) ((s32) -arg2->y >> 0xC);
    temp_v0->unk28 = (s16) ((s32) -arg2->z >> 0xC);
    temp_v0->unk2C = 0x5A;
}

INCLUDE_ASM("asm/s8/nonmatchings/s8", func_801369A0);

void func_80136B28(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}
