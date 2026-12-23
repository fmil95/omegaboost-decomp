#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_801207D8[];
extern u8 D_80121B80[];
extern u8 D_80122CEC[];
extern u8 D_80122D7C[];
extern u8 D_80122DB8[];
extern u8 D_80122E30[];
extern u8 D_80122E54[];
extern u8 D_80122E60[];
extern u8 D_80122E9C[];
extern u8 D_80122EA8[];
extern void *D_8013BE34;

void func_80122F34(void *arg0);
void func_80123118(void);
s32 func_801232A0();
s32 func_801237C8();
void func_80123BC8(void *arg0);
void func_80123C18(void *arg0);
void func_80124BD0(void *arg0);
void func_80124BFC(void *arg0);
void func_80124C20(void *arg0, void *arg1);
void func_80125F3C(s32 arg0, s32 arg1);
void func_801275AC(s32 arg0);
void func_80128C0C(void *arg0, void *arg1);
void func_8012A344(void *arg0);
void func_8012D324(void *arg0, void *arg1, void *arg2);
void func_80130204(void *arg0);
void func_8013097C(void *arg0, Vec3 *arg1);
void func_80130A10(void *arg0);
void func_80130A38(void *arg0);
void func_80131444(void *arg0, Vec3 *arg1, s32 arg2);
void func_801314E8(void *arg0);
void func_8013170C(s32 arg0);
void func_801320EC(s32 arg0);
void func_80139E88(s32 arg0);
void func_8013A594(void *arg0);
void func_8013A5E8(void *arg0);
void func_8013A60C(void *arg0, void *arg1, void *arg2);
void func_8013A738(void *arg0);
void func_8013A8C0(void *arg0);
void func_8013AD04(void *arg0);
void func_8013B72C(void *arg0);
void func_8013BAF4(void *arg0);
void func_8013BB44(void);
void func_8013BB58(void);
void func_8013BB98(void *arg0, void *arg1);
void func_8013BBD4(void *arg0);
void func_8013BC2C(void *arg0);
void func_8013BC84(void *arg0);
void func_8013BCF0(void *arg0);
void func_8013BD7C(void *arg0);
void func_8013BD9C(void *arg0);
void func_8013BDC0(void *arg0);
void func_8013BDE0(void *arg0);
void func_8013BE00(s32 arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80122F34);

void func_80123118(void) {
    func_80067244(&D_801206C8, 0x10, D_8009C03C);
    setMainTask(func_80122F34);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80123178);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801232A0);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801237C8);

void func_80123BC8(void *arg0) {
    s32 temp_v1;

    temp_v1 = FIELD(arg0, s32 *, 0x90);
    switch (temp_v1) {
    case 0:
        func_801232A0();
        return;
    case 1:
        func_801237C8();
        return;
    }
}

void func_80123C18(void *arg0) {
    s32 tmp;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_a3;
    s32 temp_v1;

    if ((FIELD(arg0, s32 *, 0x88) != 0) && (FIELD(arg0, s32 *, 0x84) > 0) && (FIELD(arg0, s32 *, 0x78) > 0)) {
        sp20.x = 0;
        tmp = FIELD(arg0, s32 *, 0x78);
        sp20.y = (s16) tmp;
        sp20.z = 0;
        sp10.x = FIELD(arg0, s32 *, 0x18);
        temp_v1 = FIELD(arg0, s32 *, 0x1C);
        sp10.y = temp_v1;
        sp10.z = FIELD(arg0, s32 *, 0x20);
        sp10.y = temp_v1 + FIELD(arg0, s32 *, 0x84);
        temp_a3 = FIELD(arg0, s32 *, 0x84);
        func_80058558(D_801207D8, &sp10, &sp20, (temp_a3 << 0x10) | temp_a3);
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80123CBC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80123E14);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_801246CC);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012476C);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80124910);

void func_80124BD0(void *arg0) {
    func_8004B9D8(arg0 + 0x24, 0x40, *FIELD(arg0, s32 **, 0x24));
}

void func_80124BFC(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x2C));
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

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012D2D8);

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

    temp_v0 = func_8007A104(arg0, 0x14, (s32) func_80130A10, (s32) func_80130204, 0);
    temp_v0->x = arg1->x;
    temp_v0->y = arg1->y;
    temp_v0->z = arg1->z;
    temp_v0->y = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, u32 *, 0x10) = nextRandom() >> 0x1E;
}

