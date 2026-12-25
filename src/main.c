#include "common.h"
#include "main.h"

INCLUDE_ASM("asm/nonmatchings/main", func_800243E4);

void func_80024720(void *arg0) {
    s32 *task = func_8007A198(arg0, 4, func_80024758, func_800243E4, 0);

    *task = 0;
}

void func_80024758(void *arg0) {
    if (func_80076728() != 0) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80024788);

INCLUDE_ASM("asm/nonmatchings/main", func_80024C28);

void func_80024CDC(void) {
    func_80074B90(0x60000000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80024CFC);

INCLUDE_ASM("asm/nonmatchings/main", func_800251C4);

INCLUDE_ASM("asm/nonmatchings/main", func_8002538C);

INCLUDE_ASM("asm/nonmatchings/main", func_80025900);

s32 func_800259CC(void) {
    return D_800A7BF0.unk4 > 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800259DC);

void func_80025A40(s32 arg0) {
    D_800A7BF0.unk0 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80025A4C);

INCLUDE_ASM("asm/nonmatchings/main", func_80025A84);

INCLUDE_ASM("asm/nonmatchings/main", func_80025AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_80025B9C);

INCLUDE_ASM("asm/nonmatchings/main", func_80025BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80025F90);

INCLUDE_ASM("asm/nonmatchings/main", func_80026184);

INCLUDE_ASM("asm/nonmatchings/main", func_8002621C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002628C);

INCLUDE_ASM("asm/nonmatchings/main", func_800262C4);

INCLUDE_ASM("asm/nonmatchings/main", func_80026328);

INCLUDE_ASM("asm/nonmatchings/main", func_80026380);

INCLUDE_ASM("asm/nonmatchings/main", func_800265EC);

INCLUDE_ASM("asm/nonmatchings/main", func_80026EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80026FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_8002709C);

INCLUDE_ASM("asm/nonmatchings/main", func_800279F8);

INCLUDE_ASM("asm/nonmatchings/main", func_80027BF4);

void func_80027C44(s32* arg0) {
    arg0[1] -= 0x44;
    if (arg0[1] < 0) {
        arg0[-4] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80027C64);

INCLUDE_ASM("asm/nonmatchings/main", func_80027D5C);

INCLUDE_ASM("asm/nonmatchings/main", func_80027E68);

void func_80027F0C(s32 *timer) {
    *timer -= 7;
    if (*timer < -0x20) {
        TASK(timer)->update = 0;
    }
}

void func_80027F34(void *arg0, s32 time) {
    s32 *timer = func_8007A198(arg0, 4, func_80027F0C, func_80027C64, 0);

    *timer = time;
}

void func_80027F74(void) {
    func_80074B90(0x60000000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80027F94);

INCLUDE_ASM("asm/nonmatchings/main", func_80028030);

INCLUDE_ASM("asm/nonmatchings/main", func_800280B4);

INCLUDE_ASM("asm/nonmatchings/main", func_80028180);

INCLUDE_ASM("asm/nonmatchings/main", func_80028234);

INCLUDE_ASM("asm/nonmatchings/main", func_80028400);

INCLUDE_ASM("asm/nonmatchings/main", func_80028658);

INCLUDE_ASM("asm/nonmatchings/main", func_800286EC);

INCLUDE_ASM("asm/nonmatchings/main", func_8002938C);

INCLUDE_ASM("asm/nonmatchings/main", func_80029904);

INCLUDE_ASM("asm/nonmatchings/main", func_80029D98);

INCLUDE_ASM("asm/nonmatchings/main", func_80029F88);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A388);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A420);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A67C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A944);

INCLUDE_ASM("asm/nonmatchings/main", func_8002AA88);

INCLUDE_ASM("asm/nonmatchings/main", func_8002ABF8);

INCLUDE_ASM("asm/nonmatchings/main", func_8002AD70);

INCLUDE_ASM("asm/nonmatchings/main", func_8002AFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_8002B678);

INCLUDE_ASM("asm/nonmatchings/main", func_8002C13C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002CA8C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002D1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_8002DC48);

INCLUDE_ASM("asm/nonmatchings/main", func_8002E6BC);

INCLUDE_ASM("asm/nonmatchings/main", func_8002EFA0);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F42C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F604);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F748);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F814);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FC30);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FD8C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FE54);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FF94);

INCLUDE_ASM("asm/nonmatchings/main", func_800302D4);

INCLUDE_ASM("asm/nonmatchings/main", func_80030558);

INCLUDE_ASM("asm/nonmatchings/main", func_80031818);

INCLUDE_ASM("asm/nonmatchings/main", func_80031ABC);

