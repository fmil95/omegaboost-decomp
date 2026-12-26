#ifndef MAIN_PAUSE_H
#define MAIN_PAUSE_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x5C];
    /* 0x5C */ s32 time;
} VolumeMenu;

extern s32 D_800121E4;

void func_800286EC(Obj_800A79A8 *arg0);
void func_80029D98(Obj_800A79A8 *arg0);
void func_8002A388(void);
void func_80029F88(VolumeMenu *arg0);
void func_80029904(Obj_800A79A8 *arg0);
void func_8002938C(Obj_800A79A8 *arg0);

#endif /* MAIN_PAUSE_H */
