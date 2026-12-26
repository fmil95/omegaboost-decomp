#ifndef TITLE_HELPERS_H
#define TITLE_HELPERS_H

#include "title.h"

/* What more than one file of this overlay uses. */

static __inline__ u8 **getWord(u8 **words)
{
    return &words[D_800A7DB4];
}

static __inline__ s32 getStageFlag(s32 stage)
{
    if (stage < 0 || stage >= 0x14)
    {
        return 0;
    }
    return D_800A7E20.stageFlags[stage];
}

static __inline__ s32 getRankFlag(s32 rank)
{
    if (rank < 0 || rank >= 0x14)
    {
        return 0;
    }
    return D_800A7E20.rankFlags[rank];
}

static __inline__ void setNextMode(s32 mode)
{
    Obj20_2 *game = &D_8009C5B0;
    s32 previous = game->unk0;

    game->unk0 = mode;
    game->unk8 = -1;
    game->unkC = 0;
    game->unk4 = previous;
}

static __inline__ u8 **getStageWord(u8 **words)
{
    return &words[D_800A7D90.stage];
}

static __inline__ s32 isStageChosen(void)
{
    s32 isChosen = 0;

    if ((D_800A7C30.unk0 >= 3 && D_800A7C30.unk0 < 0x16) || D_800A7C30.unk0 == 0x17)
    {
        isChosen = 1;
    }
    return isChosen;
}

static __inline__ void setMainStep(s32 step, s32 mode)
{
    MainTask *task = &D_800A7940;

    task->unk14 = mode;
    task->unk4 = step;
}

static __inline__ s32 getStageIndex(void)
{
    s32 stage = D_800A7C30.unk0;

    if (stage >= 3 && stage < 0x18)
    {
        return stage - 3;
    }
    return -1;
}

static __inline__ void setCdVolume(s32 volume)
{
    DslATV mix;

    mix.val0 = volume;
    mix.val1 = 0;
    mix.val2 = volume;
    mix.val3 = 0;
    DsMix(&mix);
}

static __inline__ void setVolumeB(s32 level)
{
    s16 volume = level;

    if (volume >= 0x80)
    {
        volume = 0x7F;
    }
    func_8008AE1C(D_800A7C20.banks[0], volume);
}

static __inline__ void setVolume(s32 level)
{
    s16 volume = level;

    if (volume >= 0x80)
    {
        volume = 0x7F;
    }
    func_8008AE1C(D_800A7C20.banks[1], volume);
}

static __inline__ void swapFrameBuffers(void)
{
    FrameBuffer *frame;
    u8 *current = D_8009C058;

    frame = &D_800A7F28[0];
    if (current == (u8 *) frame)
    {
        frame++;
    }
    D_8009C058 = (u8 *) frame;
    ClearOTagR(frame->frontOt, 8);
    ClearOTagR(frame->ot, 0x400);
    D_8009C08C = frame->primitives;
}

static __inline__ s32 padWord(PadState *pad)
{
    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ s32 isPressed(s32 buttons)
{
    return ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons) &&
           !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & buttons);
}

#endif /* TITLE_HELPERS_H */