INCLUDE_ASM("asm/nonmatchings/main", func_80031DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80032144);

INCLUDE_ASM("asm/nonmatchings/main", func_80032414);

INCLUDE_ASM("asm/nonmatchings/main", func_80032D50);

INCLUDE_ASM("asm/nonmatchings/main", func_800334D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80033C60);

INCLUDE_ASM("asm/nonmatchings/main", func_80033E28);

INCLUDE_ASM("asm/nonmatchings/main", func_80033EC4);

INCLUDE_ASM("asm/nonmatchings/main", func_80034104);

INCLUDE_ASM("asm/nonmatchings/main", func_800341C0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003424C);

INCLUDE_ASM("asm/nonmatchings/main", func_800342FC);

INCLUDE_ASM("asm/nonmatchings/main", func_80034344);

INCLUDE_ASM("asm/nonmatchings/main", func_800343A4);

INCLUDE_ASM("asm/nonmatchings/main", func_800343E8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003443C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003459C);

INCLUDE_ASM("asm/nonmatchings/main", func_80034970);

void func_80034BA4(void *arg0) {
    s32 *task = func_8007A198(arg0, 8, func_80034BE0, func_80034CB8, 0);

    task[0] = 0;
    task[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80034BE0);

void func_80034CB8(void) {
    func_80074B90(0x60000000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80034CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_80035404);

INCLUDE_ASM("asm/nonmatchings/main", func_80035994);

INCLUDE_ASM("asm/nonmatchings/main", func_80035A24);

INCLUDE_ASM("asm/nonmatchings/main", func_80035AA4);

INCLUDE_ASM("asm/nonmatchings/main", func_80035B28);

INCLUDE_ASM("asm/nonmatchings/main", func_80035C9C);

INCLUDE_ASM("asm/nonmatchings/main", func_80036054);

INCLUDE_ASM("asm/nonmatchings/main", func_80036350);

INCLUDE_ASM("asm/nonmatchings/main", func_80036724);

INCLUDE_ASM("asm/nonmatchings/main", func_800369FC);

INCLUDE_ASM("asm/nonmatchings/main", func_80036ED0);

INCLUDE_ASM("asm/nonmatchings/main", func_80036F18);

INCLUDE_ASM("asm/nonmatchings/main", func_80037080);

INCLUDE_ASM("asm/nonmatchings/main", func_80037114);

INCLUDE_ASM("asm/nonmatchings/main", func_80037178);

INCLUDE_ASM("asm/nonmatchings/main", func_8003721C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003802C);

INCLUDE_ASM("asm/nonmatchings/main", func_800381D8);

void func_80038228(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80038230);

INCLUDE_ASM("asm/nonmatchings/main", func_800384B8);

void func_80038BAC(Obj_80038BAC *arg0) {
    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
}

void func_80038BD8(Obj_80038BD8 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80038BFC);

INCLUDE_ASM("asm/nonmatchings/main", func_80038F68);

INCLUDE_ASM("asm/nonmatchings/main", func_80039008);

INCLUDE_ASM("asm/nonmatchings/main", func_80039128);

INCLUDE_ASM("asm/nonmatchings/main", func_80039228);

INCLUDE_ASM("asm/nonmatchings/main", func_8003A0E0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003A2CC);

INCLUDE_ASM("asm/nonmatchings/main", func_8003A504);

INCLUDE_ASM("asm/nonmatchings/main", func_8003AB8C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003ACC8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003AE00);

INCLUDE_ASM("asm/nonmatchings/main", func_8003AEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B7A8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B7D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B880);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B8D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B964);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B9C4);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BB34);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BBD8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BC7C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BDCC);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BF58);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C0E4);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C584);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C710);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C91C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003CAE0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003CED8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003D0F4);

void func_8003D158(void) {
    KeyState *keys = &D_8009C540;
    s32 i;

    keys->unk0 = 0;
    keys->unk2C = 0;
    keys->unk30 = 0;
    keys->unk34 = 0;
    keys->unk38 = 0;
    for (i = 0; i < 0x28; i++) {
        keys->unk4[i] = 0;
    }
}

void func_8003D194(s32 x, s32 y) {
    D_8009C490.states[D_8009C490.depth].pos = (y << 16) | (x & 0xFFFF);
}

void func_8003D1C4(s32 x, s32 y) {
    TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

    pos->x += x;
    pos->y += y;
}

s32 func_8003D200(void) {
    return D_8009C490.states[D_8009C490.depth].pos;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003D22C);

