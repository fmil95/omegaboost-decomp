/*
 * The small variables of the main EXE without an initial value, in address order. They stay in one file
 * because the shared ones (0x8009C010 to 0x8009C08C) sit between those that belong to parts of main.c,
 * and no function reaches them through $gp: the file that defined them had no code that used them.
 */
#include "common.h"
#include "main.h"

s32 D_8009C008 BSS = 0;
s32 D_8009C00C BSS = 0;
Matrix *D_8009C010 BSS = 0;
s32 D_8009C014 BSS = 0;
s32 D_8009C018 BSS = 0;
s32 D_8009C01C BSS = 0;
u32 D_8009C020 BSS = 0;
u32 D_8009C024 BSS = 0;
s32 D_8009C028 BSS = 0;
s32 D_8009C02C BSS = 0;
GameState *D_8009C030 BSS = 0;
ShipCamera *D_8009C034 BSS = 0;
s32 D_8009C038 BSS = 0;
s32 D_8009C03C BSS = 0;
s16 D_8009C040 BSS = 0;
s16 D_8009C042 BSS = 0;
s32 D_8009C044 BSS = 0;
Score D_8009C048 BSS = { 0 };
s32 D_8009C050 BSS = 0;
Obj24_2 *D_8009C054 BSS = 0;
u8 *D_8009C058 BSS = 0;
s32 D_8009C05C BSS = 0;
s32 D_8009C060 BSS = 0;
Obj7F4 *D_8009C064 BSS = 0;
s32 D_8009C068 BSS = 0;
s32 D_8009C06C BSS = 0;
s32 D_8009C070 BSS = 0;
s32 D_8009C074 BSS = 0;
void (*D_8009C078)(void *, void *) BSS = 0;
void *D_8009C07C BSS = 0;
s32 D_8009C080 BSS = 0;
s32 D_8009C084 BSS = 0;
s32 (*D_8009C088)(void *) BSS = 0;
u8 *D_8009C08C BSS = 0;
s32 D_8009C090 BSS = 0;
s32 D_8009C094 BSS = 0;
s32 D_8009C098 BSS = 0;
s32 D_8009C09C BSS = 0;
s32 D_8009C0A0 BSS = 0;
s32 D_8009C0A4[3] BSS = { 0 };
