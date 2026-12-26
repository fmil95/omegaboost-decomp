#ifndef MAIN_GAME_H
#define MAIN_GAME_H

#include "main.h"

typedef struct
{
    /* 0x0 */ s32 kind;
    /* 0x4 */ s32 stage;
} GameStep;

extern void *const D_80012310[];
extern const u8 D_8001226C[];
extern Pair97E20 D_80097E20;
extern const char D_800122DC[];
extern const char D_800122E8[];
extern const char D_800122F4[];
extern const char D_80012300[];
extern const GameStep D_8001232C[];
extern const char D_800123B4[];
extern const char D_800123C4[];
extern const char D_800123D0[];

void func_8002AA88(s32 arg0, void (*arg1)());
void func_8002D1E8(void);
void func_8002FD8C(void);
void func_8002A67C(void);
void func_8002A944(void);
void func_8002ABF8();
void func_8002E6BC(void);
void func_8002F604(void);
void func_8002AD70(s32 arg0);
void func_8002F42C(void);
void func_8002A420(void);
void func_8002F748(void);
void func_8002EFA0(void);
void func_8002AFB8(void);
void func_8002B678(void);
void func_8002C13C(void);
void func_8002CA8C(s32 arg0);
void func_8002DC48(void);
void func_8002F814(void);
void func_8002FC30(void);
void func_8002FF94(void);
void func_8002FE54(void);

#endif /* MAIN_GAME_H */
