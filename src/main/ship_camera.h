#ifndef MAIN_SHIP_CAMERA_H
#define MAIN_SHIP_CAMERA_H

#include "main.h"

typedef struct
{
    /* 0x0 */ s32 timer;
    /* 0x4 */ void *parent;
    /* 0x8 */ void (*func)();
    /* 0xC */ s32 arg;
} DelayedCall; /* size 0x10 */

typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Star points[64];
} DustCloud; /* size 0x40C */

/* what has to be done before an extra stage or rank opens */
typedef struct
{
    /* 0x00 */ u8 mode; /* 0 or 1: one of the two modes finished, 3: any */
    /* 0x01 */ u8 side; /* 2: only without the extra, 3: always */
    /* 0x02 */ u8 percent;
    /* 0x03 */ u8 pad3;
} UnlockRule;

extern s32 D_80097E98[6];
extern UnlockRule D_80097EB0[6];
extern s32 D_80097EC8[11];
extern UnlockRule D_80097EF4[11];
extern const s32 D_80016174[];
extern const Vec3 D_800155B8;

void func_80064764(void);
void func_800647B0(void);
void func_80063D04(s32 *timer);
void func_800647B8(s32 *arg0);
void func_8006476C(void *arg0, s32 arg1);
void func_80063D24(DelayedCall *arg0);
s32 func_80063BE0(void);
void func_800630B4(ShipCamera *camera);
void func_80062FA8(void *arg0);
void func_80063EF4(DustCloud *cloud);
void func_8006398C(s32 count, s32 extra, s32 stages);
void func_80063C5C(void *arg0, s32 time);
void func_80063C98(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80063D70(void *arg0);

#endif /* MAIN_SHIP_CAMERA_H */
