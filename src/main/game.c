#include "common.h"
#include "game.h"
#include "archive.h"
#include "draw2d.h"
#include "frame.h"
#include "free_camera.h"
#include "globals.h"
#include "letters.h"
#include "loader.h"
#include "math.h"
#include "messages.h"
#include "model.h"
#include "pause.h"
#include "ranking.h"
#include "render.h"
#include "replay_camera.h"
#include "results.h"
#include "ship_breakup.h"
#include "stage_flow.h"
#include "stage_select.h"
#include "target.h"
#include "text.h"
#include "view.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

static s32 D_8009C008; /* the debug pause is on */
static s32 D_8009C00C; /* when the measured part of a frame began */

const u8 D_8001226C[68] = {
    0, 0,   0,   0,  144, 6,  0,   0,  196, 18,  0,   0,  188, 22,  0,   0,  132, 25,  0,  0,  36, 30,  0,
    0, 152, 31,  0,  0,   68, 35,  0,  0,   184, 36,  0,  0,   108, 40,  0,  0,   208, 41, 0,  0,  248, 50,
    0, 0,   196, 58, 0,   0,  112, 65, 0,   0,   212, 66, 0,   0,   160, 74, 0,   0,   76, 81, 0,  0,
};

const char D_800122B0[] IN_RODATA = "%xh\n%xh\n%xh\n%xh\n%xh\n%xh\n%xh\n";

Pair97E20 D_80097E20 = { 0xE1000220, 0x60808080, 0 };

static __inline__ void drawGauge(s16 width, s32 height)
{
    Pair97E20 *style = &D_80097E20;

    func_80037114(style, 0xB80030, (height << 16) | width, style->unk4);
}

void func_8002A420(void)
{
    s32 width;

    if (D_800A7D90.unk0 != 0)
    {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x808080);
        func_8003D194(0x2C, 0xA8);
        func_8003CAE0(D_80097A70[D_800A7D90.stage]);
        func_8003D194(0x10C, 0xA8);
        func_8003CAE0(D_80097A8C[D_800A7D90.stage]);
        {
            s32 minutes = D_800A7E90.unk0 / 1800;
            s32 seconds = D_800A7E90.unk0 % 1800 / 30;

            func_8003D194(0x78, 0xA8);
            func_8003CAE0("%d:%02d", minutes, seconds);
        }
        func_8003CAE0("/%d:%02d", D_800A7C30.unk3C / 1800, D_800A7C30.unk3C % 1800 / 30);
        func_8003D410();
        func_80037080(0xB80030, 0xC00E0, 0x4C808080, 0);
        if (D_800A7C30.unk3C <= 0)
        {
            width = 0;
        }
        else
        {
            width = D_800A7E90.unk0 * 0xE0 / D_800A7C30.unk3C;
            if (width > 0xE0)
            {
                width = 0xE0;
            }
        }
        drawGauge(width, 0xC);
    }
}

const char D_800122DC[12] = "ACT:%3d ";

const char D_800122E8[12] = "COL:%3d ";

const char D_800122F4[12] = "DSP:%3d\n";

const char D_80012300[16] = "\\OBBGM3.XA;1";

void *const D_80012310[7] IN_RODATA = {
    (void *) 0x00000001, (void *) 0x00000002, (void *) 0x00000003, (void *) 0x00000004,
    (void *) 0x00000005, (void *) 0x00000006, (void *) 0x0000000A,
};

const GameStep D_8001232C[17] = {
    { 1, 24 }, { 2, 3 },   { 3, 4 },  { 4, 31 },  { 5, 5 },   { 6, 6 },   { 7, 32 },  { 8, 7 },   { 9, 25 },
    { 10, 8 }, { 11, 33 }, { 12, 9 }, { 13, 10 }, { 14, 34 }, { 15, 11 }, { 16, 29 }, { 17, 30 },
};

const char D_800123B4[16] = "stage clear\n";

const char D_800123C4[12] = "movie end\n";

const char D_800123D0[16] = "game over\n";

static __inline__ void startFrame(void)
{
    FrameBuffer *buffer;

    SetGeomScreen(D_8009C084);
    buffer = D_800A7F28;
    if (D_8009C058 == (u8 *) buffer)
    {
        buffer++;
    }
    D_8009C058 = (u8 *) buffer;
    ClearOTagR(buffer->frontOt, 8);
    ClearOTagR(buffer->ot, 0x400);
    D_8009C08C = buffer->primitives;
}

void func_8002A67C(void)
{
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    for (;;)
    {
        startFrame();
        func_800759CC();
        if (func_80076728() != 0)
        {
            if (TASK(func_8007A2A4())->children == NULL)
            {
                break;
            }
        }
        readPads();
        func_8007A2B0();
        func_80071F70();
        func_8007A2E8();
        func_8003D0F4();
        endFrame();
    }
}

static __inline__ void setDisplayDelay(s32 frames)
{
    D_8009C5B0.unk1C = frames;
}

void func_8002A944(void)
{
    s32 i;

    setDisplayDelay(1);
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    func_8007A518((void *) PSX_RAM(0x801D7F00), PSX_RAM(0x801F7F00));
    func_8007A22C();
    D_8009C020 = 1000;
    D_80400010 = 1000;
    D_8009C05C = 0;
    D_8009C070 = 0;
    D_80400000 = 0x11111111;
    *(const s16 **) PSX_SPAD(0x1F80039C) = D_80018338;
    for (i = 0; i < 3; i++)
    {
        setIdentity((Matrix *) PSX_SPAD(0x1F8003A0) + i);
    }
    for (i = 0; i < 3; i++)
    {
        setIdentity(&D_800A7C70[i]);
    }
    setMatrixDepth(0);
    func_800766A8();
    func_8002A67C();
}

void func_8002AA88(s32 arg0, void (*arg1)())
{
    void *task;
    s32 i;

    setDisplayDelay(1);
    SetDispMask(0);
    func_80074484(4);
    func_800749D8();
    func_8007A518((void *) PSX_RAM(0x801D7F00), PSX_RAM(0x801F7F00));
    task = func_8007A22C();
    *(const s16 **) PSX_SPAD(0x1F80039C) = D_80018338;
    for (i = 0; i < 3; i++)
    {
        setIdentity((Matrix *) PSX_SPAD(0x1F8003A0) + i);
    }
    for (i = 0; i < 3; i++)
    {
        setIdentity(&D_800A7C70[i]);
    }
    setMatrixDepth(0);
    func_800766EC(arg0);
    if (arg1 != NULL)
    {
        arg1(task);
        SetDispMask(1);
    }
    func_8002A67C();
    func_8002AD70(arg0);
    SetDispMask(0);
    func_80074484(4);
    func_800748B8();
    SetDispMask(1);
}