void func_8003D2EC(s32 color) {
    D_8009C490.states[D_8009C490.depth].color = (color & 0xFFFFFF) | (D_8009C490.states[D_8009C490.depth].color & 0xFF000000);
}

void func_8003D32C(s32 mode) {
    D_8009C490.states[D_8009C490.depth].mode = (D_8009C490.states[D_8009C490.depth].mode & ~0x60) | (mode << 5);
}

void func_8003D364(void) {
    D_8009C490.states[D_8009C490.depth].unk4 = 1;
}

void func_8003D390(void) {
    D_8009C490.states[D_8009C490.depth].unk4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003D3B8);

void func_8003D410(void) {
    D_8009C490.depth--;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003D42C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003D53C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004014C);

INCLUDE_ASM("asm/nonmatchings/main", func_80040474);

INCLUDE_ASM("asm/nonmatchings/main", func_800406D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80040790);

INCLUDE_ASM("asm/nonmatchings/main", func_80040914);

INCLUDE_ASM("asm/nonmatchings/main", func_80040A90);

INCLUDE_ASM("asm/nonmatchings/main", func_80040BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80040D44);

INCLUDE_ASM("asm/nonmatchings/main", func_80040F0C);

INCLUDE_ASM("asm/nonmatchings/main", func_800410C8);

INCLUDE_ASM("asm/nonmatchings/main", func_800412B8);

INCLUDE_ASM("asm/nonmatchings/main", func_80041474);

INCLUDE_ASM("asm/nonmatchings/main", func_800417E8);

INCLUDE_ASM("asm/nonmatchings/main", func_80041D34);

INCLUDE_ASM("asm/nonmatchings/main", func_80041EDC);

INCLUDE_ASM("asm/nonmatchings/main", func_80041FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_800420B0);

INCLUDE_ASM("asm/nonmatchings/main", func_800421C0);

INCLUDE_ASM("asm/nonmatchings/main", func_80042284);

INCLUDE_ASM("asm/nonmatchings/main", func_800423D8);

INCLUDE_ASM("asm/nonmatchings/main", func_800424D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80042644);

INCLUDE_ASM("asm/nonmatchings/main", func_80042940);

INCLUDE_ASM("asm/nonmatchings/main", func_80042A04);

INCLUDE_ASM("asm/nonmatchings/main", func_80042BFC);

INCLUDE_ASM("asm/nonmatchings/main", func_80042DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80042FB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80043238);

INCLUDE_ASM("asm/nonmatchings/main", func_80043468);

INCLUDE_ASM("asm/nonmatchings/main", func_80043698);

INCLUDE_ASM("asm/nonmatchings/main", func_80043A5C);

INCLUDE_ASM("asm/nonmatchings/main", func_80043CA4);

INCLUDE_ASM("asm/nonmatchings/main", func_80043DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_80045078);

INCLUDE_ASM("asm/nonmatchings/main", func_80045160);

INCLUDE_ASM("asm/nonmatchings/main", func_80045D30);

INCLUDE_ASM("asm/nonmatchings/main", func_80045D80);

INCLUDE_ASM("asm/nonmatchings/main", func_80045ECC);

INCLUDE_ASM("asm/nonmatchings/main", func_800460DC);

INCLUDE_ASM("asm/nonmatchings/main", func_800462C8);

INCLUDE_ASM("asm/nonmatchings/main", func_80046754);

INCLUDE_ASM("asm/nonmatchings/main", func_80046EB8);

INCLUDE_ASM("asm/nonmatchings/main", func_80047214);

INCLUDE_ASM("asm/nonmatchings/main", func_80047714);

INCLUDE_ASM("asm/nonmatchings/main", func_80047784);

INCLUDE_ASM("asm/nonmatchings/main", func_800477AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80047990);

INCLUDE_ASM("asm/nonmatchings/main", func_80047B10);

INCLUDE_ASM("asm/nonmatchings/main", func_80048280);

INCLUDE_ASM("asm/nonmatchings/main", func_80048340);

INCLUDE_ASM("asm/nonmatchings/main", func_80048A94);

INCLUDE_ASM("asm/nonmatchings/main", func_80049080);

void func_80049118(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80049120);

INCLUDE_ASM("asm/nonmatchings/main", func_800492AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80049340);

INCLUDE_ASM("asm/nonmatchings/main", func_800493BC);

INCLUDE_ASM("asm/nonmatchings/main", func_80049D14);

INCLUDE_ASM("asm/nonmatchings/main", func_8004A26C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004A828);

INCLUDE_ASM("asm/nonmatchings/main", func_8004ADB0);

INCLUDE_ASM("asm/nonmatchings/main", func_8004B3D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004B8CC);