void func_80130A10(void *arg0) {
    s32 temp_v0;

    temp_v0 = FIELD(arg0, s32 *, 0xC) + 1;
    FIELD(arg0, s32 *, 0xC) = temp_v0;
    if (temp_v0 >= 0x18) {
        FIELD(arg0, s32 *, -0x10) = 0;
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80130A38);

void func_80131444(void *arg0, Vec3 *arg1, s32 arg2) {
    Vec3 *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x18, (s32) func_801314E8, (s32) func_80130A38, 0);
    temp_v0->x = arg1->x;
    temp_v0->y = arg1->y;
    temp_v0->z = arg1->z;
    temp_v0->y = 0;
    FIELD(temp_v0, s32 *, 0xC) = arg2;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, u32 *, 0x14) = nextRandom() >> 0x1E;
}

void func_801314E8(void *arg0) {
    s32 temp_v0;

    temp_v0 = FIELD(arg0, s32 *, 0x10) + 1;
    FIELD(arg0, s32 *, 0x10) = temp_v0;
    if (temp_v0 >= 0x20) {
        FIELD(arg0, s32 *, -0x10) = 0;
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

void func_8013A594(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x2C;
    func_8004B9D8(temp_s1, 0x40, *FIELD(arg0, s32 **, 0x2C));
    func_8004B9D8(temp_s1, 0x20, *FIELD(arg0, s32 **, 0x2C));
}

void func_8013A5E8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x34));
}

void func_8013A60C(void *arg0, void *arg1, void *arg2) {
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x4C, (s32) func_8013A738, (s32) func_8013A8C0, 0);
    FIELD(temp_v0, s8 *, 0x30) = 1;
    FIELD(temp_v0, s16 *, 0x34) = 0xA;
    FIELD(temp_v0, void **, 0x40) = (void *) (temp_v0 + 0x18);
    FIELD(temp_v0, s32 *, 0x44) = 0x200;
    FIELD(temp_v0, s8 *, 0x31) = 0;
    FIELD(temp_v0, s8 *, 0x32) = 0;
    FIELD(temp_v0, s8 *, 0x33) = 0;
    FIELD(temp_v0, s16 *, 0x36) = 0;
    FIELD(temp_v0, s32 *, 0x38) = 0;
    FIELD(temp_v0, s32 *, 0x3C) = 0;
    FIELD(temp_v0, s32 *, 0x48) = 1;
    FIELD(temp_v0, s32 *, 0) = 0;
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x14) = 0;
    FIELD(temp_v0, s32 *, 0x18) = (s32) FIELD(arg1, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x1C) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x20) = (s32) FIELD(arg1, s32 *, 8);
    FIELD(temp_v0, s32 *, 0xC) = (s32) FIELD(arg2, s32 *, 0);
    FIELD(temp_v0, s32 *, 0x10) = (s32) FIELD(arg2, s32 *, 4);
    FIELD(temp_v0, s32 *, 0x14) = (s32) FIELD(arg2, s32 *, 8);
    FIELD(temp_v0, s16 *, 0x24) = (s16) ((s32) -FIELD(arg2, s32 *, 0) >> 0xC);
    FIELD(temp_v0, s16 *, 0x26) = (s16) ((s32) -FIELD(arg2, s32 *, 4) >> 0xC);
    FIELD(temp_v0, s16 *, 0x28) = (s16) ((s32) -FIELD(arg2, s32 *, 8) >> 0xC);
    FIELD(temp_v0, s32 *, 0x2C) = 0x5A;
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013A738);

void func_8013A8C0(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x100, 0x2E4040C0);
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013A920);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013AAAC);

void func_8013AD04(void *arg0) {
    s32 temp_v0;

    temp_v0 = FIELD(arg0, s32 *, 0x48) + FIELD(arg0, s32 *, 0x4C);
    FIELD(arg0, s32 *, 0x48) = temp_v0;
    if (temp_v0 >= 0x1000) {
        FIELD(arg0, s32 *, -0x10) = 0;
    }
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013AD30);

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013AE40);

void func_8013B724(void) {
}

INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8013B72C);

void func_8013BAF4(void *arg0) {
    void * tmp;
    void *temp_v0;
    temp_v0 = func_8007A198(arg0, 8, (s32) func_8013B72C, (s32) func_8013BB58, 0);
    D_8013BE34 = temp_v0;
    FIELD(temp_v0, s32 *, 0) = 0;
    tmp = func_8013BB98;
    D_8009C078 = tmp;
    FIELD(temp_v0, s32 *, 4) = 0;
}

void func_8013BB44(void) {
    FIELD(D_8013BE34, s32 *, 4) = 1;
}

void func_8013BB58(void) {
    func_8004EEC0(D_8009C03C + 0x102BC, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_8013BB98(void *arg0, void *arg1) {
    Vec3 sp10;

    sp10.x = FIELD(arg1, s32 *, 0);
    sp10.y = 0;
    sp10.z = FIELD(arg1, s32 *, 8);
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
