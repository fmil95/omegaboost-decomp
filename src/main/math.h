#ifndef MAIN_MATH_H
#define MAIN_MATH_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s16 unk10;
} Obj_80078580;

/* a point in the world on its way to the screen, and the marker drawn there: in the scratchpad */
typedef struct
{
    /* 0x00 */ SVec4 v;
    /* 0x08 */ Vec3 rel;
    /* 0x14 */ s32 xy;
    /* 0x18 */ TextPos corner;
    /* 0x1C */ s32 color;
} ScreenWork;

#define SCREEN_WORK ((ScreenWork *) 0x1F800000)
#define SCREEN_REL ((Vec3 *) 0x1F800008)
#define SCREEN_REL_Y (((Vec3 *) 0x1F80000C)->x)
#define SCREEN_REL_Z (((Vec3 *) 0x1F800010)->x)

/* the sine and the cosine of the angle around each axis */
typedef struct
{
    /* 0x00 */ s32 sx;
    /* 0x04 */ s32 cx;
    /* 0x08 */ s32 sy;
    /* 0x0C */ s32 cy;
    /* 0x10 */ s32 sz;
    /* 0x14 */ s32 cz;
} AngleSines;

/* the scratchpad while a rotation is made from three angles */
typedef struct
{
    /* 0x00 */ s32 sx;
    /* 0x04 */ s32 sy;
    /* 0x08 */ s32 sz;
    /* 0x0C */ s32 cx;
    /* 0x10 */ s32 cy;
    /* 0x14 */ s32 cz;
    /* 0x18 */ s32 sxsy;
    /* 0x1C */ s32 sxcy;
    /* 0x20 */ s32 product;
} RotationWork;

typedef struct
{
    /* 0x00 */ Vec3 from;
    /* 0x0C */ Vec3 to;
    /* 0x18 */ Vec3 dir;
    /* 0x24 */ Vec3 angle;
} TurnWork;

extern const s32 D_8002135C[];
extern const s32 D_8001D358[];
extern s32 D_80098A54[];
extern s32 D_80098A74[];
extern SVec4 D_8009BFC4;

void printf(); /* does nothing: the debug output is compiled out */
void func_8007AAA8(void);
void puts(void);
void func_8007AAB8(void);
void func_8007AAC0(void);
Task *func_8007A22C(void);
void func_8007A360(Task **link);
void func_8007A2B0(void);
void func_8007A440(Task **list);
void func_8007A2E8(void);
s32 func_8007A77C(void);
void func_8007A4B4(Task **list, s32 *count);
s32 func_8007A320(void);
void func_8007A254(void);
s32 func_8007A938(s16 arg0);
void func_80079B48(Vec3 *out, SVec4 *in, s32 count);
void func_80079BD0(Vec3 *out, SVec4 *in, s32 count);
void func_80079DA8(Vec3 *out, SVec4 *in, Vec3 *angle);
void func_80079C58(Vec3 *out, Vec3 *in, Vec3 *angle);
void func_80079E34(Vec3 *out, Vec3 *in, Matrix *mtx);
void func_80078E8C(Vec3 *out, Vec3 *from, Vec3 *to);
void func_800790A4(Vec3 *out, Vec3 *dir);
s32 func_8007A9B0(s32 value, s32 extra);
s32 func_8007A7A8(void);
void func_80078220(MATRIX *m, u32 angles);
void func_800783CC(MATRIX *m, u32 angles, s32 turn);
void func_800796BC(Vec3 *angle, Vec3 *target, s32 rate);
void *func_8007A5F0(s32 size);
void func_800785F0(Vec3 *result, Vec3 *in, Vec3 *angle);
void func_8007A7D8(void);
void func_80079270(Vec3 *angle, Vec3 *dir, Vec3 *side);
void func_80078014(MATRIX *m, Vec3 *angles);
void func_80078580(Obj_80078580 *arg0, s32 *angle);
void func_8007897C(Vec3 *out, s32 length, u32 rx, u32 ry);
void func_80078A9C(Vec3 *out, Vec3 *from, Vec3 *to);
void func_80078CBC(Vec3 *out, Vec3 *dir);
void func_800795A8(Vec3 *angle, SVec4 *dir);
s32 func_800799AC(Vec3 *pos, s32 *out);
s32 func_80079AF4(s32 color, u32 far, s32 amount);
void func_80079F48(void *out, void *v, void *m);
void func_80079F98(void *arg0, void *in, void *angle);
void func_8007A030(SVec4 *out, s16 length, s32 rx, s32 ry);
void *func_8007A104(void *arg0, s32 size, void (*update)(), void (*draw)(), void (*onDestroy)());
void *func_8007A198(void *arg0, s32 size, void (*update)(), void (*draw)(), void (*onDestroy)());
void *func_8007A2A4(void);
void func_8007A518(void *start, s32 end);
void *func_8007A53C(s32 size);
void func_8007A6BC(void *arg0);
s32 func_8007A858(s32 x, s32 y);

#endif /* MAIN_MATH_H */