void func_8002ABF8(s32 arg0, void (*arg1)(), void *arg2)
{
    void *task;
    s32 i;

    setDisplayDelay(1);
    SetDispMask(0);
    func_80074484(4);
    func_800749D8();
    func_8007A518((void *) PSX_RAM(0x801D7F00), PSX_RAM(0x801F7F00));
    task = func_8007A22C();
    *(const s16 **) PSX_SPAD(0x1F80039C) = D_80018338;
    for (i = 0; i < 3; i++)
    {
        setIdentity((Matrix *) PSX_SPAD(0x1F8003A0) + i);
    }
    for (i = 0; i < 3; i++)
    {
        setIdentity(&D_800A7C70[i]);
    }
    setMatrixDepth(0);
    func_80076750(arg0, (s32) arg2);
    if (arg1 != NULL)
    {
        arg1(task);
        SetDispMask(1);
    }
    func_8002A67C();
    SetDispMask(0);
    func_80074484(4);
    func_800748B8();
    SetDispMask(1);
}

/* the overlays load the files they need */
void func_8002AD70(s32 arg0)
{
    switch (arg0)
    {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 3:
        func_80122310();
        break;
    case 4:
        func_80123640();
        break;
    case 5:
        func_80122F94();
        break;
    case 6:
        func_80123118();
        break;
    case 7:
        func_801220C0();
        break;
    case 8:
        func_80122538();
        break;
    case 9:
        func_80123128();
        break;
    case 10:
        func_80124708();
        break;
    case 11:
        func_80124040();
        break;
    case 12:
        func_80120A70();
        break;
    case 13:
        func_80121A90();
        break;
    case 14:
        func_80120BB8();
        break;
    case 15:
        func_8012137C();
        break;
    case 16:
        func_80120E84();
        break;
    case 17:
        func_80120DDC();
        break;
    case 18:
        func_80122098();
        break;
    case 19:
        func_80128F40();
        break;
    case 20:
        func_80121A80();
        break;
    case 21:
        func_80121148();
        break;
    case 22:
        func_80120D84();
        break;
    case 23:
        break;
    case 24:
        func_80120E4C();
        break;
    case 25:
        func_80121524();
        break;
    case 26:
        func_80120424();
        break;
    case 27:
        break;
    case 28:
        func_80120190();
        break;
    case 29:
        func_80120214();
        break;
    case 30:
        func_80120298();
        break;
    case 31:
        func_80120310();
        break;
    case 32:
        func_80120390();
        break;
    case 33:
        func_80120410();
        break;
    case 34:
        func_80120490();
        break;
    case 35:
        break;
    case 36:
        break;
    case 37:
        break;
    case 38:
        func_801205A0();
        break;
    case 39:
        func_801222C4();
        break;
    case 40:
        func_80120370();
        break;
    case 41:
        break;
    }
}

static __inline__ void resetClock(void)
{
    D_8009C5B0.unk10 = 0;
    D_8009C5B0.unk14 = 0;
    D_8009C5B0.unk18 = 0;
}

static __inline__ void resetSeeds(u32 seed)
{
    D_8009C020 = 1000;
    D_8009C05C = 0;
    D_8009C070 = 0;
    D_80400000 = seed;
    D_80400010 = 1000;
}

static __inline__ void resetScratchMatrix(s32 i)
{
    setIdentity((Matrix *) PSX_SPAD(0x1F8003A0) + i);
}

static __inline__ void resetMatrices(void)
{
    s32 i;

    for (i = 0; i < 3; i++)
    {
        resetScratchMatrix(i);
    }
    for (i = 0; i < 3; i++)
    {
        setIdentity(&D_800A7C70[i]);
    }
    setMatrixDepth(0);
}

static __inline__ s32 isLooping(void)
{
    return D_800A7940.unk4 == 0;
}

static __inline__ void waitFrame(void)
{
    Obj20_2 *clock = &D_8009C5B0;

    func_80076E80();
#ifdef PLATFORM_PC
    psx_tween_wait();
#endif
    DrawSync(0);
    clock->unk10 = clock->unk14;
    clock->unk14 = VSync(-1);
    if (clock->unk14 - clock->unk10 < clock->unk1C)
    {
        if (clock->unk1C == 1)
        {
            clock->unk18 = VSync(0);
        }
        else
        {
            clock->unk18 = VSync(clock->unk1C);
        }
        clock->unk14 = VSync(-1);
    }
}

static __inline__ void showFrame(void)
{
    FrameBuffer *buffer = (FrameBuffer *) D_8009C058;

#ifdef PLATFORM_PC
    if (psx_tween_on() && D_8009C5B0.unk1C == 2)
    {
        FrameBuffer *frames = D_800A7F28;

        addPrims(&buffer->frontOt[3], &buffer->ot[0x3FF], &buffer->ot[0]);
        psx_tween_show(&buffer->draw, &frames[0].draw, &frames[0].disp, &frames[1].draw, &frames[1].disp, &buffer->frontOt[7]);
        D_8009C038 = 0;
        return;
    }
#endif
    PutDispEnv(&buffer->disp);
    PutDrawEnv(&buffer->draw);
    addPrims(&buffer->frontOt[3], &buffer->ot[0x3FF], &buffer->ot[0]);
    DrawOTag(&buffer->frontOt[7]);
    D_8009C038 = 0;
}

/* select on the second pad freezes the game in debug mode */
static __inline__ void debugPause(void)
{
    if (D_800A7DA8 != 0)
    {
        if (D_8009C008 == 0)
        {
            if ((PAD_BUTTONS(D_8009C590[1]) & 0x100) && !(PAD_BUTTONS(D_8009C5A0[1]) & 0x100))
            {
                D_8009C008 = 1;
            }
        }
        else
        {
            do
            {
                readPads();
                if ((PAD_BUTTONS(D_8009C590[1]) & 0x100) && !(PAD_BUTTONS(D_8009C5A0[1]) & 0x100))
                {
                    D_8009C008 = 0;
                }
            } while (D_8009C008 != 0);
        }
    }
}

