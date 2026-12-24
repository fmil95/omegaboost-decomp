#ifndef TU_H
#define TU_H

#include "overlay.h"
#include "main_syms.h"

/* TU.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} TuObj_80122264; /* size 0x18 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} TuObj_80121F40; /* size 0x20 */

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
    /* 0x24 */ s8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ s8 unk27;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} TuObj_80121524; /* size 0x40 */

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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
} TuObj_80127578; /* size 0x78 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s8 unk58;
    /* 0x59 */ u8 unk59;
    /* 0x5A */ u8 unk5A;
    /* 0x5B */ s8 unk5B;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ void *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u8 pad74[0x10];
} TuObj_80123954; /* size 0x84 */

typedef struct {
    /* 0x00 */ u8 pad0[0x75];
    /* 0x75 */ s8 unk75;
    /* 0x76 */ u8 unk76;
    /* 0x77 */ u8 pad77[0x21];
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
} TuObj_8012346C; /* size 0xA8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x79];
    /* 0x79 */ s8 unk79;
    /* 0x7A */ u8 unk7A;
    /* 0x7B */ u8 pad7B[0x21];
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
} TuObj_80125B10; /* size 0xAC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x95];
    /* 0x95 */ s8 unk95;
    /* 0x96 */ u8 unk96;
    /* 0x97 */ u8 pad97[0x21];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
} TuObj_80124A70; /* size 0xC8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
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
    /* 0x84 */ void *unk84;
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
    /* 0xB4 */ u8 padB4[0x10];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
} TuObj_801226EC; /* size 0xD0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s8 unk5C;
    /* 0x5D */ s8 unk5D;
    /* 0x5E */ s8 unk5E;
    /* 0x5F */ s8 unk5F;
    /* 0x60 */ s16 unk60;
    /* 0x62 */ s16 unk62;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s8 unk78;
    /* 0x79 */ s8 unk79;
    /* 0x7A */ s8 unk7A;
    /* 0x7B */ s8 unk7B;
    /* 0x7C */ u8 pad7C[0x8];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ void *unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ void *unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ u8 padB8[0x10];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
} TuObj_80124F88; /* size 0xD4 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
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
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ u8 pad58[0x14];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s8 unk78;
    /* 0x79 */ s8 unk79;
    /* 0x7A */ s8 unk7A;
    /* 0x7B */ s8 unk7B;
    /* 0x7C */ s16 unk7C;
    /* 0x7E */ s16 unk7E;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ void *unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s8 unk94;
    /* 0x95 */ s8 unk95;
    /* 0x96 */ s8 unk96;
    /* 0x97 */ s8 unk97;
    /* 0x98 */ u8 pad98[0x8];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ void *unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ void *unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x4];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
} TuObj_80123F20; /* size 0xE4 */

extern s32 D_80120088;
extern const u16 D_801200DC[][6];
extern u8 D_8012010C[];
extern u8 D_8012011C[];
extern Vec3 D_80120164[];
extern s32 D_801201AC[];
extern u8 D_80120248[];
extern u8 D_801202E0[];
extern u8 D_801202F0[];
extern u8 D_80120378[];
extern u8 D_80120390[];
extern u8 D_801203A8[];
extern u8 D_801203C0[];
extern u8 D_801203D8[];
extern u8 D_801203F0[];
extern u8 D_80120408[];
extern u8 D_80120420[];
extern u8 D_80120438[];
extern u8 D_80120480[];
extern u8 D_801204C8[];
extern u8 D_801204E0[];
extern u8 D_801204F8[];
extern u8 D_80120510[];
extern u8 D_80120648[];
extern u8 D_801206D8[];
extern Vec3 D_80120700;
extern u8 D_80120790[];
extern u8 D_801207A4[];
extern Vec3 D_8012083C;
extern u8 D_80120848[];
extern u8 D_801208D8[];
extern u8 D_801208EC[];
extern u8 D_80120990[];
extern u8 D_80120A94[];
extern u8 D_80120AA4[];
extern TuObj_80121F40 *D_8012764C;
extern TuObj_80122264 *D_80127650;
extern TuObj_80122264 *D_80127654;
extern TuObj_80122264 *D_80127658;
extern s32 D_8012765C;
extern TuObj_80127578 *D_80127660;

