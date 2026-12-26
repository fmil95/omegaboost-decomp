#include "common.h"
#include "card_menu.h"
#include "card.h"
#include "card_files.h"
#include "card_request.h"
#include "globals.h"
#include "save_menu.h"
#include "text_menu.h"
#include "helpers.h"
#include "debug.h"

u8 D_80121428[24] IN_RODATA = "BASCUS-94449OMEBRPY*";

u8 D_80121440[20] IN_RODATA = "BASCUS-94449OMEBRPY";

u8 D_80121454[24] IN_RODATA = "BASCUS-94449OMEBENV*";

u8 D_8012146C[20] IN_RODATA = "BASCUS-94449OMEBENV";

u8 D_80121480[44] IN_RODATA = "CardMenuSeqDsp();\tillegal command -> %d\n";

s32 D_80138174 = 0;

s32 D_80138178 = 0;

s32 D_8013817C = 1;

s32 D_80138180 = 0;

s32 D_80138184 = 0;

s32 D_80138188 = 0;

s32 D_8013818C = 0;

s32 D_80138190 = 0;

s32 D_80138194 = 0;

static __inline__ s32 getSelB(void)
{
    CardRequest *p = &D_80138E98;

    return p->unk328;
}

s32 func_80130698(void)
{
    CardRequest *ptr;
    s32 temp_a0;
    s32 var_s3;

    var_s3 = 0;
    if (D_80138174 == 0)
    {
        func_8013387C((SaveHeader *) D_80139350, 1);
        func_801348E4(&D_80138E98, -1, 0x200, 0x180, (s32) (D_80139350 + 0x200), (u8 *) D_80121454,
                      (u8 *) D_8012146C);
        D_80139348 = 0x11;
        D_80138174 = 1;
        ptr = &D_80138E98;
        ptr->unk31C = 0;
        ptr->port = 0;
        D_80138178 = 0;
    }
    temp_a0 = func_8013120C((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B78);
    switch (D_80138178)
    {
    case 0:
        if (temp_a0 != 0)
        {
            if (getSelB() != 0)
            {
                D_80138E98.port = 0x10;
                D_80139348 = 0x11;
                D_80138178 = 1;
            }
            else
            {
                var_s3 = 1;
            }
        }
        break;
    case 1:
        if (temp_a0 != 0)
        {
            var_s3 = 3;
            D_80138178 = 0;
            if (D_801391C0 != 0)
            {
                var_s3 = 4;
            }
        }
        break;
    }
    return var_s3;
}

void func_801307FC(void)
{
    switch ((*(u32 *) &D_80139348))
    {
    case 0:
        func_80134D40();
        return;
    case 4:
        if (D_801391B4 != 0)
        {
            func_80134E60();
        case 3:
            func_80135100();
        case 2:
            func_80134FF4();
            return;
        }
        func_80134E60();
        func_801372E0();
        return;
    case 6:
        func_80135180();
        return;
    case 7:
    case 8:
    case 9:
    case 10:
        if (D_801391B8 == 0)
        {
            func_80135040();
            return;
        }
        return;
    case 5:
    case 11:
        func_80134D80();
        return;
    case 12:
        func_80134F74();
        return;
    case 13:
        func_80135260();
        return;
    case 14:
        func_80135280();
        return;
    case 15:
    case 16:
        if (D_801391B4 != 0)
        {
            func_801351E0();
            return;
        }
        func_80135200();
        return;
    case 17:
    case 18:
    case 19:
        return;
    default:
        printf(D_80121480, (s32) (*(u32 *) &D_80139348));
        exit(-1);
        break;
    }
}

void func_80130964(void)
{
    CardRequest *request;

    switch (D_80139348)
    {
    case 0:
        D_801392D0.isWatched = 0;
        switch (func_80134D00())
        {
        case -1:
            D_80138E98.port = func_80134DA0();
            request = &D_80138E98;
            if (func_80134930() == 1)
            {
                request->unk31C = func_80136DBC();
            }
            D_80139348 = 5;
            D_8013817C = 1;
            break;
        case -2:
            D_80139348 = 0x13;
            break;
        }
        break;
    case 2:
        D_801392D0.isWatched = 1;
        switch (func_80134FD4())
        {
        case -1:
            if (D_801391B4 != 0)
            {
                func_801350C0();
                D_80139348 = 3;
            }
            else
            {
                D_80139348 = 4;
            }
            break;
        case -2:
            D_80139348 = 0;
            break;
        }
        break;
    case 3:
        D_801392D0.isWatched = 1;
        switch (func_801350E0())
        {
        case -1:
            func_80134E80();
            if (func_80137238() != 0)
            {
                func_80137564();
            }
            else
            {
                func_80137554();
            }
            D_80139348 = 4;
            break;
        case -2:
            D_80139348 = 2;
            break;
        }
        break;
    case 4:
        D_801392D0.isWatched = 1;
        switch (func_80134E40())
        {
        case -1:
            if (D_801391B4 != 0)
            {
                if (func_80134E88() != 0)
                {
                    D_80139348 = 9;
                }
                else
                {
                    D_80139348 = 3;
                }
            }
            else if (func_80134E88() != 0)
            {
                D_80139348 = 9;
            }
            else
            {
                D_80139348 = 2;
            }
            break;
        case -2:
            if (D_801391B4 != 0)
            {
                D_80139348 = 3;
            }
            else
            {
                D_80139348 = 2;
            }
            break;
        }
        break;
    case 6:
        switch (func_801351A0())
        {
        case -1:
            if (func_80135160() != 0)
            {
                D_80139348 = 7;
            }
            else
            {
                D_80139348 = 0;
            }
            break;
        case -2:
            D_80139348 = 0;
            break;
        }
        break;
    case 5:
    case 11:
        D_801392D0.isWatched = 1;
        if (D_8013817C != 0)
        {
            func_80130420();
            func_80134F94();
            D_8013817C = 0;
            break;
        }
        if (D_801392D0.hasNoCard)
        {
            break;
        }
        request = &D_80138E98;
        if (request->unk31C != 0)
        {
            if (func_80134930() == 0)
            {
                if (request->count <= 0)
                {
                    if (func_80135080() != 0)
                    {
                        request->maxCount = 1;
                        if (func_80135060() != 0)
                        {
                            D_80139348 = 2;
                            D_8013817C = 1;
                        }
                    }
                    else
                    {
                        D_80139348 = 0xD;
                        D_8013817C = 1;
                    }
                }
                else
                {
                    if (func_80135080() != 0)
                    {
                        request->maxCount = request->count + 1;
                    }
                    else
                    {
                        request->maxCount = request->count;
                    }
                    if (func_80135060() != 0)
                    {
                        D_80139348 = 2;
                        D_8013817C = 1;
                    }
                }
            }
            else if (request->count <= 0)
            {
                if (func_80135080() != 0)
                {
                    D_80139348 = 7;
                    D_8013817C = 1;
                }
                else
                {
                    D_80139348 = 0xD;
                    D_8013817C = 1;
                }
            }
            else if (func_801351C0() != 0)
            {
                D_80139348 = 6;
                D_8013817C = 1;
            }
        }
        else if (request->count <= 0)
        {
            D_80139348 = 0xE;
            D_8013817C = 1;
        }
        else
        {
            request->maxCount = request->count;
            if (func_80134930() == 0)
            {
                if (func_80135060() != 0)
                {
                    D_80139348 = 2;
                    D_8013817C = 1;
                }
            }
            else if (func_801351C0() != 0)
            {
                D_80139348 = 6;
                D_8013817C = 1;
            }
        }
        break;
    case 7:
        D_80139348 = 8;
        func_80135034();
        /* fallthrough */
    case 8:
        D_801392D0.isWatched = 1;
        switch (func_80134B14())
        {
        case 1:
            D_80139348 = 0xF;
            break;
        case 2:
            D_80139348 = 0;
            break;
        case 0:
            break;
        }
        break;
    case 9:
        D_80139348 = 0xA;
        func_801372A0();
        /* fallthrough */
    case 10:
        D_801392D0.isWatched = 1;
        switch (func_80135014())
        {
        case 1:
            D_80139348 = 0x10;
            break;
        case 2:
            D_80139348 = 0;
            break;
        case 0:
            break;
        }
        break;
    case 12:
        if (D_80138184 == 0)
        {
            D_80138184 = 1;
            break;
        }
        D_80138184 = 0;
        if (func_80130510() == 0)
        {
            func_80130420();
            if (func_80134930() == 0)
            {
                D_80139348 = 0xB;
            }
            else
            {
                func_80135140();
                D_80139348 = 7;
            }
        }
        break;
    case 13:
    case 14:
        D_801392D0.isWatched = 1;
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0)
        {
            playSound(0, 1);
            D_80139348 = 0;
        }
        break;
    case 15:
    case 16:
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0)
        {
            playSound(0, 1);
            D_80139348 = 0x13;
        }
        break;
    case 17:
        D_80138180 = 0;
        D_80139348 = 0x12;
        break;
    case 18:
        if (D_80138180 == 0)
        {
            func_80130420();
            D_80138180 = 1;
            func_801350B4();
            break;
        }
        switch (func_80134960())
        {
        case 0:
            break;
        case 1:
        case 2:
            D_80138180 = 0;
            D_80139348 = 0x13;
            break;
        }
        break;
    case 19:
        break;
    default:
        printf(D_80121480, D_80139348);
        exit(-1);
        break;
    }
}

