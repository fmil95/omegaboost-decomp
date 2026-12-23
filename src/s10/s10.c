#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* overlay symbols */
extern s32 D_801206C8;
extern u8 D_80121274[];
extern u8 D_8012127C[];
extern u8 D_80121308[];
extern u8 D_80121310[];
extern u8 D_8012166C[];
extern u8 D_80121674[];
extern void *D_801397C8;
extern void *D_801397CC;
extern void *D_801397D0;

void func_80123E94(s32 arg0);
void func_80124040(void);
void func_801245F0(void *arg0);
void func_80124634(void *arg0);
void func_801246C4(void *arg0);
void func_801251E8(void *arg0);
void func_8012594C(void *arg0, s32 arg1);
void func_80125968(void *arg0);
void func_80125A04(void *arg0);
void func_80125CEC(s32 arg0);
void func_80125D50(void *arg0);
void func_80125EC4(void *arg0, void *arg1);
void func_80125F74(s32 arg0);
void func_8012646C(void *arg0);
void func_801264C0(void *arg0);
void func_8012683C(void *arg0);
void func_80126C7C(void *arg0);
void func_80126CA8(void *arg0);
void func_801275E8(void *arg0);
void func_80127934(s32 arg0);
void func_8012799C(void *arg0);
s32 func_80129014();
void func_801302E4(void *arg0);
void func_80130310(void *arg0);
s32 func_80130598();
s32 func_80134284(void);
void func_801342A4(void *arg0);
void func_801344B4(void *arg0);
void *func_80134500(void *arg0);
void func_80134604(void *arg0);
void func_80134EC8(void);
void func_8013736C(void *arg0);
void func_801373A8(void *arg0);
void func_801373CC(void *arg0);
void func_80139200(void);
s32 func_8013924C(void);
void func_8013926C(void *arg0);
void func_8013928C(void *arg0);
void func_801392AC(void);
void func_801392CC(void *arg0);
void func_801392EC(void *arg0);
void func_8013930C(void);
void func_801395C4(void);
void func_801395DC(void);
void func_8013962C(void);
void func_80139640(s32 arg0);
void func_80139668(void *arg0);
void func_80139730(void *arg0);
/* end overlay symbols */

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80123E94);

void func_80124040(void) {
    func_80067244(&D_801206C8, 0x14, D_8009C03C);
    setMainTask(func_80123E94);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801240A0);

void func_801245F0(void *arg0) {
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x10, (s32) func_80124634, (s32) func_801246C4, 0);
    FIELD(temp_v0, s32 *, 4) = 0;
    FIELD(temp_v0, s32 *, 8) = 0;
    FIELD(temp_v0, s32 *, 0xC) = 0x1000;
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80124634);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801246C4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80124728);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801248B4);

void func_801251E0(void) {
}

void func_801251E8(void *arg0) {
    if (FIELD(arg0, s32 *, 0x38) != 0) {
        func_8004CF44(arg0 + 0x24, 0x208080);
    }
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012521C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801253CC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125824);

void func_8012594C(void *arg0, s32 arg1) {
    FIELD(arg0, s32 *, 0) = arg1;
    FIELD(arg0, s32 *, 0x10) = 1;
    FIELD(arg0, s32 *, 4) = 0;
    FIELD(arg0, s32 *, 8) = 0;
    FIELD(arg0, s32 *, 0xC) = 0;
}

void func_80125968(void *arg0) {
    FIELD(arg0, s32 *, 0) = 0;
    FIELD(arg0, s32 *, 0x10) = 0;
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125974);

void func_80125A04(void *arg0) {
    s32 temp_a3;

    if (FIELD(arg0, s32 *, 0x10) != 0) {
        temp_a3 = FIELD(arg0, s32 *, 0xC);
        if (temp_a3 > 0) {
            func_8005D88C(FIELD(arg0, void **, 0), 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(FIELD(arg0, void **, 0), 0x3A80C0FF, 0x3A000000, FIELD(arg0, s32 *, 0xC));
        }
    }
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125A6C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125BDC);

void func_80125CEC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_8005911C(D_80121274, arg0, temp_s1, 0x02000200);
    func_8005911C(D_8012127C, arg0, temp_s1, 0x04000400);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125D50);

void func_80125EC4(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_8007A104(arg0, 0x3C, (s32) func_80125D50, (s32) func_80125F74, 0);
    FIELD(temp_v0, s8 *, 0x14) = 1;
    FIELD(temp_v0, s16 *, 0x18) = 0x28;
    FIELD(temp_v0, s8 *, 0x15) = 0;
    FIELD(temp_v0, s8 *, 0x16) = 0;
    FIELD(temp_v0, s8 *, 0x17) = 0;
    FIELD(temp_v0, s16 *, 0x1A) = 0;
    FIELD(temp_v0, s32 *, 0x1C) = 0;
    FIELD(temp_v0, s32 *, 0x20) = 0;
    FIELD(temp_v0, void **, 0x24) = temp_v0;
    FIELD(temp_v0, s32 *, 0x28) = 0xC00;
    FIELD(temp_v0, s32 *, 0x2C) = 1;
    FIELD(temp_v0, s32 *, 0) = (s32) FIELD(arg1, s32 *, 0);
    FIELD(temp_v0, s32 *, 4) = (s32) FIELD(arg1, s32 *, 4);
    FIELD(temp_v0, s32 *, 8) = (s32) FIELD(arg1, s32 *, 8);
    FIELD(temp_v0, s32 *, 0xC) = 0;
    FIELD(temp_v0, s32 *, 0x10) = 0;
    FIELD(temp_v0, s32 *, 0x30) = 0x96;
    FIELD(temp_v0, s32 *, 0x34) = 1;
    FIELD(temp_v0, s32 *, 0x38) = 0;
}

