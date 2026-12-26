#include "common.h"
#include "card.h"
#include "card_request.h"
#include "globals.h"
#include "debug.h"

u8 D_80121260[56] IN_RODATA = "PushCardStatusStack();\tstack depth is over flow -> %d\n";

u8 D_80121298[52] IN_RODATA = "PopCardStatusStack();\tno data for pop stack -> %d\n";

char D_801212CC[44] IN_RODATA = "getEnumCommand( %d );\n\tillegal command !\n";

char D_801212F8[4] IN_RODATA = "*";

char D_801212FC[24] IN_RODATA = "read file error ! -> %s";

char D_80121314[28] IN_RODATA = "write file error ! -> %s";

char D_80121330[60] IN_RODATA = "CardCommand(); illegal value of MemCardSync(1, %d, %d)\n";

s32 D_80138168 = 0;

s32 D_8013816C = 0;

s32 D_80138170 = 0;

u8 D_80138808[1080] FILE_BSS = { 0 };

u8 D_80138C40[600] FILE_BSS = { 0 };

static __inline__ s32 getCardCommand(s32 command)
{
    switch (command)
    {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 4;
    case 6:
        return 5;
    }
    printf(D_801212CC, command);
    exit(-1);
}

static __inline__ s32 countUsedBlocks(void)
{
    s32 blocks = 0;
    s32 i;

    for (i = 0; i < D_80138E98.count; i++)
    {
        blocks += D_80138E98.entries[i].size / 0x2000;
    }
    return blocks;
}

void func_8012FC28(void)
{
    s32 command;
    s32 result;
    s32 status = MemCardSync(1, (long int *) &command, (long int *) &result);

    switch (status)
    {
    case 0:
        D_801392D0.unk0 = getCardCommand(command);
        break;
    case 1:
        D_801392D0.unk0 = 9;
        switch (command)
        {
        case 1:
            if (result != 0 && result != 3 && D_80138170 < 5)
            {
                D_80138170++;
                MemCardExist(D_80138E98.port);
                D_80138168 = 1;
                break;
            }
            D_80138168 = 0;
            D_801392D0.unk54 = result;
            switch (result)
            {
            case 1:
                D_801392D0.hasNoCard = 1;
                break;
            case 3:
                MemCardAccept(D_80138E98.port);
                D_801392D0.unk0 = 1;
                D_801392D0.hasNoCard = 0;
                break;
            default:
                D_801392D0.hasNoCard = 0;
                break;
            }
            break;
        case 2:
            if (result != 0 && result != 3 && D_80138170 < 5)
            {
                D_80138170++;
                MemCardAccept(D_80138E98.port);
                D_80138168 = 1;
                break;
            }
            D_80138168 = 0;
            D_801392D0.unk54 = result;
            switch (result)
            {
            case 1:
                D_801392D0.hasNoCard = 1;
                break;
            case 0:
            case 3:
                D_801392D0.hasNoCard = 0;
                if (MemCardGetDirentry(D_80138E98.port, D_801212F8, (struct DIRENTRY *) D_80138E98.entries,
                                       (long int *) &D_80138E98.count, 0, 15) == 0)
                {
                    s32 used = countUsedBlocks();

                    D_801391C8 = 15 - used;
                }
                else
                {
                    D_80138E98.unk330 = -1;
                }
                MemCardGetDirentry(D_80138E98.port, D_80138E98.pattern,
                                   (struct DIRENTRY *) D_80138E98.entries, (long int *) &D_80138E98.count, 0,
                                   15);
                break;
            }
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            D_80139324 = result;
            break;
        }
        break;
    case -1:
    {
        s32 error;
        D_801392D0.unk0 = func_80130610();
        D_80138170 = 0;
        switch (D_801392D0.unk0)
        {
        case 1:
            MemCardAccept(D_80138E98.port);
            break;
        case 2:
        {
            CardRequest *card = &D_80138E98;
            char *path = card->path;

            if (MemCardReadFile(D_80138E98.port, path, D_80138E98.buffer, D_80138E98.offset,
                                D_80138E98.size) != 1)
            {
                printf(D_801212FC, path);
            }
            break;
        }
        case 3:
        {
            CardRequest *card = &D_80138E98;
            char *path = card->path;

            if (MemCardWriteFile(D_80138E98.port, path, D_80138E98.buffer, D_80138E98.offset,
                                 D_80138E98.size) != 1)
            {
                printf(D_80121314, path);
            }
            break;
        }
        case 4:
            error = MemCardOpen(D_80138E98.port, D_80138E98.path, 1);
            D_80139324 = error;
            if (error == 0)
            {
                MemCardReadData(D_80138E98.buffer, D_80138E98.offset, D_80138E98.size);
            }
            MemCardClose();
            break;
        case 5:
            error = MemCardOpen(D_80138E98.port, D_80138E98.path, 2);
            D_80139324 = error;
            if (error == 0)
            {
                MemCardWriteData(D_80138E98.buffer, D_80138E98.offset, D_80138E98.size);
            }
            MemCardClose();
            break;
        case 6:
            D_80139324 =
                MemCardCreateFile(D_80138E98.port, D_80138E98.path, (D_80138E98.size + 0x1FFF) / 0x2000);
            break;
        case 7:
            D_80139324 = MemCardDeleteFile(D_80138E98.port, D_80138E98.path);
            break;
        default:
            if (!D_801392D0.isWatched)
            {
                break;
            }
        case 0:
            MemCardExist(D_80138E98.port);
            break;
        }
        break;
    }
    default:
        printf(D_80121330, command, result);
        break;
    }
}

void func_801301D4(void)
{
    func_8012FC28();
}

void func_801301F4(u8 *arg0, u8 *arg1, s32 arg2)
{
    CardRequest *ptr = &D_80138E98;

    ptr->buffer = (u_long *) arg2;
    strcpy((u8 *) ptr + 0x114, arg0);
    strcpy((u8 *) ptr + 0x214, arg1);
    ptr->entries = (CardDirEntry *) D_80138C40;
    ptr->unk320 = 0;
    ptr->unk324 = 0;
}

s32 func_80130258(void)
{
    s32 r = func_8013064C();

    if (r == 8 && D_80138168 == 0)
    {
        if (D_801392D0.unk0 == 9 || D_801392D0.unk0 == 0 || D_801392D0.unk0 == r)
        {
            return 1;
        }
    }
    return 0;
}

void func_801302C4(void)
{
    if (D_8013816C <= 0)
    {
        ((TitleSnapshot *) &D_80138808)[D_8013816C] = *(TitleSnapshot *) &D_80138E98;
        D_8013816C++;
    }
    else
    {
        printf(D_80121260, D_8013816C);
        exit(-1);
    }
}

void func_8013037C(void)
{
    if (D_8013816C > 0)
    {
        D_8013816C--;
        *(TitleSnapshot *) &D_80138E98 = ((TitleSnapshot *) &D_80138808)[D_8013816C];
    }
    else
    {
        printf(D_80121298, D_8013816C);
    }
}