const char D_8012154C[] IN_RODATA = "(%4d)\n";

const char D_80121554[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121564[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121578[] IN_RODATA = "primitive : %d, %xh\n";

void func_80131010(void)
{
    CardMenu *menu = &D_801392D0;

    switch (menu->unk54)
    {
    case 1:
    case 2:
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0)
        {
            playSound(0, 1);
            D_80139348 = 0;
            menu->unk54 = 0;
            menu->unk0 = 9;
            menu->hasNoCard = 0;
            func_80130684();
        }
        break;
    case 5:
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0)
        {
            playSound(0, 1);
            func_80134930();
            D_80139348 = 0;
            menu->unk54 = 0;
        }
        break;
    case 4:
        if (D_801391B4 == 0)
        {
            menu->unk54 = 5;
        }
        else if (D_80138188 == 0)
        {
            D_80138188 = 1;
            func_80134EC8();
        }
        else
        {
            switch (func_80134F08())
            {
            case -1:
                D_80138188 = 0;
                if (func_80134F54() != 0)
                {
                    D_80139348 = 0xC;
                    menu->unk54 = 0;
                }
                else
                {
                    D_80139348 = 0;
                    menu->unk54 = 0;
                }
                break;
            case -2:
                D_80138188 = 0;
                menu->unk54 = 0;
                D_80139348 = 0;
                break;
            }
        }
        break;
    }
}

