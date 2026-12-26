#ifndef SPRITES_H
#define SPRITES_H

#include "screen.h"

/* Pictures that always face the camera (S9 and S10). */

typedef struct
{
    /* 0x00 */ u32 color;
    /* 0x04 */ u32 uv0; /* with the palette */
    /* 0x08 */ u32 uv1; /* with the texture page */
    /* 0x0C */ u32 uv2;
    /* 0x10 */ u32 uv3;
    /* 0x14 */ DVECTOR topLeft;
    /* 0x18 */ DVECTOR bottomRight;
} FlatSprite;

/* the scratchpad while a sprite is drawn */
typedef struct
{
    /* 0x00 */ Matrix matrix;
    /* 0x20 */ DVECTOR corners[4];
    /* 0x30 */ s32 depth;
} SpriteScratch;

/* position of the sprite, seen from the camera */
#define SPRITE_REL_X (((Vec3 *) PSX_SPAD(0x1F800360))->x)
#define SPRITE_REL_Y (((Vec3 *) PSX_SPAD(0x1F800364))->x)
#define SPRITE_REL_Z (((Vec3 *) PSX_SPAD(0x1F800368))->x)

#endif /* SPRITES_H */
