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

extern u8 D_801202AC[];
extern u8 D_801202BC[];
extern u8 D_801202CC[];
extern u8 D_801202F0[];

void func_80120370(void);
void func_801203A4(void);
LOGOQuads *func_80120838(LogoLanguageMenu *arg0, s32 arg1);
void func_80121398(void);
void func_8012150C(LogoTask_8012150C *arg0);
void func_8012165C(s32 *arg0);
void func_8012175C(void);
void func_801217C8(LogoObj_801217C8 *arg0);
void func_801213FC(LogoTask_8012150C *arg0);
typedef struct
{
    /* 0x0 */ u32 mode;
    /* 0x4 */ u8 u;
    /* 0x5 */ u8 v;
    /* 0x6 */ u16 clut;
    /* 0x8 */ u16 w;
    /* 0xA */ u16 h;
} LogoSprite; /* size 0xC */
extern LogoSprite D_8012021C[5];
extern char D_80120258[];
void func_80121230(s32 *selected);
void func_801203CC(LOGOQuads *obj);
extern u8 D_801201E4[];
extern u8 D_801201F4[];
void func_80120BA4(LogoLanguageMenu *menu);
/* what the large sprites keep in the scratchpad while they are drawn in strips */
typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 u;
    /* 0x06 */ u16 v;
    /* 0x08 */ s16 left; /* width that is still to be drawn */
    /* 0x0A */ s16 height;
    /* 0x0C */ s16 w; /* width of this strip */
    /* 0x0E */ s16 h;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u16 clut;
    /* 0x14 */ u32 color;
    /* 0x18 */ s32 depth;
    /* 0x1C */ s32 strip; /* largest width of a strip */
} StripScratch; /* size 0x20 */
#define STRIP_SCRATCH ((StripScratch *) 0x1F800000)
#define STRIP_POS (((struct { s32 value; } *) 0x1F800000)->value)
#define STRIP_U (((struct { u16 value; } *) 0x1F800004)->value)
#define STRIP_V (((struct { u16 value; } *) 0x1F800006)->value)
#define STRIP_LEFT (((struct { s16 value; } *) 0x1F800008)->value)
#define STRIP_HEIGHT (((struct { s16 value; } *) 0x1F80000A)->value)
#define STRIP_TPAGE (((struct { u16 value; } *) 0x1F800010)->value)
#define STRIP_CLUT (((struct { u16 value; } *) 0x1F800012)->value)
#define STRIP_COLOR (((struct { u32 value; } *) 0x1F800014)->value)
#define STRIP_CODE (((struct { u8 value; } *) 0x1F800017)->value)
void func_80120900(LogoSprite *sprite, s32 pos, s32 depth, u32 color);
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
extern const u32 D_8012010C[20];
void func_80120668(LOGOQuads *obj);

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

#endif /* LOGO_H */