INCLUDE_ASM("asm/nonmatchings/main", func_8004B9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004CBAC);

INCLUDE_ASM("asm/nonmatchings/main", func_8004CD58);

void func_8004CE44(void *arg0) {
    Obj_8004CE44 *obj = arg0;

    func_8007A6BC(obj->unkC);
    func_8007A6BC(obj->unk8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8004CE7C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004CF44);

INCLUDE_ASM("asm/nonmatchings/main", func_8004D030);

INCLUDE_ASM("asm/nonmatchings/main", func_8004D0F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8004D4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004DBF8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004E270);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EA58);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EC40);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EE14);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EE5C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_80050244);

INCLUDE_ASM("asm/nonmatchings/main", func_80050448);

INCLUDE_ASM("asm/nonmatchings/main", func_80050918);

void func_80050A4C(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80050A54);

INCLUDE_ASM("asm/nonmatchings/main", func_80050BC4);

INCLUDE_ASM("asm/nonmatchings/main", func_80050D44);

INCLUDE_ASM("asm/nonmatchings/main", func_800512B4);

INCLUDE_ASM("asm/nonmatchings/main", func_800530A8);

void func_80053184(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005318C);

INCLUDE_ASM("asm/nonmatchings/main", func_800531D4);

INCLUDE_ASM("asm/nonmatchings/main", func_800539C8);

void func_80053A88(Obj_80053A88 *arg0) {
    arg0->unk2C += arg0->unk30;
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80053ABC);

INCLUDE_ASM("asm/nonmatchings/main", func_800546C4);

INCLUDE_ASM("asm/nonmatchings/main", func_80054754);

INCLUDE_ASM("asm/nonmatchings/main", func_800547C4);

void func_80054878(Obj_80054878 *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800548A0);

INCLUDE_ASM("asm/nonmatchings/main", func_80054928);

INCLUDE_ASM("asm/nonmatchings/main", func_80054988);

INCLUDE_ASM("asm/nonmatchings/main", func_80054A34);

INCLUDE_ASM("asm/nonmatchings/main", func_80054B34);

INCLUDE_ASM("asm/nonmatchings/main", func_80054E6C);

INCLUDE_ASM("asm/nonmatchings/main", func_80055324);

INCLUDE_ASM("asm/nonmatchings/main", func_800553BC);

INCLUDE_ASM("asm/nonmatchings/main", func_80055434);

INCLUDE_ASM("asm/nonmatchings/main", func_800555C0);

INCLUDE_ASM("asm/nonmatchings/main", func_80055698);

INCLUDE_ASM("asm/nonmatchings/main", func_80055774);

INCLUDE_ASM("asm/nonmatchings/main", func_80055AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_80055BBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80055D74);

INCLUDE_ASM("asm/nonmatchings/main", func_80055F68);

INCLUDE_ASM("asm/nonmatchings/main", func_80055F98);

INCLUDE_ASM("asm/nonmatchings/main", func_80056088);

INCLUDE_ASM("asm/nonmatchings/main", func_80056138);

INCLUDE_ASM("asm/nonmatchings/main", func_80056184);

u8 func_800561D8(s32 arg0) {
    return D_8001458C[arg0];
}

INCLUDE_ASM("asm/nonmatchings/main", func_800561F0);

INCLUDE_ASM("asm/nonmatchings/main", func_80056250);

INCLUDE_ASM("asm/nonmatchings/main", func_8005627C);

INCLUDE_ASM("asm/nonmatchings/main", func_800562F4);

INCLUDE_ASM("asm/nonmatchings/main", func_80056340);

INCLUDE_ASM("asm/nonmatchings/main", func_80056A30);

INCLUDE_ASM("asm/nonmatchings/main", func_80056ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_80056FCC);

INCLUDE_ASM("asm/nonmatchings/main", func_800571B8);

INCLUDE_ASM("asm/nonmatchings/main", func_80057258);

INCLUDE_ASM("asm/nonmatchings/main", func_800572C8);

INCLUDE_ASM("asm/nonmatchings/main", func_80057378);

void func_80057410(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80057418);

void func_800574B0(void) {
}

void func_800574B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_800574C0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005751C);

INCLUDE_ASM("asm/nonmatchings/main", func_80057538);

INCLUDE_ASM("asm/nonmatchings/main", func_80057690);

INCLUDE_ASM("asm/nonmatchings/main", func_8005776C);

INCLUDE_ASM("asm/nonmatchings/main", func_800577F8);

INCLUDE_ASM("asm/nonmatchings/main", func_800578BC);

