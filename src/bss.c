/* The .bss and .sbss of the main EXE, in address order. */
#include "common.h"
#include "main.h"

/* main.h and sound.h declare these differently; only sound.h's types are wanted here */
#define func_8008ABBC func_8008ABBC_as_sound_sees_it
#define func_8008A778 func_8008A778_as_sound_sees_it
#define func_8008A19C func_8008A19C_as_sound_sees_it
#define func_8008A508 func_8008A508_as_sound_sees_it
#define func_8008B978 func_8008B978_as_sound_sees_it
#include "sound.h"

/* Game */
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

/* Sound driver */
u8 *D_8009C0B0 BSS = 0;
u8 *D_8009C0B4 BSS = 0;
u8 *D_8009C0B8 BSS = 0;
u8 *D_8009C0BC BSS = 0;
u8 *D_8009C0C0 BSS = 0;
u8 *D_8009C0C4 BSS = 0;
u16 *D_8009C0C8 BSS = 0;
SoundBankHeader *D_8009C0CC BSS = 0;
void (*D_8009C0D0)(void) BSS = 0;
Obj_8009C0D4 *D_8009C0D4 BSS = 0;
ToneRange *D_8009C0D8 BSS = 0;
u8 *D_8009C0DC BSS = 0;
SongTrack *D_8009C0E0 BSS = 0;
s32 D_8009C0E4 BSS = 0;

/* PsyQ libraries */
u8 D_8009C0E8[8] BSS = { 0 };

/* Game */
u8 D_8009C0F0[40] BSS = { 0 };
s8 D_8009C118[32] BSS = { 0 };
char D_8009C138[16] BSS = { 0 };
Obj_8009C148 D_8009C148 BSS = { 0 };
TextStack D_8009C490 BSS = { 0 };
s32 D_8009C538[2] BSS = { 0 };
KeyState D_8009C540 BSS = { 0 };
s32 D_8009C57C BSS = 0;
char D_8009C580[16] BSS = { 0 };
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

/* PsyQ libraries */
u8 D_8010F230[9928] BSS = { 0 };

/* Sound driver */
Voice D_801118F8[24] BSS = { 0 };
BankSlot D_80112288[128] BSS = { 0 };
Transfer D_80112888[16] BSS = { 0 };
Song D_80112948[24] BSS = { 0 };
SoundDriver D_80114448 BSS = { 0 };

/* PsyQ libraries */
u8 D_80114488[8304] BSS = { 0 };
