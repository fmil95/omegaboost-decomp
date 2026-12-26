#ifndef LOGO_H
#define LOGO_H

#include "overlay.h"
#include "main_syms.h"

/* LOGO.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 state;
    /* 0x8 */ s32 timer;
} LogoTask_8012150C;

typedef struct
{
    /* 0x0 */ s32 current;
    /* 0x4 */ s32 previous;
    /* 0x8 */ s32 next;
    /* 0xC */ s32 unkC;
} SceneRef;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} LogoObj_801217C8; /* size 0xC */

typedef struct
{
    /* 0x00 */ s32 selected;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 idle; /* frames left until the language is chosen by itself */
} LogoLanguageMenu; /* size 0x10 */

extern u8 D_801202AC[];
extern u8 D_801202BC[];
extern u8 D_801202CC[];
extern u8 D_801202F0[];

void func_8012150C(LogoTask_8012150C *arg0);
void func_8012165C(s32 *arg0);
void func_8012175C(void);
void func_801217C8(LogoObj_801217C8 *arg0);
void func_801213FC(LogoTask_8012150C *arg0);

#endif /* LOGO_H */
