#ifndef TU_MENU_H
#define TU_MENU_H

#include "tu.h"

typedef struct
{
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

typedef struct
{
    /* 0x0 */ s32 tpage;
    /* 0x4 */ s32 uvClut;
    /* 0x8 */ s16 width;
    /* 0xA */ s16 height;
} TuPicture; /* size 0xC */

typedef struct
{
    /* 0x00 */ TuPicture button;
    /* 0x0C */ TuPicture title;
    /* 0x18 */ TuPicture picture;
} TuLesson; /* size 0x24 */

typedef struct
{
    /* 0x00 */ s32 lesson;
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ s32 passed;
    /* 0x1C */ u8 pad1C[0x58];
    /* 0x74 */ s32 color;
} TuLessonScreen;

typedef struct
{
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

extern u8 D_80120A94[];
extern u8 D_80120AA4[];
extern s32 D_8012765C;
extern TuObj_80127578 *D_80127660;
extern TuLesson D_80120AB4[];
extern TuPicture D_80120B44[2];
extern u8 **D_80127638[];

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
void func_801270E4(TuLessonScreen *obj);
void func_80127578(TuMenu *menu);
void func_80126DB4(TuMenu *menu);
void func_80125D10(TuMenu *menu);
void func_80126B0C(TuObj_80127578 *obj);

#endif /* TU_MENU_H */
