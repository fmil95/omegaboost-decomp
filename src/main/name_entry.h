#ifndef MAIN_NAME_ENTRY_H
#define MAIN_NAME_ENTRY_H

#include "main.h"

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 x;
    /* 0x8 */ s32 y;
} MapPoint; /* size 0xC */

/* the cursor of the stage map */
typedef struct
{
    /* 0x000 */ Vec3 x; /* springs: force, speed and place */
    /* 0x00C */ Vec3 y;
    /* 0x018 */ const MapPoint *stop; /* the character that it rests on */
    /* 0x01C */ u8 name[4];
    /* 0x020 */ s32 length;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ Vec3 points[37];
    /* 0x1E8 */ s32 unk1E8;
    /* 0x1EC */ s32 unk1EC;
} MapCursor;

extern const MapPoint D_800127C4[37];
extern char D_8009BB88[];
extern const Pair97E20 D_80012980;

void func_80035994();
void func_80035404(MapCursor *arg0);
void func_80034CD8(MapCursor *arg0);
s32 func_80035A24(MapCursor *arg0);

#endif /* MAIN_NAME_ENTRY_H */
