#ifndef LOGO_LANGUAGE_MENU_H
#define LOGO_LANGUAGE_MENU_H

#include "logo.h"

typedef struct
{
    Vec3 pos[4];
    s32 owner;
    s32 colors[4];
} LOGOQuad4;

typedef struct
{
    LOGOQuad4 a;
    LOGOQuad4 b;
    s32 timer;
    s32 state;
} LOGOQuads;

typedef struct
{
    u32 tag;
    u32 color0;
    u32 xy0;
    u32 color1;
    u32 xy1;
    u32 color2;
    u32 xy2;
    u32 color3;
    u32 xy3;
} PolyG4; /* size 0x24 */

/* corner of a rectangle in the scratchpad, read back as one word */
typedef union
{
    struct
    {
        s16 x;
        s16 y;
    } pos;
    u32 packed;
} ScratchXY;

extern const u32 D_8012010C[20];

void func_80120370(void);
void func_801203A4(void);
LOGOQuads *func_80120838(LogoLanguageMenu *arg0, s32 arg1);
void func_801203CC(LOGOQuads *obj);
void func_80120668(LOGOQuads *obj);

#endif /* LOGO_LANGUAGE_MENU_H */
