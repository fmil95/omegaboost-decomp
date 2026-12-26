#ifndef BRI2_SHAKY_BOX_H
#define BRI2_SHAKY_BOX_H

#include "bri2.h"

typedef struct
{
    s32 unk0;
    s32 color;
    s32 unk8;
} Clip;

extern Clip D_801213F8;

void func_801299DC(ShakyBox *arg0);
void *func_80129B90(void *arg0, s32 arg1);
void func_80129700(ShakyBox *obj);

#endif /* BRI2_SHAKY_BOX_H */
