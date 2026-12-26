#ifndef V5_FOG_H
#define V5_FOG_H

#include "v5.h"

typedef struct
{
    s32 unk0;
    RenderState *colors;
    s32 count;
    u8 *map;
} FogTable;

extern u8 D_80120C94[];
extern u8 D_80120DD8[];
extern u8 D_80120EF8[];

void func_80124048(void *arg0);
void func_80124128(Obj40 *arg0);
void func_801243A8(Obj40 *arg0);

#endif /* V5_FOG_H */
