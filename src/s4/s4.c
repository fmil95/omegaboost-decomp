#include "common.h"
#include "s4.h"

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80122F34);

void func_80123118(void) {
    func_80067244(&D_801206C8, 0x10, D_8009C03C);
    setMainTask(func_80122F34);
}

void func_80123178(void *arg0, Vec3 *arg1, s32 arg2) {
    S4Obj_80123BC8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_80123BC8), func_80123BC8, func_80123C18, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 0xA;
    temp_v0->unk1C = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = arg2;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk55 = 0;
    temp_v0->unk56 = 0;
    temp_v0->unk57 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = (void *) (&temp_v0->unk48);
    temp_v0->unk68 = 0x800;
    temp_v0->unk6C = 1;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801232A0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801237C8);

void func_80123BC8(S4Obj_80123BC8 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk90;
    switch (temp_v1) {
    case 0:
        func_801232A0();
        return;
    case 1:
        func_801237C8();
        return;
    }
}

void func_80123C18(S4Obj_80123BC8 *arg0) {
    s32 tmp;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_a3;
    s32 temp_v1;

    if ((arg0->unk88 != 0) && (arg0->unk84 > 0) && (arg0->unk78 > 0)) {
        sp20.x = 0;
        tmp = arg0->unk78;
        sp20.y = (s16) tmp;
        sp20.z = 0;
        sp10.x = arg0->unk18;
        temp_v1 = arg0->unk1C;
        sp10.y = temp_v1;
        sp10.z = arg0->unk20;
        sp10.y = temp_v1 + arg0->unk84;
        temp_a3 = arg0->unk84;
        func_80058558(D_801207D8, &sp10, &sp20, (temp_a3 << 0x10) | temp_a3);
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80123CBC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80123E14);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801246CC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012476C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80124910);

void func_80124BD0(S4Obj_80124BD0 *arg0) {
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
}

void func_80124BFC(S4Obj_80124BFC *arg0) {
    func_8007A6BC(arg0->unk2C);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80124C20);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80124DC0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80125278);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801257BC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80125BD0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80125F3C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801270A0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012718C);

void func_801275AC(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x404;
    func_80125F3C(temp_s0, 0x20);
    func_80125F3C(temp_s0, 0x10);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801275E4);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801278A0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80127AE0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801280AC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80128624);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80128828);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80128C0C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80128DA0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80129B9C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012A344);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012A714);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012BE84);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012C40C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012CB90);

void func_8012D2D8(s32 arg0) {
    Obj14_6 *ptr;
    s32 var_v0;

    func_8003B7D8(arg0 + 0xB4);
    var_v0 = 9;
    do {
        var_v0 -= 1;
    } while (var_v0 >= 0);
    ptr = D_800A7DC0;
    ptr->unk10 = 0;
    ptr->unk4 = (s32) (ptr->unk4 & ~2);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012D324);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012D524);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012DA5C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012E1B0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012E654);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012EF18);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012F818);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012FEA0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80130204);

void func_8013097C(void *arg0, Vec3 *arg1) {
    Vec3 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj14_4), func_80130A10, func_80130204, 0);
    temp_v0->x = arg1->x;
    temp_v0->y = arg1->y;
    temp_v0->z = arg1->z;
    temp_v0->y = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, u32 *, 0x10) = nextRandom() >> 0x1E;
}

void func_80130A10(Obj14_4 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkC + 1;
    arg0->unkC = temp_v0;
    if (temp_v0 >= 0x18) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80130A38);

void func_80131444(void *arg0, Vec3 *arg1, s32 arg2) {
    Vec3 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_801314E8), func_801314E8, func_80130A38, 0);
    temp_v0->x = arg1->x;
    temp_v0->y = arg1->y;
    temp_v0->z = arg1->z;
    temp_v0->y = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg2;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, u32 *, 0x14) = nextRandom() >> 0x1E;
}

void func_801314E8(S4Obj_801314E8 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk10 + 1;
    arg0->unk10 = temp_v0;
    if (temp_v0 >= 0x20) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80131510);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80131660);

void func_8013170C(s32 arg0) {
    void * tmp;
    tmp = arg0 + 0x18;
    func_8004A828(D_80121B80, tmp);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80131734);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801318F8);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80131C2C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80131DD8);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801320EC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80132E30);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801350DC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013543C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80135E04);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80136134);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801362B0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80136ED8);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80138DD8);

void func_80139E88(s32 arg0) {
    func_8003B7D8(arg0 + 0x78);
    func_8003B7D8(arg0 + 0xA0C);
    func_8003B7D8(arg0 + 0xA28);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80139EC0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013A0CC);

void func_8013A594(S4Obj_8013A594 *arg0) {
    void *temp_s1;

    temp_s1 = &arg0->unk2C;
    func_8004B9D8(temp_s1, 0x40, *arg0->unk2C);
    func_8004B9D8(temp_s1, 0x20, *arg0->unk2C);
}

void func_8013A5E8(S4Obj_8013A5E8 *arg0) {
    func_8007A6BC(arg0->unk34);
}

void func_8013A60C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8013A738, func_8013A8C0, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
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

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013A738);

void func_8013A8C0(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013A920);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013AAAC);

void func_8013AD04(S4Obj_8013AD04 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk48 + arg0->unk4C;
    arg0->unk48 = temp_v0;
    if (temp_v0 >= 0x1000) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013AD30);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013AE40);

void func_8013B724(void) {
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013B72C);

void func_8013BAF4(void *arg0) {
    void * tmp;
    S4Obj_8013B72C *temp_v0;
    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8013B72C), func_8013B72C, func_8013BB58, 0);
    D_8013BE34 = temp_v0;
    temp_v0->unk0 = 0;
    tmp = func_8013BB98;
    D_8009C078 = tmp;
    temp_v0->unk4 = 0;
}

void func_8013BB44(void) {
    D_8013BE34->unk4 = 1;
}

void func_8013BB58(void) {
    func_8004EEC0(D_8009C03C + 0x102BC, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_8013BB98(void *arg0, ObjC_9 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_80122CEC);
}

void func_8013BBD4(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80122D7C;
    do {
        func_80124C20(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 5U);
}

void func_8013BC2C(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80122DB8;
    do {
        func_80124C20(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 0xAU);
}

void func_8013BC84(void *arg0) {
    func_8012D324(arg0, D_80122E30, D_80122E54);
    func_8012D324(arg0, D_80122E30 + 0xC, D_80122E54);
    func_8012D324(arg0, D_80122E30 + 0x18, D_80122E54);
}

void func_8013BCF0(void *arg0) {
    func_8012D324(arg0, D_80122E60, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0xC, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0x18, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0x24, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0x30, D_80122E9C);
}

void func_8013BD7C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8013BD9C(void *arg0) {
    func_80128C0C(arg0, D_80122EA8);
}

void func_8013BDC0(void *arg0) {
    func_8012A344(arg0);
}

void func_8013BDE0(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013BE00(s32 arg0) {
    func_8013BB44();
    func_801320EC(arg0);
}