static __inline__ void stopMotors(void)
{
    stopMotor(0);
    stopMotor(1);
}

/* the time that the parts of a frame take, in scanlines */
static __inline__ void startTiming(void)
{
    if (D_800A7E90.unkC[2] > 0)
    {
        D_8009C00C = VSync(1);
    }
}

#define showTiming(text) \
    if (D_800A7E90.unkC[2] > 0) \
    { \
        func_8003CAE0(text, VSync(1) - D_8009C00C); \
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

static __inline__ void clearCue(CameraCue *cue)
{
    cue->time = -1;
    cue->pos.x = 0;
    cue->pos.y = 0;
    cue->pos.z = 0;
}

static __inline__ void clearCues(CameraCues *cues)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        clearCue(&cues->cues[i]);
    }
    cues->index = 0;
}

static __inline__ s32 isPaused(void)
{
    s32 paused;
#ifdef PLATFORM_PC

    psx_playing(D_800A7A10.unk0);
#endif

    if (D_800A7A10.unk4 != 0)
    {
        paused = D_800A7A10.unk0;
        D_800A7A10.unk0 = 1;
        D_800A7A10.unk4 = 0;
        return paused;
    }
    return D_800A7A10.unk0;
}

static __inline__ void openPause(Obj_800A79A8 *menu)
{
    if (menu->state == 1)
    {
        menu->state = 0;
    }
    menu->unk8 = 0;
    menu->unk4 = 0;
    menu->unk5C = 0;
    menu->leaving = 0;
}

static __inline__ s32 isPlaying(void)
{
    s32 playing = FALSE;

    if (isLooping())
    {
        playing = D_800A7940.unk6 == 0;
    }
    return playing;
}

static __inline__ void startGame(Settings *settings)
{
    settings->unk4 = 0;
    settings->unkC[0] = 1;
    settings->unk8 = 1;
    settings->unkC[1] = 1;
    settings->unkC[2] = 0;
    settings->unkC[3] = 0;
    settings->unk20 = 0;
}

static __inline__ void keepStart(Obj_800A7EB8 *from, StageSelection *to)
{
    to->start.unk28 = from->unk28;
    to->start.unk2C = from->unk4;
    to->start.unk30 = from->unkC;
}

static __inline__ void resetReplaySeeds(void)
{
    D_8009C020 = 1000;
    D_8009C05C = 0;
    D_8009C070 = 0;
    D_80400000 = 0x77777777;
}

static __inline__ void startReplay(void)
{
    D_800A7E90.unk4 = 1;
    D_800A7E90.unkC[0] = 0;
    D_800A7E90.unk8 = 0;
    D_800A7E90.unkC[1] = 0;
    D_800A7E90.unkC[2] = 0;
    D_800A7E90.unkC[3] = 0;
    D_800A7E90.unk20 = 0;
}

static __inline__ void setDebugFlags(s32 noPause)
{
    D_800A7A10.unk0 = 0;
    D_800A7A10.unk4 = 0;
    D_800A7A10.unk8 = noPause;
}

static __inline__ void copyConfig(PadConfig *in, PadConfig *out)
{
    out->unk0 = in->unk0;
    out->unk4 = in->unk4;
    out->unk8 = in->unk8;
    out->unkC = in->unkC;
    out->unk10 = in->unk10;
    out->unk14 = in->unk14;
    out->unk18 = in->unk18;
    out->unk1C = in->unk1C;
}

/* puts back what the game had when the recording started */
static __inline__ void restoreStart(GameStart *replay)
{
    copyConfig(&replay->config, &D_800A7960);
    func_80056250(replay->unk28);
    D_8009C048.unk0 = 0;
    D_800A7E90.unk0 = 0;
    D_800A7A20.index = 0;
    D_800A7EB8.unk4 = replay->unk2C;
    D_800A7EB8.unkC = replay->unk30;
}

static __inline__ void resetGame(void)
{
    startGame(&D_800A7E90);
}

void func_8002AFB8(void)
{
    void *task;

    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
    task = func_8007A22C();
    resetSeeds(0x11111111);
    resetMatrices();
    func_8007713C(0);
    setDebugFlags(TRUE);
    resetGame();
    D_800A7E90.unk0 = 0;
    func_800571B8(task);
    while (isLooping())
    {
        startGameFrame();
        readPads();
        func_8007A2B0();
        func_80071F70();
        func_8007A2E8();
        func_80076C28();
        func_8003D0F4();
        waitFrame();
        showFrame();
        debugPause();
    }
    func_8007A254();
    func_80076CD4();
    func_8008BBF4(1);
    stopMotors();
    func_800769A4();
}

void func_8002B678(void)
{
    void *task;

    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    for (;;)
    {
        Settings *settings = &D_800A7E90;

        if (!isLooping())
        {
            break;
        }
        func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
        task = func_8007A22C();
        resetSeeds(0x11111111);
        resetMatrices();
        func_800664D8();
        D_8009C018 = 0;
        func_8007713C(0);
        D_800A7A10.unk0 = 0;
        D_800A7A10.unk4 = 0;
        D_800A7A10.unk8 = 0;
        startGame(settings);
        func_80071E4C();
        D_800A7E90.unk0 = 0;
        keepStart(&D_800A7EB8, &D_800A7C30);
        clearCues(&D_800A7A20);
        func_800571B8(task);
        while (isPlaying())
        {
            startGameFrame();
            readPads();
            if (D_800A7940.unk8 == 0)
            {
                if (isPaused() == 0)
                {
                    copyPad(&D_8010A120[0], &PAD_NOW);
                    copyPad(&PAD_NOW, &D_8009C590[0]);
                    func_800771FC();
                    func_80066510();
                    startTiming();
                    func_8007A2B0();
                    D_800A7E90.unk0++;
                    showTiming(D_800122DC) startTiming();
                    func_8006607C();
                    showTiming(D_800122E8) if (((PAD_BUTTONS(D_8009C590[0]) & 0x800) &&
                                                !(PAD_BUTTONS(D_8009C5A0[0]) & 0x800)) ||
                                               D_8009C590[0].type >> 4 == 0)
                    {
                        if (D_800A7A10.unk8 == 0)
                        {
                            stopMotors();
                            D_800A7A10.unk0 = 1;
                        }
                        openPause(&D_800A79A8);
                    }
                }
                else
                {
                    if ((PAD_BUTTONS(D_8009C590[0]) & 0x800) && !(PAD_BUTTONS(D_8009C5A0[0]) & 0x800))
                    {
                        D_800A7A10.unk0 = 0;
                    }
                    func_8002A388();
                }
            }
            D_8009C050 = 1;
            startTiming();
            func_80071F70();
            func_8007A2E8();
            showTiming(D_800122F4) D_8009C050 = 0;
            func_80076C28();
            func_8003D0F4();
            waitFrame();
            showFrame();
            debugPause();
            D_800A7E20.unk60++;
        }
        if (D_800A7940.unk14 == 0)
        {
            D_800A7C30.unk3C = D_800A7E90.unk0 - 0x20D;
        }
        else
        {
            D_800A7C30.unk3C = D_800A7E90.unk0;
        }
        func_80076CD4();
        func_8008BBF4(1);
        stopMotors();
        func_8007A254();
    }
    func_80077A00();
    func_800769A4();
}

