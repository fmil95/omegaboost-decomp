#include "common.h"
#include "u4.h"

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80121198);

void func_8012137C(void) {
    func_80067244(&D_801206C8, 4, D_8009C03C);
    setMainTask(func_80121198);
}

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_801213DC);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80121624);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_801219F8);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80122064);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80122664);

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

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80126310);

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80126460);

void func_8012650C(s32 arg0) {
    void * tmp;
    tmp = arg0 + 0x18;
    func_8004A828(D_80120FBC, tmp);
}

INCLUDE_ASM("asm/u4/nonmatchings/u4", func_80126534);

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

void func_80126FA4(void *arg0, ObjC_9 *arg1) {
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