void func_80120D84(void);
void func_80120DE4(void);
void func_80120F70(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012101C(void);
void func_80121154(s32 arg0);
void func_801211C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80121220(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80121280(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801212E0(s32 arg0);
void func_80121384(s32 arg0);
void func_801213DC(void *arg0, Vec3 *arg1);
void func_80121524(TuObj_80121524 *arg0);
void func_801217FC(s32 arg0);
void func_80121830(TuObj_80121F40 *arg0);
void func_80121910(Obj38 *arg0);
void func_80121A44(s32 arg0);
void func_80121A6C(void);
void func_80121AA8(void *arg0);
void func_80121B00(void *arg0);
void func_80121B58(void *arg0);
void func_80121BB0(void *arg0);
void func_80121C08(void *arg0);
void func_80121C60(void *arg0);
void func_80121CB8(void *arg0);
void func_80121D10(void *arg0);
void func_80121D68(void *arg0);
void func_80121DC0(void *arg0);
void func_80121E18(void *arg0);
void func_80121E70(void *arg0);
void func_80121EC8(void *arg0);
void func_80121F20(void);
void func_80121F40(TuObj_80121F40 *arg0);
void func_801220C4(Obj7F4 *arg0);
void func_80122128(void);
void func_8012213C(void);
void func_8012215C(void);
void func_8012217C(TuObj_80121F40 *arg0);
void func_80122264(TuObj_80122264 *arg0);
void func_801223D4(TuObj_80122264 *arg0);
void func_80122564(void *arg0);
extern void func_801226EC();
void func_801230A4(TuObj_801226EC *arg0);
void func_8012341C(Obj7F4 *arg0);
void func_8012346C(TuObj_8012346C *arg0);
void func_80123514(TuObj_80122264 *arg0);
void func_80123680(TuObj_80122264 *arg0);
void func_80123810();
void func_80123954(TuObj_80123954 *arg0);
void func_80123A4C(TuObj_80123954 *arg0);
void func_80123D78(void *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
extern void func_80123F20();
void func_80124660(TuObj_80123F20 *arg0);
void func_801249B8(Obj7F4 *arg0);
void func_80124A10(void *arg0);
void func_80124A70(TuObj_80124A70 *arg0);
void func_80124AB4(TuObj_80122264 *arg0);
void func_80124C7C(TuObj_80122264 *arg0);
void func_80124E0C(TuObj_80122264 *arg0, Vec3 *arg1);
extern void func_80124F88();
void func_80125740(TuObj_80124F88 *arg0);
void func_80125AB8(Obj7F4 *arg0);
void func_80125B10(TuObj_80125B10 *arg0);
void func_80125BB8(s32 arg0);
void func_80125C3C(void *arg0);
void func_801267B0(TuObj_80127578 *arg0);
void func_80127388(s32 *arg0);
s32 func_80127490(void);
void func_801274A0(void);
void func_801274B0(void);
void func_801274C4(void);
void func_801274E4();
void func_80127520(s32 arg0);
void func_801275C8(void *arg0);
void func_801275FC(void);
void func_80127604(void);
void func_8008AC04(s16, s16);
void func_80039128();
void func_800729F8();
void func_80120C10(void *arg0);
typedef struct {
    /* 0x0 */ s32 tpage;
    /* 0x4 */ s32 uvClut;
    /* 0x8 */ s16 width;
    /* 0xA */ s16 height;
} TuPicture; /* size 0xC */
typedef struct {
    /* 0x00 */ TuPicture button;
    /* 0x0C */ TuPicture title;
    /* 0x18 */ TuPicture picture;
} TuLesson; /* size 0x24 */
typedef struct {
    /* 0x00 */ s32 lesson;
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ s32 passed;
    /* 0x1C */ u8 pad1C[0x58];
    /* 0x74 */ s32 color;
} TuLessonScreen;
extern TuLesson D_80120AB4[];
extern TuPicture D_80120B44[2];
extern u8 *D_80096B3C[];
extern u8 *D_80096B58[];
extern u8 *D_80096B74[];
extern u8 *D_80096BAC[];
void func_801270E4(TuLessonScreen *obj);
typedef struct {
    /* 0x00 */ s32 lesson;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x8];
    /* 0x1C */ Motion motion;
    /* 0x40 */ Motion spin;
    /* 0x64 */ s32 selected;
    /* 0x68 */ s32 state;
    /* 0x6C */ s32 timer;
} TuMenu;
void func_80127578(TuMenu *menu);
extern u8 **D_80127638[];
extern u8 *D_80096A5C[];
extern u8 *D_80096A94[];
extern u8 *D_80096ACC[];
extern u8 *D_80096B04[];
void func_80126DB4(TuMenu *menu);
void func_80125D10(TuMenu *menu);
void func_80056138();
void func_80057378();
extern PadState D_8010A048;
extern PadState D_8010A120;
void func_80126B0C(TuObj_80127578 *obj);

#endif /* TU_H */