INCLUDE_ASM("asm/nonmatchings/main", func_800579BC);

INCLUDE_ASM("asm/nonmatchings/main", func_80057AF8);

INCLUDE_ASM("asm/nonmatchings/main", func_80057C74);

INCLUDE_ASM("asm/nonmatchings/main", func_80057CC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80057D14);

INCLUDE_ASM("asm/nonmatchings/main", func_80057D64);

INCLUDE_ASM("asm/nonmatchings/main", func_80057E38);

INCLUDE_ASM("asm/nonmatchings/main", func_80057F0C);

INCLUDE_ASM("asm/nonmatchings/main", func_80058104);

INCLUDE_ASM("asm/nonmatchings/main", func_80058300);

void func_80058534(Obj_80058534 *arg0) {
    func_8007A6BC(arg0->unk4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80058558);

INCLUDE_ASM("asm/nonmatchings/main", func_8005911C);

INCLUDE_ASM("asm/nonmatchings/main", func_80059ADC);

INCLUDE_ASM("asm/nonmatchings/main", func_8005A5A4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005AFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_8005BA3C);

void func_8005C090(Obj_8005C090 *arg0, s32 arg1, s32 arg2) {
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    arg0->unk8 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005C0A4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005C2F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005C9AC);

INCLUDE_ASM("asm/nonmatchings/main", func_8005D080);

INCLUDE_ASM("asm/nonmatchings/main", func_8005D7F4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005D88C);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E150);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E1E0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E250);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E2D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E340);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E3F4);

void func_8005E488(Obj_80054878 *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005E4B0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E538);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E598);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E5F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E650);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E70C);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8005ECA4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005EFC0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005F2DC);

INCLUDE_ASM("asm/nonmatchings/main", func_8005F60C);

INCLUDE_ASM("asm/nonmatchings/main", func_8005FAF8);

void func_8005FFE8(Obj_8005FFE8 *arg0) {
    func_8007A6BC(arg0->unk20);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8006000C);

INCLUDE_ASM("asm/nonmatchings/main", func_80060460);

INCLUDE_ASM("asm/nonmatchings/main", func_80060A60);

INCLUDE_ASM("asm/nonmatchings/main", func_80060F54);

INCLUDE_ASM("asm/nonmatchings/main", func_80060FBC);

INCLUDE_ASM("asm/nonmatchings/main", func_8006105C);

INCLUDE_ASM("asm/nonmatchings/main", func_800613F8);

INCLUDE_ASM("asm/nonmatchings/main", func_80061598);

INCLUDE_ASM("asm/nonmatchings/main", func_80061798);

INCLUDE_ASM("asm/nonmatchings/main", func_80061850);

INCLUDE_ASM("asm/nonmatchings/main", func_80061D00);

INCLUDE_ASM("asm/nonmatchings/main", func_80062598);

INCLUDE_ASM("asm/nonmatchings/main", func_80062780);

INCLUDE_ASM("asm/nonmatchings/main", func_80062874);

INCLUDE_ASM("asm/nonmatchings/main", func_80062EE4);

void func_80062F9C(Obj_80062F9C *arg0) {
    arg0->unk48 = 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80062FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_800630B4);

INCLUDE_ASM("asm/nonmatchings/main", func_8006398C);

INCLUDE_ASM("asm/nonmatchings/main", func_80063BE0);

void func_80063C5C(void *arg0, s32 time) {
    s32 *timer = func_8007A198(arg0, 4, func_80063D04, 0, 0);

    *timer = time;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80063C98);

