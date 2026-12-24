#ifndef LOGO_H
#define LOGO_H

#include "overlay.h"
#include "main_syms.h"

/* LOGO.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 state;
    /* 0x8 */ s32 timer;
} LogoTask_8012150C;
typedef struct {
    /* 0x0 */ s32 current;
    /* 0x4 */ s32 previous;
    /* 0x8 */ s32 next;
    /* 0xC */ s32 unkC;
} SceneRef;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} LogoObj_801217C8; /* size 0xC */

typedef struct {
    /* 0x00 */ s32 selected;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 idle; /* frames left until the language is chosen by itself */
} LogoLanguageMenu; /* size 0x10 */

typedef struct {
    Vec3 pos[4];
    s32 owner;
    s32 colors[4];
} LOGOQuad4;

typedef struct {
    LOGOQuad4 a;
    LOGOQuad4 b;
    s32 timer;
    s32 state;
} LOGOQuads;

extern u8 D_801202AC[];
extern u8 D_801202BC[];
extern u8 D_801202CC[];
extern u8 D_801202F0[];

void func_80120370(void);
void func_801203A4(void);
void func_80120668(void *arg0);
LOGOQuads *func_80120838(LogoLanguageMenu *arg0, s32 arg1);
void func_80121398(void);
void func_8012150C(LogoTask_8012150C *arg0);
void func_8012165C(s32 *arg0);
void func_8012175C(void);
void func_801217C8(LogoObj_801217C8 *arg0);
void func_801213FC(LogoTask_8012150C *arg0);
typedef struct {
    /* 0x0 */ u32 mode;
    /* 0x4 */ u8 u;
    /* 0x5 */ u8 v;
    /* 0x6 */ u16 clut;
    /* 0x8 */ u16 w;
    /* 0xA */ u16 h;
} LogoSprite; /* size 0xC */
extern LogoSprite D_8012021C[5];
extern char D_80120258[];
void func_80120900(LogoSprite *sprite, s32 pos, s32 arg2, u32 color);
void func_80121230(s32 *selected);
void func_801203CC(LOGOQuads *obj);
extern u8 D_801201E4[];
extern u8 D_801201F4[];
void func_80120BA4(LogoLanguageMenu *menu);

#endif /* LOGO_H */
