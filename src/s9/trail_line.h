#ifndef S9_TRAIL_LINE_H
#define S9_TRAIL_LINE_H

#include "s9.h"

/* the scratchpad while the lines are drawn */
typedef struct
{
    /* 0x00 */ s32 shift;
    /* 0x04 */ Matrix matrix;
    /* 0x24 */ u32 mode;
    /* 0x28 */ DVECTOR from;
    /* 0x2C */ DVECTOR to;
    /* 0x30 */ s32 depth;
    /* 0x34 */ s32 farDepth;
} LineScratch;

#define LINE_SCRATCH ((LineScratch *) PSX_SPAD(0x1F800000))

typedef struct
{
    u32 tag;
    u32 mode;
    u32 color; /* and the code of the primitive */
    s32 from;  /* s16 x, y */
    s32 to;
} ModeLine;

extern u32 D_8012095C[];

void func_80129204(NodeTrail *obj);

#endif /* S9_TRAIL_LINE_H */