void func_8002C13C(void)
{
    void *task;

    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    while (isLooping())
    {
        func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
        task = func_8007A22C();
        resetSeeds(0x11111111);
        resetMatrices();
        func_800664D8();
        D_8009C018 = 0;
        func_8007713C(0);
        setDebugFlags(FALSE);
        resetGame();
        func_80071E4C();
        D_800A7E90.unk0 = 0;
        clearCues(&D_800A7A20);
        func_800571B8(task);
        while (isPlaying())
        {
            startGameFrame();
            readPads();
            if (D_800A7940.unk8 == 0)
            {
                if (isPaused() == 0)
                {
                    copyPad(&D_8010A120[0], &PAD_NOW);
                    copyPad(&PAD_NOW, &D_8009C590[0]);
                    func_800771FC();
                    func_80066510();
                    startTiming();
                    func_8007A2B0();
                    D_800A7E90.unk0++;
                    showTiming(D_800122DC);
                    startTiming();
                    func_8006607C();
                    showTiming(D_800122E8);
                }
            }
            D_8009C050 = 1;
            startTiming();
            func_80071F70();
            func_8007A2E8();
            showTiming(D_800122F4);
            D_8009C050 = 0;
            func_80076C28();
            func_8003D0F4();
            waitFrame();
            showFrame();
            debugPause();
        }
        func_8008BBF4(1);
        func_80076CD4();
        stopMotors();
        func_8007A254();
    }
    func_8008A72C(D_800A7C20.unk0);
    func_80077A00();
    func_800769A4();
}

static __inline__ void resetTask(void)
{
    D_800A7940.func = NULL;
    D_800A7940.unk4 = 0;
    D_800A7940.unk6 = 0;
    D_800A7940.unk8 = 0;
    D_800A7940.unkA = 0;
    D_800A7940.unkC = 0;
    D_800A7940.unk10 = 7;
    D_800A7940.unk14 = 7;
    D_800A7940.unk18 = 0;
    D_800A7940.unk1C = 0;
}

void func_8002CA8C(s32 arg0)
{
    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    setDisplayDelay(1);
    func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
    func_8007A22C();
    resetSeeds(0x11111111);
    resetMatrices();
    D_8009C018 = 0;
    func_8007713C(1);
    setDebugFlags(TRUE);
    resetGame();
    resetTask();
    if (arg0 == 0)
    {
        func_80036054(func_8007A2A4(), 0);
    }
    while (isPlaying())
    {
        startGameFrame();
        readPads();
        func_8007A2B0();
        D_8009C050 = 1;
        func_80071F70();
        func_8007A2E8();
        D_8009C050 = 0;
        func_80076C28();
        if (D_800A7E90.unkC[2] > 0)
        {
            func_8003CAE0("hbk:%d\n", D_8009C5B0.unk18);
        }
        func_8003D0F4();
        waitFrame();
        showFrame();
        debugPause();
    }
    func_8008BBF4(1);
    func_80076CD4();
    stopMotors();
    func_8007A254();
    func_800769A4();
}

void func_8002D1E8(void)
{
    void *task;

    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    for (;;)
    {
        s32 skipped;

        if (!isLooping())
        {
            break;
        }
        skipped = 0;
        func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
        task = func_8007A22C();
        resetReplaySeeds();
        resetMatrices();
        func_800664D8();
        D_8009C018 = 0;
        func_8007713C(1);
        setDebugFlags(FALSE);
        startReplay();
        func_80071E4C();
        restoreStart(&D_800A7C30.start);
        func_800571B8(task);
        func_8003D42C(task);
        while (isPlaying())
        {
            startGameFrame();
            readPads();
            if (isPaused() == 0)
            {
                s32 buttons = PAD_BUTTONS(D_8009C590[0]);
                s32 steps;
                s32 i;

                /* fast and slow motion */
                if (buttons & 8)
                {
                    steps = 10;
                    func_8002A420();
                }
                else if (buttons & 4)
                {
                    if (++skipped >= 4)
                    {
                        steps = 1;
                        skipped = 0;
                    }
                    else
                    {
                        steps = 0;
                    }
                    func_8002A420();
                }
                else
                {
                    steps = 1;
                }
                for (i = 0; i < steps; i++)
                {
                    func_80077228();
                    func_80066510();
                    startTiming();
                    func_8007A2B0();
                    D_800A7E90.unk0++;
                    showTiming(D_800122DC);
                    startTiming();
                    func_8006607C();
                    showTiming(D_800122E8);
                }
                if ((PAD_BUTTONS(D_8009C590[0]) & 0x800) && !(PAD_BUTTONS(D_8009C5A0[0]) & 0x800))
                {
                    if (D_800A7A10.unk8 == 0)
                    {
                        stopMotors();
                        D_800A7A10.unk0 = 1;
                    }
                    openPause(&D_800A79A8);
                }
            }
            else
            {
                if ((PAD_BUTTONS(D_8009C590[0]) & 0x800) && !(PAD_BUTTONS(D_8009C5A0[0]) & 0x800))
                {
                    D_800A7A10.unk0 = 0;
                }
                func_8002A388();
            }
            D_8009C050 = 1;
            startTiming();
            func_80071F70();
            func_8007A2E8();
            showTiming(D_800122F4);
            D_8009C050 = 0;
            func_80076C28();
            func_8003D0F4();
            waitFrame();
            showFrame();
            debugPause();
        }
        func_80076CD4();
        func_8008BBF4(1);
        stopMotors();
        func_8007A254();
    }
    func_800769A4();
}

