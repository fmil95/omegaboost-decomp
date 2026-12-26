#ifndef U6_GUNNER_H
#define U6_GUNNER_H

#include "u6.h"

typedef struct
{
    /* 0x000 */ u8 pad0[0x4];
    /* 0x004 */ Vec3 *unk4;
    /* 0x008 */ u8 pad8[0x28];
    /* 0x030 */ s32 unk30[8];
    /* 0x050 */ u8 pad50[0xC8];
    /* 0x118 */ Shadow shadows[10];
} U6Body_80126218_Part;

typedef struct
{
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x24];
    /* 0x058 */ s32 unk58[8];
    /* 0x078 */ u8 pad78[0x4C];
    /* 0x0C4 */ Shadow shadows[4];
    /* 0x1C4 */ u8 pad1C4[0x14];
    /* 0x1D8 */ s32 unk1D8;
    /* 0x1DC */ u8 pad1DC[0x10];
    /* 0x1EC */ U6Body_80126218_Part part;
} U6Body_80126218;

typedef struct
{
    /* 0x00 */ u8 pad0[0x1D4];
    /* 0x1D4 */ s32 unk1D4;
} U6Obj_8012690C; /* size 0x1D8? */

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x184];
    /* 0x1DC */ s32 mode;
    /* 0x1E0 */ s32 step;
    /* 0x1E4 */ s32 timer;
} U6Hunter;

extern U6Obj_8012690C *D_80126A6C;
extern Vec3 D_80120AC4;
extern u8 D_801209B4[];
extern u8 D_80120A14[];
extern s32 D_801209AC[];
extern u8 D_80120A64[];
extern u8 D_80120A7C[];
extern u8 D_80120A94[];
extern u8 D_80120AAC[];
extern u8 D_80120998[];
extern SVECTOR D_80120AD0[];

void func_80126218(U6Body_80126218 *arg0);
void func_8012690C(s32 arg0);
void func_80124510(U6Hunter *obj);
void func_80124AF4(U6Hunter *obj);
s32 func_80123150(void *arg0);
void func_80125908(U6Boss *obj);
void func_80125134(U6Boss *obj);
void func_801236B8(U6Boss *obj);

#endif /* U6_GUNNER_H */