void func_80125F74(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0xC;
    func_8005911C(D_80121308, arg0, temp_s1, 0x08000800);
    func_8005911C(D_80121310, arg0, temp_s1, 0x10001000);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80125FD8);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126148);

void func_8012646C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    func_8004B9D8(temp_s1, 0x40, *FIELD(arg0, s32 **, 0x20));
    func_8004B9D8(temp_s1, 0x40, *FIELD(arg0, s32 **, 0x20));
}

void func_801264C0(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x28));
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801264E4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126624);

void func_8012683C(void *arg0) {
    Vec3 sp10;

    sp10.x = FIELD(arg0, s32 *, 0x18) + FIELD(arg0, s16 *, 0x24);
    sp10.y = FIELD(arg0, s32 *, 0x1C) + FIELD(arg0, s16 *, 0x26);
    sp10.z = FIELD(arg0, s32 *, 0x20) + FIELD(arg0, s16 *, 0x28);
    func_800493BC(arg0 + 0x18, &sp10, 0x100, 0x2E4080C0);
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012689C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126A10);

void func_80126C7C(void *arg0) {
    func_8004B9D8(arg0 + 0x18, 0x40, *FIELD(arg0, s32 **, 0x18));
}

void func_80126CA8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x20));
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126CCC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80126ED0);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8012734C);

void func_801275E8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x6C));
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

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80128774);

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

void func_801302E4(void *arg0) {
    func_8004B9D8(arg0 + 0x2C, 0x20, *FIELD(arg0, s32 **, 0x2C));
}

void func_80130310(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x34));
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
    return FIELD(D_801397C8, s32 *, 0x1CC) > 0;
}

void func_8013429C(void) {
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801342A4);

void func_801344B4(void *arg0) {
    Vec4 *p;

    p = func_8007A198(arg0, 0x10, (s32) func_801342A4, 0, 0);
    p->x = 0;
    p->y = 0;
    p->z = 0;
    p->w = FIELD(&D_800A7E70, s32 *, 0);
}

void *func_80134500(void *arg0) {
    struct { s16 x; s16 y; s16 z; s32 unk8; s32 unkC; } *entry;
    s32 i;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x40C, (s32) func_80134EC8, (s32) func_80134604, 0);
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

void func_8013736C(void *arg0) {
    if (FIELD(arg0, s32 *, 0x88) != 0) {
        func_8004B9D8(arg0 + 0x68, 0x10, *FIELD(arg0, s32 **, 0x68));
    }
}

void func_801373A8(void *arg0) {
    func_8007A6BC(FIELD(arg0, s32 *, 0x70));
}

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801373CC);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801376C4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80137F28);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_801386E4);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80138D8C);

void func_80139200(void) {
    s32 temp_v0;

    temp_v0 = FIELD(D_801397CC, s32 *, 0x504) - 1;
    FIELD(D_801397CC, s32 *, 0x504) = temp_v0;
    if (temp_v0 <= 0) {
        if (D_800A7C34 != 0) {
            FIELD(D_801397CC, s32 *, 0x508) = 0xF;
            return;
        }
        FIELD(D_801397CC, s32 *, 0x508) = 0x3C;
    }
}

s32 func_8013924C(void) {
    return FIELD(D_801397CC, s32 *, 0x4E4) > 0;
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

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_8013932C);

INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80139424);

void func_801395C4(void) {
    FIELD(D_801397D0, void (**)(void *), -0xC) = func_80139730;
}

void func_801395DC(void) {
    FIELD(D_801397D0, void (**)(void *), -0xC) = func_80139668;
    FIELD(D_8009C030, s32 *, 0x4C) = 0;
    FIELD(D_8009C030, s32 *, 0x48) = 0;
    FIELD(D_801397D0, s32 *, 0x38) = 1;
    func_80063D70(D_8009C064);
}

void func_8013962C(void) {
    FIELD(D_801397D0, s32 *, 0x48) = 1;
}

void func_80139640(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80139668(void *arg0) {
    u8 *ot;
    u8 *prim;

    if (FIELD(arg0, s32 *, 0x48) != 0) {
        FIELD(arg0, s32 *, 0x44) = func_80079AF4(0x62304040, 0x62403040U, FIELD((((u32) FIELD(arg0, u32 *, 0x40) >> 0x13) * 2) + *(s32 *)0x1F80039C, s16 *, 0));
        FIELD(arg0, u32 *, 0x40) = (u32) (FIELD(arg0, u32 *, 0x40) + 0x02222222);
    }
    prim = D_8009C08C;
    PACKET(prim, s32 *, 8) = (s32) FIELD(arg0, s32 *, 0x44);
    PACKET(prim, s32 *, 0xC) = 0;
    PACKET(prim, s32 *, 0x10) = 0xE00140;
    FIELD(prim, s32 *, 4) = 0xE1000240;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 4);
    D_8009C08C = prim + 0x14;
}

void func_80139730(void *arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80139668(arg0);
}