void func_80063D04(s32 *timer) {
    if (--*timer < 0) {
        TASK(timer)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80063D24);

INCLUDE_ASM("asm/nonmatchings/main", func_80063D70);

INCLUDE_ASM("asm/nonmatchings/main", func_80063EF4);

void func_80064764(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_8006476C);

void func_800647B0(void) {
}

void func_800647B8(s32 *arg0) {
    func_8006F448(*arg0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_800647E4);

INCLUDE_ASM("asm/nonmatchings/main", func_80064934);

INCLUDE_ASM("asm/nonmatchings/main", func_80064A84);

INCLUDE_ASM("asm/nonmatchings/main", func_80064EBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80064F04);

INCLUDE_ASM("asm/nonmatchings/main", func_80064FCC);

INCLUDE_ASM("asm/nonmatchings/main", func_80065094);

INCLUDE_ASM("asm/nonmatchings/main", func_8006514C);

INCLUDE_ASM("asm/nonmatchings/main", func_800651B0);

static __inline__ s32 nextFrame(Obj_80065208 *arg0) {
    if (++arg0->frame >= arg0->count) {
        arg0->frame = 0;
        return 0;
    }
    return 1;
}

void func_80065208(Obj_80065208 *arg0) {
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80065240);

INCLUDE_ASM("asm/nonmatchings/main", main);

INCLUDE_ASM("asm/nonmatchings/main", func_800652A4);

INCLUDE_ASM("asm/nonmatchings/main", func_800654B4);

INCLUDE_ASM("asm/nonmatchings/main", func_8006557C);

INCLUDE_ASM("asm/nonmatchings/main", func_80065708);

INCLUDE_ASM("asm/nonmatchings/main", func_80065954);

INCLUDE_ASM("asm/nonmatchings/main", func_80065B0C);

INCLUDE_ASM("asm/nonmatchings/main", func_80065C68);

INCLUDE_ASM("asm/nonmatchings/main", func_80065CA0);

INCLUDE_ASM("asm/nonmatchings/main", func_80065CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_80065D18);

INCLUDE_ASM("asm/nonmatchings/main", func_80065E9C);

INCLUDE_ASM("asm/nonmatchings/main", func_8006607C);

INCLUDE_ASM("asm/nonmatchings/main", func_800664D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80066510);

INCLUDE_ASM("asm/nonmatchings/main", func_80066538);

INCLUDE_ASM("asm/nonmatchings/main", func_80066718);

INCLUDE_ASM("asm/nonmatchings/main", func_800668F4);

INCLUDE_ASM("asm/nonmatchings/main", func_80066AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_80066CAC);

INCLUDE_ASM("asm/nonmatchings/main", func_80066E88);

INCLUDE_ASM("asm/nonmatchings/main", func_80067064);

INCLUDE_ASM("asm/nonmatchings/main", func_80067244);

INCLUDE_ASM("asm/nonmatchings/main", func_8006730C);

void func_80067358(void *arg0, s32 start, s32 frames) {
    AnimRange *range = arg0;

    range->start = start;
    range->frame = start;
    range->end = start + range->anim->count * frames * 12;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8006738C);

INCLUDE_ASM("asm/nonmatchings/main", func_80067430);

INCLUDE_ASM("asm/nonmatchings/main", func_800674D0);

INCLUDE_ASM("asm/nonmatchings/main", func_80068FEC);

INCLUDE_ASM("asm/nonmatchings/main", func_8006ACD4);

INCLUDE_ASM("asm/nonmatchings/main", func_8006D0BC);

INCLUDE_ASM("asm/nonmatchings/main", func_8006F448);

INCLUDE_ASM("asm/nonmatchings/main", func_80070EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007129C);

INCLUDE_ASM("asm/nonmatchings/main", func_80071314);

INCLUDE_ASM("asm/nonmatchings/main", func_800713B4);

INCLUDE_ASM("asm/nonmatchings/main", func_80071444);

INCLUDE_ASM("asm/nonmatchings/main", func_800714DC);

INCLUDE_ASM("asm/nonmatchings/main", func_80071544);

INCLUDE_ASM("asm/nonmatchings/main", func_80071624);

INCLUDE_ASM("asm/nonmatchings/main", func_80071694);

INCLUDE_ASM("asm/nonmatchings/main", func_80071E4C);

INCLUDE_ASM("asm/nonmatchings/main", func_80071EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_80071F70);

INCLUDE_ASM("asm/nonmatchings/main", func_800723CC);

INCLUDE_ASM("asm/nonmatchings/main", func_80072438);

INCLUDE_ASM("asm/nonmatchings/main", func_80072520);

INCLUDE_ASM("asm/nonmatchings/main", func_800729F8);

INCLUDE_ASM("asm/nonmatchings/main", func_80072A3C);

INCLUDE_ASM("asm/nonmatchings/main", func_80072A88);

INCLUDE_ASM("asm/nonmatchings/main", func_800733D0);

INCLUDE_ASM("asm/nonmatchings/main", func_80073478);

INCLUDE_ASM("asm/nonmatchings/main", func_8007350C);

INCLUDE_ASM("asm/nonmatchings/main", func_800735A0);

INCLUDE_ASM("asm/nonmatchings/main", func_800735E0);

INCLUDE_ASM("asm/nonmatchings/main", func_80073720);

INCLUDE_ASM("asm/nonmatchings/main", func_80073868);

INCLUDE_ASM("asm/nonmatchings/main", func_800739AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80073B30);

INCLUDE_ASM("asm/nonmatchings/main", func_80073CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80073DEC);

INCLUDE_ASM("asm/nonmatchings/main", func_800743D0);

void func_8007445C(Obj_8007445C *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80074484);

INCLUDE_ASM("asm/nonmatchings/main", func_80074600);

INCLUDE_ASM("asm/nonmatchings/main", func_80074708);

INCLUDE_ASM("asm/nonmatchings/main", func_8007480C);

INCLUDE_ASM("asm/nonmatchings/main", func_800748B8);

INCLUDE_ASM("asm/nonmatchings/main", func_800749D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80074B08);

INCLUDE_ASM("asm/nonmatchings/main", func_80074B90);

INCLUDE_ASM("asm/nonmatchings/main", func_80074BE0);

INCLUDE_ASM("asm/nonmatchings/main", func_80074C30);

INCLUDE_ASM("asm/nonmatchings/main", func_80074C74);

INCLUDE_ASM("asm/nonmatchings/main", func_80074CFC);

INCLUDE_ASM("asm/nonmatchings/main", func_80074D84);

INCLUDE_ASM("asm/nonmatchings/main", func_8007512C);

INCLUDE_ASM("asm/nonmatchings/main", func_800758D8);

void func_800759C0(void) {
    D_8010A178.unk0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800759CC);

INCLUDE_ASM("asm/nonmatchings/main", func_80075AB4);

INCLUDE_ASM("asm/nonmatchings/main", func_80075C6C);

INCLUDE_ASM("asm/nonmatchings/main", func_80075E24);

INCLUDE_ASM("asm/nonmatchings/main", func_80076324);

INCLUDE_ASM("asm/nonmatchings/main", func_80076558);

INCLUDE_ASM("asm/nonmatchings/main", func_800766A8);

INCLUDE_ASM("asm/nonmatchings/main", func_800766EC);

s32 func_80076728(void) {
    return D_8010A188.unk28;
}

s32 func_80076738(void) {
    return D_8010A188.unk2C;
}

s32 func_80076748(void) {
    return 0;
}

void func_80076750(s32 arg0, s32 arg1) {
    D_8010A188.unk0 = arg0;
    D_8010A188.unk4 = 4;
    D_8010A188.unk8 = 0;
    D_8010A188.unkC = 0;
    D_8010A188.unk10 = arg1;
    D_8010A188.unk14 = 0;
    D_8010A188.unk24 = 0;
    D_8010A188.unk28 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80076780);

INCLUDE_ASM("asm/nonmatchings/main", func_80076894);

INCLUDE_ASM("asm/nonmatchings/main", func_800768F0);

void func_800769A4(void) {
    D_8010F1B8.unk0 = 0;
}

void func_800769B0(void) {
    D_8010F1F8.unk0 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800769C0);

INCLUDE_ASM("asm/nonmatchings/main", func_80076ABC);

INCLUDE_ASM("asm/nonmatchings/main", func_80076BBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80076C28);

INCLUDE_ASM("asm/nonmatchings/main", func_80076CD4);

INCLUDE_ASM("asm/nonmatchings/main", func_80076D28);

INCLUDE_ASM("asm/nonmatchings/main", func_80076D90);

INCLUDE_ASM("asm/nonmatchings/main", func_80076E34);

INCLUDE_ASM("asm/nonmatchings/main", func_80076E80);

INCLUDE_ASM("asm/nonmatchings/main", func_80076F88);

INCLUDE_ASM("asm/nonmatchings/main", func_800770B8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007713C);

INCLUDE_ASM("asm/nonmatchings/main", func_800771FC);

INCLUDE_ASM("asm/nonmatchings/main", func_80077228);

void func_800772BC(void) {
    Obj_8010A100 *pads = &D_8010A100;
    s32 i;

    for (i = 0; i < 2; i++) {
        pads[i].active[0] = 0;
        pads[i].active[1] = 0;
        pads[i].active[2] = 0;
        pads[i].active[3] = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800772F4);

INCLUDE_ASM("asm/nonmatchings/main", func_80077528);

INCLUDE_ASM("asm/nonmatchings/main", func_80077908);

INCLUDE_ASM("asm/nonmatchings/main", func_80077994);

INCLUDE_ASM("asm/nonmatchings/main", func_80077A00);

INCLUDE_ASM("asm/nonmatchings/main", func_80077A7C);

INCLUDE_ASM("asm/nonmatchings/main", func_80077B04);

INCLUDE_ASM("asm/nonmatchings/main", func_80077CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_80077E68);

INCLUDE_ASM("asm/nonmatchings/main", func_80078014);

INCLUDE_ASM("asm/nonmatchings/main", func_80078220);

INCLUDE_ASM("asm/nonmatchings/main", func_800783CC);

INCLUDE_ASM("asm/nonmatchings/main", func_80078580);

INCLUDE_ASM("asm/nonmatchings/main", func_800785F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007897C);

INCLUDE_ASM("asm/nonmatchings/main", func_80078A9C);

INCLUDE_ASM("asm/nonmatchings/main", func_80078CBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80078E8C);

INCLUDE_ASM("asm/nonmatchings/main", func_800790A4);

INCLUDE_ASM("asm/nonmatchings/main", func_80079270);

INCLUDE_ASM("asm/nonmatchings/main", func_800795A8);

INCLUDE_ASM("asm/nonmatchings/main", func_800796BC);

INCLUDE_ASM("asm/nonmatchings/main", func_800799AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80079AF4);

INCLUDE_ASM("asm/nonmatchings/main", func_80079B48);

INCLUDE_ASM("asm/nonmatchings/main", func_80079BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_80079C58);

INCLUDE_ASM("asm/nonmatchings/main", func_80079DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_80079E34);

INCLUDE_ASM("asm/nonmatchings/main", func_80079F48);

INCLUDE_ASM("asm/nonmatchings/main", func_80079F98);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A030);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A104);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A198);

