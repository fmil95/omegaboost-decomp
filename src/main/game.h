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

/* where the overlays start: they are all loaded at the same address */
void func_80120190(void);
void func_80120214(void);
void func_80120298(void);
void func_80120310(void);
void func_80120370(void);
void func_80120390(void);
void func_80120410(void);
void func_80120424(void);
void func_80120490(void);
void func_801205A0(void);
void func_80120A70(void);
void func_80120BB8(void);
void func_80120D84(void);
void func_80120DDC(void);
void func_80120E4C(void);
void func_80120E84(void);
void func_80121148(void);
void func_8012137C(void);
void func_80121524(void);
void func_80121A80(void);
void func_80121A90(void);
void func_80122098(void);
void func_801220C0(void);
void func_801222C4(void);
void func_80122310(void);
void func_80122538(void);
void func_80122F94(void);
void func_80123118(void);
void func_80123128(void);
void func_80123640(void);
void func_80124040(void);
void func_80124708(void);
void func_80128F40(void);

s16 func_8008A72C();

#endif /* MAIN_GAME_H */
