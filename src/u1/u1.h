#ifndef U1_H
#define U1_H

#include "overlay.h"
#include "main_syms.h"

/* U1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x10];
    /* 0x58 */ s8 unk58;
    /* 0x59 */ s8 unk59;
    /* 0x5A */ s8 unk5A;
    /* 0x5B */ s8 unk5B;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s8 unk74;
    /* 0x75 */ s8 unk75;
    /* 0x76 */ s8 unk76;
    /* 0x77 */ s8 unk77;
    /* 0x78 */ u8 pad78[0x8];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 *unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ void *unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ u8 padA8[0x4];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x4];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
} U1Obj_80120CA4; /* size 0xD0 */

extern s32 D_801206C8;
extern u8 D_80120890[];
extern Obj8_2 *D_80121E7C;

void func_80120A70(void);
void func_80120AD0(Obj8_2 *arg0, Vec3 *arg1);
extern void func_80120CA4();
void func_8012168C(U1Obj_80120CA4 *arg0);
void func_80121A74(Obj8_2 *arg0);
void func_80121B44(void *arg0);
void func_80121B88(void);
void func_80121BB4(void *arg0);
void func_80121BD4(void *arg0);
void func_80121BF4(void *arg0, Vec3 *arg1, Obj8_3 *arg2);
void func_80121D14(Obj4C *arg0);
void func_80121E1C(Obj4C *arg0);
extern u8 D_801207F4[];
extern u8 D_801206D0[];
extern u8 D_801206E0[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_8006476C();
void func_800729F8();
void func_800769C0();
void func_8012089C(void *arg0);

#endif /* U1_H */
