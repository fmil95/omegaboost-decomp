#ifndef CDCHECK_H
#define CDCHECK_H

#include "common.h"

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

extern char D_80120320[];
extern Dirs D_8012035C;
extern u8 D_80122124[][2];
extern s32 D_80122154;
void func_80121C4C(void);
void func_80121D94(u8 *text, Rect *rect);
void func_80121ED4(u16 *out, u8 *bits, u32 range, s32 rows);
void func_80121F48(void);

#endif /* CDCHECK_H */