s32 func_8013120C(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)())
{
    CardRequest *first;
    CardRequest *ptr;
    CardMenu *ptr2;
    s32 var_v0_2;

    if (D_8013818C == 0)
    {
        func_80131AC4();
        first = &D_80138E98;
        first->unk324 = 1;
        first->unk328 = 0;
        D_8013818C = 1;
    }
    var_v0_2 = 0;
    ptr2 = &D_801392D0;
    if (ptr2->unk54 != 0)
    {
        var_v0_2 = ptr2->unk54 != 3;
    }
    if (var_v0_2 != 0)
    {
        ptr = &D_80138E98;
        if ((ptr->unk324 != 0) || (func_801352A0(), (ptr->unk324 != 0)))
        {
            ptr2->unk54 = 0;
            ptr->unk328 = 1;
            D_80139348 = 0x13;
        }
        else
        {
            func_80131010();
        }
    }
    else
    {
        if (func_80130258() == 0)
        {
            if (D_801391BC == 0)
            {
                arg0();
            }
        }
        else
        {
            if (D_801391BC == 0)
            {
                arg0();
            }
            arg1();
        }
        func_801301D4();
    }
    if (arg2() != 0)
    {
        func_80131B28();
        D_801391BC = 0;
        D_8013818C = 0;
        return 1;
    }
    return 0;
}

/* the same as swapFrameBuffers, for the loops that draw frame after frame */
static __inline__ void startFrame(void)
{
    FrameBuffer *frame;
    u8 *current;

    do
    {
        frame = &D_800A7F28[0];
        current = D_8009C058;
        if (current == (u8 *) frame)
        {
            frame++;
        }
    } while (0);
    D_8009C058 = (u8 *) frame;
    ClearOTagR(frame->frontOt, 8);
    ClearOTagR(frame->ot, 0x400);
    D_8009C08C = frame->primitives;
}

static __inline__ void copyPad(PadState *to, PadState *from)
{
    to->status = from->status;
    to->type = from->type;
    to->buttons[0] = from->buttons[0];
    to->buttons[1] = from->buttons[1];
    to->rightX = from->rightX;
    to->rightY = from->rightY;
    to->x = from->x;
    to->y = from->y;
}

static __inline__ void readPads(void)
{
    s32 i;
    PadState *now;
    PadState *last;

    for (i = 0; i < 2; i++)
    {
        last = &(&D_8009C5A0[0])[i];
        now = &(&D_8009C590[0])[i];
        copyPad(last, now);
        now->status = D_800A7DD8[i].status;
        if (now->status != 0)
        {
            bzero(&now->type, 3);
        }
        else
        {
            now->type = D_800A7DD8[i].type;
            now->buttons[0] = ~D_800A7DD8[i].buttons[0];
            now->buttons[1] = ~D_800A7DD8[i].buttons[1];
            now->rightX = (D_800A7DD8[i].sticks[0] + 0x80) & 0xF0;
            now->rightY = (D_800A7DD8[i].sticks[1] + 0x80) & 0xF0;
            now->x = (D_800A7DD8[i].sticks[2] + 0x80) & 0xF0;
            now->y = (D_800A7DD8[i].sticks[3] + 0x80) & 0xF0;
        }
    }
}

