#ifndef MAIN_SYMS_H
#define MAIN_SYMS_H

/*
 * Main EXE functions and globals used by the decompiled overlay code.
 * Argument and return types are inferred from the assembly, not confirmed.
 */

extern u8 D_80012FB4[];
extern s32 D_8009C01C;
extern void *D_8009C030;
extern s32 D_8009C03C;
extern void *D_8009C054;
extern void *D_8009C064;
extern void (*D_8009C078)(void *, void *);
extern u8 D_8009C593;
extern u8 D_8009C5A3;
extern u8 D_800A7C20[];
extern s32 D_800A7C34;
extern s32 D_800A7E70;
extern s32 D_800A7E9C;
extern s32 D_800A7EE0;
extern u8 D_800A7EF8[];
extern void *D_800A7EFC;
extern void *D_800A7F10;

void func_80028400(void *arg0, void *arg1);
void func_80034104(void *arg0);
void func_80036F18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8003AB8C(void);
void func_8003ACC8(void);
void func_8003AE00(void);
void func_8003B7A8(void *arg0, s32 arg1, s32 arg2);
void func_8003B7D8(void *arg0);
void func_8003CAE0();
void func_8003D194(s32 arg0, s32 arg1);
void func_8003D22C();
void func_8003D2EC(s32 arg0);
void func_8003D3B8(void);
void func_8003D410(void);
void func_800493BC(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_8004A828(void *arg0, s32 arg1);
void func_8004B9D8(void *arg0, s32 arg1, s32 arg2);
void func_8004CE44(void *arg0);
void func_8004CF44(void *arg0, s32 arg1);
void *func_8004EA58(void *arg0, void *arg1, void *arg2);
void func_8004EEC0(s32 arg0, s32 arg1, s32 arg2);
void func_80056ED8(void *arg0);
void func_800579BC(void *arg0, void *arg1);
void *func_80057F0C(void *arg0, void *arg1, s32 arg2, s32 arg3);
void *func_80058104(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4);
void func_80058558(void *arg0, void *arg1, void *arg2, s32 arg3);
void func_8005911C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80059ADC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005D88C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80063C5C(void *arg0, s32 arg1);
void func_80063C98(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80063D70(void *arg0);
void func_80067244(s32 *arg0, s32 arg1, s32 arg2);
void func_8006ACD4();
void func_8006F448(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80070EA8(s32 arg0);
void func_80071624(void *arg0, void *arg1);
void func_800735E0(void *arg0, void *arg1, void *arg2);
void func_80073720(void *arg0, void *arg1, void *arg2);
void func_80073CB0(void *arg0, void *arg1, void *arg2);
void func_80074484(s32 arg0);
void func_800749D8(void);
void func_80074B90(s32 arg0);
void func_8007897C(void *arg0, s32 arg1, u32 arg2, u32 arg3);
s32 func_80079AF4(s32 arg0, u32 arg1, s32 arg2);
void func_80079F48(s32 arg0, s32 arg1, s32 arg2);
s32 func_8007A030(void *arg0, s32 arg1, u32 arg2, u32 arg3);
void *func_8007A104(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *func_8007A198(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
u8 *func_8007A2A4(void);
void func_8007A6BC(s32 arg0);
s32 func_8007C754(u8 *arg0, u8 *arg1, s32 arg2);
s8 *func_8007C7E4(s8 *arg0, s8 arg1, s32 arg2);
void *func_8007C8C4(void *arg0, s32 arg1);
u8 *func_8007C974(u8 *arg0, u8 *arg1);
s32 func_8007C9C4(void *arg0);
s32 func_8007FC9C(s32 arg0, s32 arg1, s32 arg2);
s32 func_8007FD04(s32 arg0, s32 arg1, s32 arg2);
s32 func_80080284(s32 arg0, s32 arg1);
void func_80082F64(void);
void func_8008B33C(s16 arg0, s16 arg1);
s16 func_8008B910(s32 arg0, s32 arg1, s32 arg2);
void func_8008B978(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8008BA70(s16 arg0);
void func_8008C298(s32 arg0);
void func_8008C5DC(s32 arg0, s32 arg1);
s32 func_8008F084(s32 arg0);
void func_8009073C(s32 arg0);
void func_80090760(s32 arg0);
s32 func_800927D0(s32 arg0);

#endif /* MAIN_SYMS_H */
