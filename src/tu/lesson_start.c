#include "common.h"
#include "lesson_start.h"
#include "lesson.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801202E0[16] IN_RODATA = { 0, 32, 0, 0, 80, 35, 0, 0, 0, 0, 0, 0, 96, 104, 128, 0 };

u8 D_801202F0[4] IN_RODATA = { 0 };

void func_80121830(TuObj_80121F40 *arg0)
{
    void *temp_s1;
    Obj38 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj38), func_80121910, func_80121A44, func_80121A6C);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_801202E0, 1, (s32) D_801202F0, 1);
    temp_v0->unk24 = (ScriptEntry *) D_80120510;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    D_8009C030->unk4C = 0x300;
    D_8009C030->unk48 = temp_s1;
    func_8003AB8C();
}