static __inline__ void clearMainTask(void)
{
    D_800A7940.unk4 = 0;
    D_800A7940.unk6 = 0;
    D_800A7940.unk8 = 0;
    D_800A7940.unkA = 0;
    D_800A7940.unkC = 0;
    D_800A7940.unk18 = 0;
    D_800A7940.unk1C = 0;
}

static __inline__ s32 isStage(s32 stage)
{
    return (stage >= 3 && stage < 0x16) || stage == 0x17;
}

static __inline__ void setNextMode(s32 mode)
{
    D_800A7940.unk10 = mode;
}

void func_8002DC48(void)
{
    void *task;
    s32 mode;
    s32 stage;

    stage = D_800A7C30.unk0;
    if (stage == func_80076738())
    {
        clearMainTask();
    }
    else
    {
        func_8002AA88(D_800A7C30.unk0, NULL);
    }
    setNextMode(5);
    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    func_800769C0(D_80012300, 1, 0xAEF, 0);
    func_800769B0();
    D_800A7C20.disabled = 1;
    mode = D_800A7D90.unk0;
    D_800A7D90.unk0 = 0;
    func_8002628C();
    while (isLooping())
    {
        func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
        task = func_8007A22C();
        resetReplaySeeds();
        resetMatrices();
        func_800664D8();
        D_8009C018 = 0;
        func_8007713C(1);
        setDebugFlags(FALSE);
        startReplay();
        func_80071E4C();
        restoreStart(&D_800A7C30.start);
        func_800571B8(task);
        func_8003D42C(task);
        while (isPlaying())
        {
            startGameFrame();
            readPads();
            if (isPaused() == 0)
            {
                func_80077228();
                func_80066510();
                startTiming();
                func_8007A2B0();
                D_800A7E90.unk0++;
                showTiming(D_800122DC);
                startTiming();
                func_8006607C();
                showTiming(D_800122E8);
            }
            else
            {
                if ((PAD_BUTTONS(D_8009C590[0]) & 0x800) && !(PAD_BUTTONS(D_8009C5A0[0]) & 0x800))
                {
                    D_800A7A10.unk0 = 0;
                }
                func_8002A388();
            }
            func_800262C4();
            D_8009C050 = 1;
            startTiming();
            func_80071F70();
            func_8007A2E8();
            showTiming(D_800122F4);
            D_8009C050 = 0;
            func_80026328();
            func_80076C28();
            func_8003D0F4();
            waitFrame();
            showFrame();
            debugPause();
        }
        func_8008BBF4(1);
        stopMotors();
        func_8007A254();
    }
    D_800A7D90.unk0 = mode;
    D_800A7C20.disabled = 0;
    func_8008BBF4(1);
    func_80076CD4();
    stopMotors();
    func_800769A4();
    if (isStage(D_8009C7D0.unk0))
    {
        func_8007C370(&D_8009C5D0);
    }
}

void func_8002E6BC(void)
{
    s32 time = 0xE10;
    void *task;

    func_800768F0();
    resetClock();
    setDisplayDelay(2);
    D_8009C008 = 0;
    func_8007A518(D_8009C07C, PSX_RAM(0x801F7F00));
    task = func_8007A22C();
    resetReplaySeeds();
    resetMatrices();
    func_800664D8();
    D_8009C018 = 0;
    func_8007713C(1);
    setDebugFlags(FALSE);
    startReplay();
    func_80071E4C();
    restoreStart(&D_800A7C30.start);
    func_800571B8(task);
    func_8003D42C(task);
    while (isPlaying())
    {
        startGameFrame();
        readPads();
        func_80077228();
        func_80066510();
        startTiming();
        func_8007A2B0();
        if ((PAD_BUTTONS(D_8009C590[0]) & 0xF9FF) && !(PAD_BUTTONS(D_8009C5A0[0]) & 0xF9FF))
        {
            time = 0x2328;
            func_80057378(5);
        }
        if (time < 0)
        {
            func_80057378(7);
        }
        else
        {
            time--;
        }
        D_800A7E90.unk0++;
        showTiming(D_800122DC);
        startTiming();
        func_8006607C();
        showTiming(D_800122E8);
        D_8009C050 = 1;
        startTiming();
        func_80071F70();
        func_8007A2E8();
        showTiming(D_800122F4);
        D_8009C050 = 0;
        func_80076C28();
        func_8003D0F4();
        waitFrame();
        showFrame();
        debugPause();
    }
    func_80076CD4();
    func_8008BBF4(1);
    stopMotors();
    func_8007A254();
    func_800769A4();
}

static __inline__ void clearName(BestScore *best)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        best->name[i] = 0;
    }
    best->rank = -1;
    best->level = -1;
    best->score = -1;
}

#ifdef PLATFORM_PC
s32 usedContinues[CONTINUES_MOST + 1];

/* continues= in omegaboost.ini */
s32 getContinues(void)
{
    static s32 count = -1;

    if (count < 0)
    {
        count = psx_setting("continues", 5);
        count = count < 0 ? 0 : count > CONTINUES_MOST ? CONTINUES_MOST : count;
    }
    return count;
}
#endif

static __inline__ void clearResults(Obj_800A7AA8 *results)
{
    s32 i;

    for (i = 0; i < 9; i++)
    {
        results->stages[i].unk0 = -1;
        results->stages[i].unk4 = -0x1000;
        results->stages[i].unk8 = -1;
        results->stages[i].unkC = -1;
        results->stages[i].unk10 = -0x1000;
        results->stages[i].unk14 = -0x1000;
        results->stages[i].accuracy = 0;
        results->stages[i].unk1C = 6;
        results->stages[i].unk20 = -1;
    }
    results->unk148 = 0;
    results->unk14C = CONTINUES;
    clearName(&results->best);
    results->unk160 = 0;
    for (i = 0; i < CONTINUES_MOST; i++)
    {
        CONTINUE_STAGES(results)[i] = -1;
    }
}

