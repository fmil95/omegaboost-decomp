#ifndef U5_FOG_H
#define U5_FOG_H

#include "u5.h"

typedef struct
{
    s32 unk0;
    RenderState *colors;
    s32 count;
    u8 *map;
} FogTable;

extern u8 D_80120BC8[];
extern u8 D_80120CE8[];

void func_80123EC4(void *arg0);
void func_80123F98(Obj40 *arg0);
void func_80124218(Obj40 *arg0);

#endif /* U5_FOG_H */
