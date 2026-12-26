#ifndef TITLE_BACKGROUND_H
#define TITLE_BACKGROUND_H

#include "title.h"

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 hidden; /* not on the screen in the last frame */
    /* 0x8 */ s32 screen; /* s16 x, y, where it was drawn last */
} TitleStar; /* size 0xC */

typedef struct
{
    /* 0x0000 */ Vec3 view;
    /* 0x000C */ TitleStar stars[0x400];
    /* 0x300C */ Vec3 unk300C;
    /* 0x3018 */ Vec3 unk3018;
    /* 0x3024 */ Vec3 pos;
    /* 0x3030 */ Vec3 unk3030;
    /* 0x303C */ Vec3 unk303C;
    /* 0x3048 */ s32 rot[3];
    /* 0x3054 */ s32 unk3054;
} TitleBody_801245F8;

/* view that drifts and rolls behind the menus */
typedef struct
{
    /* 0x0000 */ u8 pad0[0x300C];
    /* 0x300C */ Motion motion;
    /* 0x3030 */ Motion spin;
    /* 0x3054 */ s32 rollTime;
} TitleBackground; /* size 0x3058 */

extern u8 D_801201D0[];
extern u8 D_801201D8[];

void func_801245F8(TitleBody_801245F8 *arg0);
void func_80125490(void *arg0);
void func_801247C4();
void func_801247C4(TitleBackground *obj);
void func_80124C40(TitleBody_801245F8 *field);
void func_80123D10(void *menu);

#endif /* TITLE_BACKGROUND_H */
