/* The sound driver's .sdata. */
#include "common.h"
#include "sound.h"

u32 *D_8009BFEC = (void *)0x1F8010C0;

u32 *D_8009BFF0 = (void *)0x1F8010C4;

u32 *D_8009BFF4 = (void *)0x1F8010C8;

u32 *D_8009BFF8 = (void *)0x1F8010F0;

u32 *D_8009BFFC = (void *)0x1F801014;

volatile SpuRegs *D_8009C000 = (void *)0x1F801C00;

u8 D_8009C004 = 0;

u8 D_8009C005 = 0;

u8 D_8009C006 = 0;

u8 D_8009C007 = 0;