static __inline__ void resetSettings(void)
{
    D_800A7E90.unk4 = 0;
    D_800A7E90.unkC[0] = 1;
    D_800A7E90.unk8 = 1;
    D_800A7E90.unkC[1] = 1;
    D_800A7E90.unkC[2] = 0;
    D_800A7E90.unkC[3] = 0;
    D_800A7E90.unk20 = 0;
}

static __inline__ void resetStage(void)
{
    D_800A7D90.unk0 = 1;
    D_800A7D90.unk4[0] = 3;
    D_800A7D90.unk4[1] = 0;
    D_800A7D90.unk4[2] = 0;
    D_800A7D90.unk4[3] = 0;
    D_800A7D90.unk4[5] = 0;
    D_800A7D90.unk4[4] = 0;
    D_800A7D90.unk4[6] = 1;
    D_800A7D90.unk4[7] = 1;
    D_800A7D90.stage = 6;
}

static __inline__ void resetPause(void)
{
    D_800A79A8.state = 0;
    D_800A79A8.unk4 = 0;
    D_800A79A8.unk8 = 0;
    D_800A79A8.angle = 0;
    D_800A79A8.light = 0;
    D_800A79A8.motion.accel.x = 0;
    D_800A79A8.motion.accel.y = 0;
    D_800A79A8.motion.accel.z = 0;
    D_800A79A8.motion.speed.x = 0;
    D_800A79A8.motion.speed.y = 0;
    D_800A79A8.motion.speed.z = 0;
    D_800A79A8.motion.pos.x = 0;
    D_800A79A8.motion.pos.y = 0;
    D_800A79A8.motion.pos.z = 0;
    D_800A79A8.turn.accel.x = 0;
    D_800A79A8.turn.accel.y = 0;
    D_800A79A8.turn.accel.z = 0;
    D_800A79A8.turn.speed.x = 0;
    D_800A79A8.turn.speed.y = 0;
    D_800A79A8.turn.speed.z = 0;
    D_800A79A8.turn.pos.x = 0;
    D_800A79A8.turn.pos.y = 0;
    D_800A79A8.turn.pos.z = 0;
    D_800A79A8.unk5C = 0;
    D_800A79A8.leaving = 0;
}

static __inline__ void resetSelection(StageSelection *selection)
{
    s32 i;

    selection->unk0 = 0x29;
    selection->unk4 = 0;
    selection->start.config.unk0 = 0;
    selection->start.config.unk4 = 0;
    selection->start.config.unk8 = 0xC0;
    selection->start.config.unkC = 0x30;
    selection->start.config.unk10 = 4;
    selection->start.config.unk14 = 8;
    selection->start.config.unk18 = 1;
    selection->start.config.unk1C = 2;
    for (i = 0; i < 8; i++)
    {
        selection->start.unk20[i] = 0x2E;
    }
    selection->start.unk28 = 0;
    selection->start.unk2C = 0x4B0;
    selection->start.unk30 = 0;
    selection->unk3C = 0;
}

static __inline__ void resetProgress(void)
{
    s32 i;

    D_800A7E20.stageFlags[0] = 1;
    for (i = 1; i < 0x14; i++)
    {
        D_800A7E20.stageFlags[i] = 0;
    }
    D_800A7E20.rankFlags[0] = 1;
    for (i = 1; i < 0x14; i++)
    {
        D_800A7E20.rankFlags[i] = 0;
    }
    D_800A7E20.unk28 = 0;
    D_800A7E20.unk2C = 0;
    D_800A7E20.unk30 = 0;
    D_800A7E20.unk34 = 0;
    D_800A7E20.unk38 = 0xC0;
    D_800A7E20.unk3C = 0x30;
    D_800A7E20.unk40 = 4;
    D_800A7E20.unk44 = 8;
    D_800A7E20.unk48 = 1;
    D_800A7E20.unk4C = 2;
    D_800A7E20.musicVolume = 0x40;
    D_800A7E20.soundVolume = 0x40;
    D_800A7E20.unk58 = 0;
    D_800A7E20.unk5A = 0xA;
    D_800A7E20.unk5C = 0;
    D_800A7E20.unk60 = 0;
    D_800A7E20.unk64 = 0;
    D_800A7E20.unk68 = 0;
}

static __inline__ void resetC5B0(void)
{
    D_8009C5B0.unk0 = 0;
    D_8009C5B0.unk4 = 0xE;
    D_8009C5B0.unk8 = 0;
    D_8009C5B0.unkC = 0;
    D_8009C5B0.unk10 = 0;
    D_8009C5B0.unk14 = 0;
    D_8009C5B0.unk18 = 0;
    D_8009C5B0.unk1C = 0;
}

/* sets up the libraries and everything that lives as long as the program */
void func_8002EFA0(void)
{
    ResetCallback();
    SetDispMask(0);
    VSync(0);
    ResetGraph(0);
    func_80027F94();
    D_8009C018 = 0;
    InitGeom();
    func_80074B08();
    DsInit();
    MemCardInit(0);
    MemCardStart();
    PadInitDirect((u8 *) &D_800A7DD8[0], (u8 *) &D_800A7DD8[1]);
    PadStartCom();
    *(const s16 **) PSX_SPAD(0x1F80039C) = D_80018338;
    resetSettings();
    resetStage();
    resetPause();
    resetSelection(&D_800A7C30);
    resetSelection(&D_8009C7D0);
    resetProgress();
    clearResults(&D_800A7AA8);
    func_80035AA4();
    func_80076F88();
    resetC5B0();
    D_8009C024 = *(u32 *) PSX_SPAD(0x1F800000);
    func_8003D0F4();
    func_8003D158();
    D_8009C050 = 0;
    func_80071EC0();
    resetTask();
    D_8009C048.unk0 = 0;
    D_8009C048.unk4 = 0;
    func_80056250(2);
    func_80056138(0);
}

#ifdef PLATFORM_PC
static s32 skipTo; /* the step of the campaign that it starts at, the first time */

