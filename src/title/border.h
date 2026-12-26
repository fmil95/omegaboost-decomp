#ifndef TITLE_BORDER_H
#define TITLE_BORDER_H

#include "title.h"

typedef struct
{
    s16 x;
    s16 y;
} TilePos;

extern const TilePos D_8012106C[4];

void func_8012F244(s32 arg0, s32 arg1, s16 arg2, s32 arg3);
void func_8012F340(void);

#endif /* TITLE_BORDER_H */
