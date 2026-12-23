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
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} LogoObj_80120BA4; /* size 0x10 */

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

typedef struct {
    s8 x;
    s8 y;
} Dir8;

typedef struct {
    Dir8 dirs[4];
} Dirs;

typedef struct {
    u32 tag;
    u32 color;
    u32 xy[4];
} PolyF4;

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

typedef struct {
    Rect clip;
    s16 ofs[2];
    Rect tw;
    u16 tpage;
    u8 dtd;
    u8 dfe;
    u8 isbg;
    u8 r0, g0, b0;
    u32 dr_env[16];
} DrawEnv;

typedef struct {
    Rect disp;
    Rect screen;
    u8 isinter;
    u8 isrgb24;
    u8 pad0, pad1;
} DispEnv;

typedef struct {
    u32 tag;
    u32 code[2];
} DrStp;

extern u8 D_801202AC[];
extern u8 D_801202BC[];
extern u8 D_801202CC[];
extern u8 D_801202F0[];
extern char D_80120320[];
extern Dirs D_8012035C;
extern u8 D_80122124[][2];
extern s32 D_80122154;

void func_80120370(void);
void func_801203A4(void);
void func_801203CC(void *arg0);
void func_80120668(void *arg0);
LOGOQuads *func_80120838(LogoObj_80120BA4 *arg0, s32 arg1);
extern void func_80120BA4();
void func_80121230(s32 *arg0);
void func_80121398(void);
void func_801213FC(void *arg0);
void func_8012150C(LogoTask_8012150C *arg0);
void func_8012165C(s32 *arg0);
void func_8012175C(void);
void func_801217C8(LogoObj_801217C8 *arg0);
void func_80121C4C(void);
void func_80121D94();
void func_80121F48(void);

#endif /* LOGO_H */
