#ifndef TITLE_SETTINGS_H
#define TITLE_SETTINGS_H

#include "title.h"

/* menu with the settings of the game */
typedef struct
{
    /* 0x0 */ s32 selected;
    /* 0x4 */ s32 music;
    /* 0x8 */ s32 state;
    /* 0xC */ s32 timer;
} TitleSettings;

extern u8 **D_80138118[];
extern u8 D_80120E34[];
extern u8 D_80120D58[];
extern u8 D_80120D68[];
extern u8 D_80120D78[];

void func_8012CB0C(TitleSettings *menu);
void func_8012BB78(TitleSettings *menu);

#endif /* TITLE_SETTINGS_H */
