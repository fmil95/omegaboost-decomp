#include "common.h"
#include "main.h"

/*
 * Where the overlays are loaded. The word there is the number of the overlay that is in memory, and
 * the main EXE's file has its own, 4, followed by zeros up to the end of the sector.
 */
s32 D_80120000 = 4;