#endif
void func_8002F42C(void)
{
    PadState *pad;

    func_8002EFA0();
    func_8002A944();
    func_80067244((s32 *) D_8001226C, 0x11, (s32) &D_801164F8);
#ifdef PLATFORM_PC
    if (psx_setting("skip_intros", 0) == 1)
    {
        setMenuState(-1);
    }
    else if (psx_setting("skip_intros", 0) == 2)
    {
        skipTo = psx_setting("first_step", 0);
        setMode(8);
    }
#endif
    while (1)
    {
        switch (D_8009C5B0.unk0)
        {
        case 0:
            setMode(1);
            break;
        case 1:
            func_8002AA88(0x28, NULL);
            func_8002AFB8();
            break;
        case 2:
            pad = D_8009C590;
            if (!((pad->buttons[0] << 8 | pad->buttons[1]) & 0x800))
            {
                func_8002AA88(0x1C, NULL);
            }
            setMenuState(-1);
            break;
        case 3:
            func_8002AA88(0x27, func_80034BA4);
            func_8002AFB8();
            break;
        case 4:
            func_8002F604();
            break;
        case 5:
            func_8002F748();
            break;
        case 6:
            func_8002CA8C(0);
            if (D_8009C5B0.unk4 != 7)
            {
                setMenuState(-1);
            }
            else
            {
                setMenuState(1);
            }
            break;
        case 7:
            func_8002DC48();
            break;
        case 8:
            func_8002F814();
            break;
        case 9:
            func_8002FC30();
            break;
        case 10:
            func_8002FD8C();
            break;
        case 11:
            func_8002FE54();
            break;
        case 12:
            func_8002AA88(0x26, func_80027E68);
            func_8002AFB8();
            setMenuState(1);
            break;
        case 13:
            func_8002FF94();
            break;
        case 14:
            break;
        }
    }
}

s32 D_800124C4 IN_RODATA = 0;

static __inline__ void loadStage(s32 state, s32 stage, void (*func)())
{
    D_800A7940.unk10 = state;
    func_8002AA88(stage, func);
}

void func_8002F604(void)
{
    s32 i;
    s32 last;

    func_8007C1F0(&D_8009C5D0);
    for (i = 0; i < 4; i++)
    {
        void *buffer = func_8007A53C(0x5B6C);

        func_8002ABF8((s32) D_80012310[D_800A7D90.unk4[4]], 0, buffer);
        func_8007C370(buffer);
        func_8007A6BC(buffer);
        D_800A7D90.unk4[4]++;
        if ((u32) D_800A7D90.unk4[4] >= 7)
        {
            D_800A7D90.unk4[4] = 0;
        }
        loadStage(4, D_800A7C30.unk0, func_80024720);
        func_8002E6BC();
        if (D_800A7940.unk14 == 5)
        {
            break;
        }
    }
    func_8007C370(&D_8009C5D0);
    D_8009C5D0.selection.unk0 = 0x29;
    last = D_8009C5B0.unk0;
    D_8009C5B0.unk0 = 3;
    D_8009C5B0.unk8 = -1;
    D_8009C5B0.unkC = 0;
    D_8009C5B0.unk4 = last;
    D_800A7940.unk10 = 7;
}

static __inline__ void setTaskMode(s32 mode)
{
    D_800A7940.unk10 = mode;
}

void func_8002F748(void)
{
    void *buffer;

    func_8007C1F0(&D_8009C5D0);
    buffer = func_8007A53C(0x5B6C);
    func_8002ABF8(D_800A7D90.unk4[3], 0, buffer);
    func_8007C370(buffer);
    func_8007A6BC(buffer);
    setTaskMode(2);
    func_8002AA88(D_800A7C30.unk0, func_80024720);
    func_8002D1E8();
    func_8007C370(&D_8009C5D0);
    D_8009C5D0.selection.unk0 = 0x29;
    setMenuState(4);
    setTaskMode(7);
}

static __inline__ void keepBest(s32 score, s32 level)
{
    Obj_800A7AA8 *results = &D_800A7AA8;

    if (score >= results->best.score)
    {
        results->best.rank = 9;
        results->best.level = level;
        results->best.score = score;
    }
}

static __inline__ s32 hasReplay(s32 stage)
{
    s32 has = 0;

    if ((u32) (stage - 3) < 0x13 || stage == 0x17)
    {
        has = 1;
    }
    return has;
}

static __inline__ void selectStep(s32 index)
{
    D_800A7C30.unk0 = D_8001232C[index].stage;
    D_800A7C30.unk4 = D_800A7D90.unk4[2];
}

