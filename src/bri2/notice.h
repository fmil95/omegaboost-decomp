#ifndef BRI2_NOTICE_H
#define BRI2_NOTICE_H

#include "bri2.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x4];
} Bri2Obj_80128F84; /* size 0xC */

extern u8 D_801211BC[];
extern u8 D_801211C8[];
extern u8 D_801211DC[];
extern u8 D_801211F0[];
extern u8 D_80121204[];

void func_80128E3C(s32 *arg0);
void *func_80128F40(void *arg0, s32 arg1);
void func_80128F84(Bri2Obj_80128F84 *arg0);

#endif /* BRI2_NOTICE_H */
