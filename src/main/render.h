#ifndef MAIN_RENDER_H
#define MAIN_RENDER_H

#include "main.h"

extern const RECT D_800170E0[2];

void func_80074B90(s32);
#ifdef PLATFORM_PC
/* around what draws a part of the HUD: moves it to a side of a view that is wider than the PS1's */
void moveHud(u8 *prims, s32 x);
#define HUD_START u8 *hudPrims = D_8009C08C;
#define HUD_TO_LEFT moveHud(hudPrims, -viewMargin);
#define HUD_TO_RIGHT moveHud(hudPrims, viewMargin);
#else
#define HUD_START
#define HUD_TO_LEFT
#define HUD_TO_RIGHT
#endif
void func_80074C74(void);
void func_80074CFC(s16 x, s16 y, s16 w, s16 h);
void func_8007480C(FrameBuffer *arg0);
void func_80074708(FrameBuffer *arg0, s32 w, s32 h);
void func_80074600(FrameBuffer *arg0, s32 w, s32 h);
void func_800748B8(void);
void func_80074C30(void);
void func_80074484(s32 arg0);
void func_800749D8(void);
void func_80074B08(void);
void func_80074BE0(s32 color);

#endif /* MAIN_RENDER_H */
