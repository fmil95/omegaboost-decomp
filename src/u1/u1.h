#ifndef U1_H
#define U1_H

#include "overlay.h"
#include "main_syms.h"

/* U1.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 node[0x10];
    /* 0x58 */ Glow glow;
    /* 0x74 */ Lock lock;
    /* 0xB4 */ s32 shadow;
    /* 0xB8 */ s32 health;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 phase;
    /* 0xC8 */ s32 step;
    /* 0xCC */ s32 timer;
} U1Drone; /* size 0xD0 */

extern s32 D_801206C8;
extern u8 D_80120890[];
extern Obj8_2 *D_80121E7C;

void func_80120A70(void);
void func_80120AD0(Obj8_2 *arg0, Vec3 *arg1);
void func_8012168C(U1Drone *arg0);
void func_80121A74(Obj8_2 *arg0);
void func_80121B44(void *arg0);
void func_80121B88(void);
void func_80121BB4(void *arg0);
void func_80121BD4(void *arg0);
void func_80121BF4(void *arg0, Vec3 *arg1, Obj8_3 *arg2);
void func_80121D14(Obj4C *arg0);
void func_80121E1C(Obj4C *arg0);
extern u8 D_801207F4[];
extern u8 D_801206D0[];
extern u8 D_801206E0[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_8006476C();
void func_800729F8();
void func_800769C0();
void func_8012089C(void *arg0);
void func_80120CA4(U1Drone *obj);

#endif /* U1_H */