/* the whole game, from the first stage to the last */
void func_8002F814(void)
{
    u32 i;
    s32 difficulty;

    D_800A7940.unk10 = 0;
    func_8005627C();
    D_8009C048.unk0 = 0;
    copyConfig(&D_800A7E50, &D_800A7C30.start.config);
    copyConfig(&D_800A7E50, &D_800A7960);
    clearResults(&D_800A7AA8);
#ifdef PLATFORM_PC
    /* the first time, from the zone chosen in the launcher; for tests, with another stage in place of the first zone's */
    D_8001232C[1].stage = psx_setting("first_stage", D_8001232C[1].stage);
    i = skipTo;
    skipTo = 0;
    for (; i < 17; i++)
#else
    for (i = 0; i < 17; i++)
#endif
    {
        switch (D_8001232C[i].kind)
        {
        case 1:
            func_8002AA88(D_8001232C[i].stage, func_80027E68);
            func_8002AFB8();
            break;
        case 9:
            func_8002AA88(D_8001232C[i].stage, func_80024C28);
            func_8002AFB8();
            break;
        case 2:
        case 3:
        case 5:
        case 6:
        case 8:
        case 10:
        case 12:
        case 13:
        case 15:
            selectStep(i);
            func_8002AA88(D_8001232C[i].stage, func_80024720);
            func_8002B678();
            if (D_800A7940.unk1C != 0)
            {
                func_8007C1F0(&D_8009C5D0);
            }
            break;
        case 0:
        case 4:
        case 7:
        case 11:
        case 14:
        case 16:
        case 17:
            if (!((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & 0x800))
            {
                func_8002AA88(D_8001232C[i].stage, NULL);
            }
            D_800A7940.unk14 = 1;
            D_800A7940.unk4 = 1;
            break;
        case 18:
            break;
        }
        if (D_800A7940.unk14 == 0)
        {
            printf(D_800123B4);
            continue;
        }
        if (D_800A7940.unk14 == 1)
        {
            printf(D_800123C4);
            continue;
        }
        if (D_800A7940.unk14 == 2)
        {
            printf(D_800123D0);
            setMode(7);
            D_800A7940.unk10 = 7;
            break;
        }
        if (D_800A7940.unk14 == 5)
        {
            setMenuState(1);
            D_800A7940.unk10 = 7;
            if (hasReplay(D_8009C7D0.unk0))
            {
                func_8007C370(&D_8009C5D0);
            }
        }
        break;
    }
    if (i == 17)
    {
        difficulty = D_800A7D90.unk4[2];
        if (difficulty != 1)
        {
            if (difficulty == 0)
            {
                D_800A7E40.unk8 = 1;
            }
        }
        else
        {
            D_800A7E40.unkC = 1;
        }
        difficulty = D_800A7EE0.index;
        keepBest(D_8009C048.unk0, difficulty);
        setMode(7);
        D_800A7940.unk10 = 7;
    }
}

s32 D_80012514 IN_RODATA = 0;

JTBL(jtbl_80012518);

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and one copy is extra */
static __inline__ void chooseStage(s32 mode)
{
    copyConfig(&D_800A7E50, &D_800A7C30.start.config);
    copyConfig(&D_800A7C30.start.config, &D_800A7960);
    D_800A7C30.unk0 = D_800A7D90.unk4[0];
    D_800A7C30.unk4 = D_800A7D90.unk4[2];
    func_80056250(mode);
    func_80056138(D_800A7C30.unk4);
}

void func_8002FC30(void)
{
    func_8002AA88(D_800A7D90.unk4[0], func_80024720);
    D_800A7940.unk10 = 1;
    chooseStage(D_800A7D90.unk4[1]);
    D_8009C048.unk0 = 0;
    D_800A7EB8.unkC = D_800A7EB8.unk8;
    func_8002B678();
    if (D_800A7940.unk14 == 4)
    {
        D_800A7940.unk10 = 2;
        func_8002AD70(D_800A7C30.unk0);
        func_8002D1E8();
    }
    setMenuState(3);
    D_800A7940.unk10 = 7;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/game", func_8002FC30);
#endif

static __inline__ s32 isShortStage(s32 id)
{
    s32 result = 0;

    if ((u32) (id - 3) < 0x13 || id == 0x17)
    {
        result = 1;
    }
    return result;
}

void func_8002FD8C(void)
{
    if (!isShortStage(D_800A7C30.unk0))
    {
        setMenuState(2);
    }
    else
    {
        s32 state = 2;

        D_800A7940.unk10 = state;
        func_8002AA88(D_800A7C30.unk0, func_80024720);
        func_8002D1E8();
        setMenuState(state);
        D_800A7940.unk10 = 7;
    }
}

static __inline__ void selectFirst(s32 mode)
{
    copyConfig(&D_800A7E50, &D_800A7C30.start.config);
    copyConfig(&D_800A7C30.start.config, &D_800A7960);
    D_800A7C30.unk0 = 0x16;
    D_800A7C30.unk4 = D_800A7D90.unk4[2];
    func_80056250(mode);
}

void func_8002FE54(void)
{
    func_8007C1F0(&D_8009C5D0);
    loadStage(3, 0x16, func_80027E68);
    selectFirst(0);
    func_80056138(0);
    D_8009C048.unk0 = 0;
    func_8002C13C();
    setMenuState(1);
    D_800A7940.unk10 = 7;
    func_8007C370(&D_8009C5D0);
    D_8009C5D0.selection.unk0 = 0x29;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and one copy is extra */
static __inline__ void openMenu(s32 menu)
{
    s32 last = D_8009C5B0.unk0;

    D_8009C5B0.unk0 = menu;
    D_8009C5B0.unk8 = -1;
    D_8009C5B0.unkC = 0;
    D_8009C5B0.unk4 = last;
}

static __inline__ void loadStageConfig(s32 stage, s32 mode)
{
    copyConfig(&D_800A7E50, &D_800A7C30.start.config);
    copyConfig(&D_800A7C30.start.config, &D_800A7960);
    D_800A7C30.unk0 = stage;
    D_800A7C30.unk4 = D_800A7D90.unk4[2];
    func_80056250(mode);
}

void func_8002FF94(void)
{
    PadState *pad;

    func_800759C0();
    D_800A7940.unk10 = 6;
    pad = &D_8009C590[0];
    for (;;)
    {
        s32 stage = func_80074D84();

        if ((pad->buttons[1] & 3) == 3)
        {
            if (isShortStage(D_800A7C30.unk0))
            {
                func_8002AA88(D_800A7C30.unk0, func_80024720);
                func_8002D1E8();
            }
            continue;
        }
        switch (stage)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 36:
        case 37:
            func_8002AA88(stage, func_80024C28);
            loadStageConfig(stage, D_800A7D90.unk4[1]);
            func_80056138(D_800A7C30.unk4);
            D_8009C048.unk0 = 0;
            func_8002B678();
            break;
        case 35:
            func_8002AA88(stage, func_80024720);
            func_8002B678();
            break;
        case 22:
            func_8002AA88(0x16, func_80024720);
            loadStageConfig(0x16, 0);
            func_80056138(D_800A7C30.unk4);
            D_8009C048.unk0 = 0;
            func_8002C13C();
            break;
        case 39:
            openMenu(3);
            D_800A7940.unk10 = 7;
            return;
        case 40:
            openMenu(1);
            D_800A7940.unk10 = 7;
            D_800A7D90.unk0 = 1;
            D_800A7D90.unk4[0] = 3;
            D_800A7D90.unk4[1] = 0;
            D_800A7D90.unk4[2] = 0;
            D_800A7D90.unk4[3] = 0;
            D_800A7D90.unk4[5] = 0;
            D_800A7D90.unk4[4] = 0;
            D_800A7D90.unk4[6] = 1;
            D_800A7D90.unk4[7] = 1;
            D_800A7D90.stage = 6;
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/game", func_8002FF94);
#endif
