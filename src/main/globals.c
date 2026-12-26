/* The variables that the whole game shares, in address order: no function is in this file. */
#include "common.h"
#include "globals.h"

Matrix *D_8009C010 SBSS = 0;
s32 D_8009C014 SBSS = 0;
s32 D_8009C018 SBSS = 0;
s32 D_8009C01C SBSS = 0;
u32 D_8009C020 SBSS = 0;
u32 D_8009C024 SBSS = 0;
s32 D_8009C028 SBSS = 0;
s32 D_8009C02C SBSS = 0;
GameState *D_8009C030 SBSS = 0;
ShipCamera *D_8009C034 SBSS = 0;
s32 D_8009C038 SBSS = 0;
s32 D_8009C03C SBSS = 0;
s16 D_8009C040 SBSS = 0;
s16 D_8009C042 SBSS = 0;
s32 D_8009C044 SBSS = 0;
Score D_8009C048 SBSS = { 0 };
s32 D_8009C050 SBSS = 0;
Obj24_2 *D_8009C054 SBSS = 0;
u8 *D_8009C058 SBSS = 0;
s32 D_8009C05C SBSS = 0;
s32 D_8009C060 SBSS = 0;
Obj7F4 *D_8009C064 SBSS = 0;
s32 D_8009C068 SBSS = 0;
s32 D_8009C06C SBSS = 0;
s32 D_8009C070 SBSS = 0;
s32 D_8009C074 SBSS = 0;
void (*D_8009C078)(void *, void *) SBSS = 0;
void *D_8009C07C SBSS = 0;
s32 D_8009C080 SBSS = 0;
s32 D_8009C084 SBSS = 0;
s32 (*D_8009C088)(void *) SBSS = 0;
u8 *D_8009C08C SBSS = 0;

PadState D_8009C590[2] BSS = { 0 };
PadState D_8009C5A0[2] BSS = { 0 };
Obj20_2 D_8009C5B0 BSS = { 0 };
SavedReplay D_8009C5D0 BSS = { 0 };
s32 D_800A20B8[34] BSS = { 0 };
u8 D_800A2140[22528] BSS = { 0 };
MainTask D_800A7940 BSS = { 0 };
PadConfig D_800A7960 BSS = { 0 };
PadRecord D_800A7980 BSS = { 0 };
s32 D_800A79A4 BSS = 0;
Obj_800A79A8 D_800A79A8 BSS = { 0 };
s32 D_800A7A0C BSS = 0;
ReplayFlags D_800A7A10 BSS = { 0 };
s32 D_800A7A1C BSS = 0;
CameraCues D_800A7A20 BSS = { 0 };
s32 D_800A7AA4 BSS = 0;
Obj_800A7AA8 D_800A7AA8 BSS = { 0 };
SoundState D_800A7C20 BSS = { 0 };
s32 D_800A7C2C BSS = 0;
StageSelection D_800A7C30 BSS = { 0 };
Matrix D_800A7C70[3] BSS = { 0 };
RenderStack D_800A7CD0 BSS = { 0 };
s32 D_800A7D14 BSS = 0;
Obj18 D_800A7D18 BSS = { 0 };
StageState D_800A7D90 BSS = { 0 };
s32 D_800A7DB8[2] BSS = { 0 };
Obj14 D_800A7DC0 BSS = { 0 };
s32 D_800A7DD4 BSS = 0;
PadBuffer D_800A7DD8[2] BSS = { 0 };
s32 D_800A7E1C BSS = 0;
Obj5C D_800A7E20 BSS = { 0 };
s32 D_800A7E8C BSS = 0;
Settings D_800A7E90 BSS = { 0 };
s32 D_800A7EB4 BSS = 0;
Obj_800A7EB8 D_800A7EB8 BSS = { 0 };
Obj20 D_800A7EF8 BSS = { 0 };
s32 D_800A7F24 BSS = 0;
FrameBuffer D_800A7F28[2] BSS = { 0 };
Obj_8010A100 D_8010A048 BSS = { 0 };
HighScores D_8010A058 BSS = { 0 };
s32 D_8010A0FC BSS = 0;
Obj_8010A100 D_8010A100 BSS = { 0 };
s32 D_8010A110[4] BSS = { 0 };
PadState D_8010A120[2] BSS = { 0 };
CameraMotion D_8010A130 BSS = { 0 };
StageSelect D_8010A178 BSS = { 0 };
s32 D_8010A184 BSS = 0;
LoadState D_8010A188 BSS = { 0 };
u8 D_8010A1B8[0x1000] BSS = { 0 };
u8 D_8010B1B8[16384] BSS = { 0 };
CdMusic D_8010F1B8 BSS = { 0 };
s32 D_8010F1FC BSS = 0;
Task D_8010F200 BSS = { 0 };
s32 D_8010F218[2] BSS = { 0 };
Heap D_8010F220 BSS = { 0 };
s32 D_8010F22C BSS = 0;

/*
 * Where the overlays are loaded. The word there is the number of the overlay that is in memory, and
 * the main EXE's file has its own, 4, followed by zeros up to the end of the sector.
 */
#ifndef PLATFORM_PC
s32 D_80120000 __attribute__((section(".overlay_slot"))) = 4;
#endif
