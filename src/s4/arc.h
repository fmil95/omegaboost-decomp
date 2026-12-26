#ifndef S4_ARC_H
#define S4_ARC_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S4Obj_8013AD04; /* size 0x50 */

typedef struct
{
    SVec4 points[9];
    s32 unk48;
    s32 unk4C;
} Arc;

/* a line through nine points */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 mode;
    /* 0x08 */ s32 color;
    /* 0x0C */ s32 points[9];
    /* 0x30 */ u32 end;
} ArcLine; /* size 0x34 */

/* its points on the screen, while they are being transformed (in the scratchpad) */
#define ARC_SCREEN ((s32 *) PSX_SPAD(0x1F800000))

extern CVECTOR D_80122BD8;

void *func_8013A920(S4Obj_8013B72C *arg0, SVec4 *from, SVec4 *to);
void func_8013AD04(S4Obj_8013AD04 *arg0);
void func_8013AAAC(Arc *arc);

#endif /* S4_ARC_H */
