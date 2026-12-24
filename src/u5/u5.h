#ifndef U5_H
#define U5_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"
#include "tentacle.h"

/* U5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 prev;
    /* 0x018 */ Vec3 points[8];
    /* 0x078 */ Glow boxes[8];
    /* 0x158 */ Trail trails[2];
} U5Barrier; /* size 0x180 */

typedef struct {
    s32 unk0;
    RenderState *colors;
    s32 count;
    u8 *map;
} FogTable;

extern s32 D_80120088;
extern u8 D_80120360[];
extern u8 D_801203FC[];
extern u8 D_80120404[];
extern u8 D_80120744[];
extern u8 D_80120804[];
extern u8 D_80120864[];
extern u8 D_801208C4[];
extern u8 D_80120984[];
extern u8 D_8012099C[];
extern u8 D_801209B4[];
extern u8 D_80120AD4[];
extern u8 D_80120BC8[];
extern u8 D_80120CE8[];

void func_80120E84(void);
extern void func_80120EE4();
void func_801216A8(void *arg0);
void func_801216E0(void);
void func_801216E8(Obj40 *arg0);
void func_801220B0(void);
void func_8012248C(U5Barrier *arg0);
void func_801226F4(Obj170 *arg0);
void func_80122760(void *arg0, Vec3 *arg1, s32 arg2);
void func_8012294C(Tentacle *obj);
void func_80122EC8(Tentacle *arg0);
void func_80122FC0(void *arg0, s32 arg1, s32 arg2, void *arg3);
void func_80123828(Obj28 *arg0);
void func_80123A80(Obj30_2 *arg0);
void func_80123AC0(void *arg0);
void func_80123BA8(void *arg0);
void func_80123C30(void *arg0);
void func_80123CB8(void *arg0);
void func_80123DA0(void *arg0);
void func_80123E28(void *arg0);
void func_80123E54(void *arg0);
void func_80123EC4(void *arg0);
void func_80123F98(Obj40 *arg0);
void func_80124218(Obj40 *arg0);
extern u8 D_801200DC[];
extern u8 D_80014DD4[];
void func_80039128();
void func_800769C0();
void func_80120CEC(void *arg0);
typedef struct {
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} TrailDef;
extern TrailDef D_80120350;
extern TrailDef D_80120358;
void func_801220B8(void *arg0, Vec3 *arg1, Vec3 *arg2);
extern CVECTOR D_80120284;
void func_801217EC(RainField *field);
extern u8 D_801203F0[];

#endif /* U5_H */