Task *func_8007A22C(void) {
    D_8010F200.next = NULL;
    D_8010F200.children = NULL;
    D_8010F200.update = NULL;
    D_8010F200.draw = NULL;
    D_8010F200.onDestroy = NULL;
    D_8010F200.dying = 0;
    return &D_8010F200 + 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A254);

void *func_8007A2A4(void) {
    return &D_8010F200 + 1;
}

void func_8007A2B0(void) {
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL) {
        func_8007A360(list);
    }
}

void func_8007A2E8(void) {
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL) {
        func_8007A440(list);
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A320);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A360);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A440);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A4B4);

void func_8007A518(void *start, s32 end) {
    HeapBlock *block = start;

    D_8010F220.first = block;
    D_8010F220.unk4 = 0;
    block->next = NULL;
    block->size = end - (s32) start;
    D_8010F220.free = block;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A53C);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A5F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A6BC);

s32 func_8007A77C(void) {
    HeapBlock *block = D_8010F220.first;
    HeapBlock *next;
    s32 count = 0;

    if (block != NULL) {
        do {
            next = block->next;
            count++;
            block = next;
        } while (next != NULL);
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A7A8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A7D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A858);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A938);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A9B0);

void printf(void) {
}

void func_8007AAA8(void) {
}

void puts(void) {
}

