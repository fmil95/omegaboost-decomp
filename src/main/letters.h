#ifndef MAIN_LETTERS_H
#define MAIN_LETTERS_H

#include "main.h"

typedef struct
{
    /* 0x00 */ s32 unk0[5];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18[13];
} Obj_80024C28; /* size 0x4C */

extern u8 D_8009BAAC[];
extern const u8 D_80011D44[];

/* functions */
void func_80024CDC(void);

void func_80024758(void *arg0);
void func_800243E4(void *arg0);
void func_80024720(void *arg0);
void func_80024788(DebugCamera *camera);
void func_80024C28(void *arg0);

#endif /* MAIN_LETTERS_H */