static __inline__ s32 isCardMenuOpen(void)
{
    s32 open = 0;

    if (D_80139324 != 0)
    {
        open = D_80139324 != 3;
    }
    return open;
}

static __inline__ void showFrame(void)
{
    FrameBuffer *frame;

    DrawSync(0);
    VSync(0);
    frame = (FrameBuffer *) D_8009C058;
    PutDispEnv(&frame->disp);
    PutDrawEnv(&frame->draw);
    addPrims(&frame->frontOt[3], &frame->ot[0x3FF], &frame->ot[0]);
    DrawOTag(&frame->frontOt[7]);
    D_8009C038 = 0;
}

void func_80131380(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)())
{
    func_80131AC4();
    while (arg2() == 0)
    {
        SetGeomScreen(D_8009C084);
        startFrame();
        readPads();
        func_80074B90(0x60000000);
        if (isCardMenuOpen())
        {
            func_801352A0();
            func_80131010();
        }
        else
        {
            if (func_80130258() == 0)
            {
                arg0();
            }
            else
            {
                arg0();
                arg1();
            }
            func_801301D4();
        }
        D_80138190++;
        if (D_80138194++ >= 6)
        {
            D_80138194 = 0;
            D_80138E98.unk318 = (D_80138E98.unk318 + 1) % 2;
        }
        func_8003D0F4();
        func_80076C28();
        showFrame();
    }
    func_80131B28();
    SetGeomScreen(D_8009C084);
    swapFrameBuffers();
}

void func_8013175C(void)
{
}

void func_80131764(void)
{
    func_8013387C((SaveHeader *) D_80139350, 1);
    func_801348E4(&D_80138E98, -1, 0, 0x380, (s32) D_80139350, D_80121454, D_8012146C);
    D_80139348 = 0;
    func_80131380((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B30);
}

void func_801317EC(void)
{
    func_801335B4((SaveHeader *) D_801396E8, 3);
    func_801348E4(&D_80138E98, -1, 0, 0x5B00, (s32) D_801396E8, D_80121428, D_80121440);
    D_80139348 = 0;
    func_80131380((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B30);
}

void func_80131874(void)
{
    func_801348E4(&D_80138E98, -1, 0x200, 0x5900, (s32) D_801398E8, D_80121428, D_80121440);
    D_80138E98.unk31C = 0;
    D_80139348 = 0;
    func_80131380((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B60);
}

void func_801318F8(void)
{
    func_801348E4(&D_80138E98, -1, 0, 0x5B00, (s32) D_801396E8, D_80121428, D_80121440);
    D_80138E98.unk31C = 1;
    D_80139348 = 0;
    func_80131380((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B60);
}

void func_80131980(void)
{
    func_801348E4(&D_80138E98, -1, 0x200, 0x180, (s32) D_80139550, D_80121454, D_8012146C);
    D_80138E98.unk31C = 0;
    D_80139348 = 0;
    func_80131380((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B48);
}

void func_80131A04(void)
{
    func_801348E4(&D_80138E98, -1, 0, 0x380, (s32) D_80139350, D_80121454, D_8012146C);
    D_80138E98.unk31C = 1;
    D_80139348 = 0;
    func_80131380((s32(*)()) func_801307FC, (s32(*)()) func_80130964, func_80131B48);
}

s32 func_80131A8C(void)
{
    return D_80138190;
}

s32 func_80131A9C(void)
{
    s32 temp_v1;

    temp_v1 = (s32) D_80138190 >> 4;
    return temp_v1 - (((s32) (temp_v1 + ((u32) D_80138190 >> 0x1F)) >> 1) * 2);
}

void func_80131AC4(void)
{
    func_80134CC0();
    func_80134DC0();
    func_80134FB4();
    func_801350C0();
    func_80134E20();
    func_80134EA8();
    func_80135140();
    D_801392D0.unk0 = 9;
    D_801392D0.unk54 = 0;
}

void func_80131B28(void)
{
}

s32 func_80131B30(void)
{
    return D_80139348 == 0x13;
}

s32 func_80131B48(void)
{
    return D_80139348 == 0x13;
}

s32 func_80131B60(void)
{
    return D_80139348 == 0x13;
}

s32 func_80131B78(void)
{
    return ((u32) (D_80139348 - 0x11) < 2U) ^ 1;
}