void func_8007AAB8(void) {
}

void func_8007AAC0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007AAC8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007ABA4);

INCLUDE_ASM("asm/nonmatchings/main", func_8007AF5C);

INCLUDE_ASM("asm/nonmatchings/main", func_8007B184);

INCLUDE_ASM("asm/nonmatchings/main", func_8007B724);

void func_8007B764(Obj_8007B790 *arg0) {
    func_8004B9D8(&arg0->unk48, 0x10, *arg0->unk48);
}

void func_8007B790(Obj_8007B790 *arg0) {
    func_8007A6BC(arg0->unk50);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007B7B4);

INCLUDE_ASM("asm/nonmatchings/main", func_8007B868);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BBC8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BC70);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BCD0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BD14);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BDB4);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BE00);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BE50);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BEE8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BF90);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C044);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C0D0);

int func_8007C1C0(char *name, u_long *addr, int mode) {
    return DsReadFile(name, addr, mode);
}

void func_8007C1E0(void) {
}

s32 func_8007C1E8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007C1F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C370);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C4D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C58C);

s32 func_8007C628(SaveData *arg0) {
    return func_8007C698(arg0->words, 0x162A) == arg0->checksum;
}

s32 func_8007C660(void *arg0) {
    SaveHeader *save = arg0;

    return func_8007C698(save->words, 0x44) == save->checksum;
}

s32 func_8007C698(s32 *words, s32 count) {
    s32 sum;
    s32 i;

    for (i = 0, sum = 0; i < count; i++) {
        sum += words[i];
    }
    return sum;
}

void func_8007C6C4(SaveData *arg0) {
    s32 count = 0x162A;
    s32 *words = arg0->words;
    s32 i;
    s32 sum;

    for (sum = 0, i = 0; i < count; i++) {
        sum += *words++;
    }
    arg0->checksum = sum;
}

void func_8007C6F4(SaveHeader *arg0) {
    s32 count = 0x44;
    s32 *words = arg0->words;
    s32 i;
    s32 sum;

    for (sum = 0, i = 0; i < count; i++) {
        sum += *words++;
    }
    arg0->checksum = sum;
}
