#include "common.h"
#include "loader.h"
#include "globals.h"
#include "math.h"
#include "results.h"
#include "text.h"
#include "helpers.h"
#include "debug.h"

static s32 D_8009C098;

const char D_8001727C[] IN_RODATA = "file read error, [%s]";

const char D_80017294[16] = "error %s : %x\n";

const char D_800172A4[] IN_RODATA = "\\COMMON.OMT;1";

const char D_800172B4[] IN_RODATA = "\\COMMON.OMD;1";

const char D_800172C4[] IN_RODATA = "\\SE_CMN.HD;1";

const char D_800172D4[] IN_RODATA = "\\SE_CMN.BD;1";

void *D_800172E4[3] IN_RODATA = { &D_800172C4, &D_800172D4, 0 };

const char D_800172F0[] IN_RODATA = "\\VIEW.OMT;1";

const char D_800172FC[] IN_RODATA = "\\VIEW.OMD;1";

const char D_80017308[] IN_RODATA = "\\T0\\T0.BIN;1";

const char D_80017318[] IN_RODATA = "\\VIEW.OMT;1";

const char D_80017324[] IN_RODATA = "\\VIEW.OMD;1";

const char D_80017330[] IN_RODATA = "\\T1\\T1.BIN;1";

const char D_80017340[] IN_RODATA = "\\T1\\SE_T1.HD;1";

const char D_80017350[] IN_RODATA = "\\T1\\SE_T1.BD;1";

void *D_80017360[3] IN_RODATA = { &D_80017340, &D_80017350, 0 };

const char D_8001736C[] IN_RODATA = "\\S1\\S1.OMT;1";

const char D_8001737C[] IN_RODATA = "\\S1\\S1.OMD;1";

const char D_8001738C[] IN_RODATA = "\\S1\\S1.BIN;1";

const char D_8001739C[] IN_RODATA = "\\S1\\SE_1ST.HD;1";

const char D_800173AC[] IN_RODATA = "\\S1\\SE_1ST.BD;1";

void *D_800173BC[3] IN_RODATA = { &D_8001739C, &D_800173AC, 0 };

const char D_800173C8[] IN_RODATA = "\\S2\\S2.OMT;1";

const char D_800173D8[] IN_RODATA = "\\S2\\S2.OMD;1";

const char D_800173E8[] IN_RODATA = "\\S2\\S2.BIN;1";

const char D_800173F8[] IN_RODATA = "\\S2\\SE_2ST.HD;1";

const char D_80017408[] IN_RODATA = "\\S2\\SE_2ST.BD;1";

void *D_80017418[3] IN_RODATA = { &D_800173F8, &D_80017408, 0 };

const char D_80017424[] IN_RODATA = "\\S3\\S3.OMT;1";

const char D_80017434[] IN_RODATA = "\\S3\\S3.OMD;1";

const char D_80017444[] IN_RODATA = "\\S3\\S3.BIN;1";

const char D_80017454[] IN_RODATA = "\\S3\\SE_3ST.HD;1";

const char D_80017464[] IN_RODATA = "\\S3\\SE_3ST.BD;1";

void *D_80017474[3] IN_RODATA = { &D_80017454, &D_80017464, 0 };

const char D_80017480[] IN_RODATA = "\\S4\\S4.OMT;1";

const char D_80017490[] IN_RODATA = "\\S4\\S4.OMD;1";

const char D_800174A0[] IN_RODATA = "\\S4\\S4.BIN;1";

const char D_800174B0[] IN_RODATA = "\\S4\\SE_4ST.HD;1";

const char D_800174C0[] IN_RODATA = "\\S4\\SE_4ST.BD;1";

void *D_800174D0[3] IN_RODATA = { &D_800174B0, &D_800174C0, 0 };

const char D_800174DC[] IN_RODATA = "\\S5\\S5.OMT;1";

const char D_800174EC[] IN_RODATA = "\\S5\\S5.OMD;1";

const char D_800174FC[] IN_RODATA = "\\S5\\S5.BIN;1";

const char D_8001750C[] IN_RODATA = "\\S5\\SE_5ST.HD;1";

const char D_8001751C[] IN_RODATA = "\\S5\\SE_5ST.BD;1";

void *D_8001752C[3] IN_RODATA = { &D_8001750C, &D_8001751C, 0 };

const char D_80017538[] IN_RODATA = "\\S6\\S6.OMT;1";

const char D_80017548[] IN_RODATA = "\\S6\\S6.OMD;1";

const char D_80017558[] IN_RODATA = "\\S6\\S6.BIN;1";

const char D_80017568[] IN_RODATA = "\\S6\\SE_6ST.HD;1";

const char D_80017578[] IN_RODATA = "\\S6\\SE_6ST.BD;1";

void *D_80017588[3] IN_RODATA = { &D_80017568, &D_80017578, 0 };

const char D_80017594[] IN_RODATA = "\\S8\\S8.OMT;1";

const char D_800175A4[] IN_RODATA = "\\S8\\S8.OMD;1";

const char D_800175B4[] IN_RODATA = "\\S8\\S8.BIN;1";

const char D_800175C4[] IN_RODATA = "\\S8\\SE_8ST.HD;1";

const char D_800175D4[] IN_RODATA = "\\S8\\SE_8ST.BD;1";

void *D_800175E4[3] IN_RODATA = { &D_800175C4, &D_800175D4, 0 };

const char D_800175F0[] IN_RODATA = "\\S9\\S9.OMT;1";

const char D_80017600[] IN_RODATA = "\\S9\\S9.OMD;1";

const char D_80017610[] IN_RODATA = "\\S9\\S9.BIN;1";

const char D_80017620[] IN_RODATA = "\\S9\\SE_9ST.HD;1";

const char D_80017630[] IN_RODATA = "\\S9\\SE_9ST.BD;1";

void *D_80017640[3] IN_RODATA = { &D_80017620, &D_80017630, 0 };

const char D_8001764C[] IN_RODATA = "\\S10\\S10.OMT;1";

const char D_8001765C[] IN_RODATA = "\\S10\\S10.OMD;1";

const char D_8001766C[] IN_RODATA = "\\S10\\S10.BIN;1";

const char D_8001767C[] IN_RODATA = "\\S10\\SE_10ST.HD;1";

const char D_80017690[] IN_RODATA = "\\S10\\SE_10ST.BD;1";

void *D_800176A4[3] IN_RODATA = { &D_8001767C, &D_80017690, 0 };

const char D_800176B0[] IN_RODATA = "\\U1\\U1.OMT;1";

const char D_800176C0[] IN_RODATA = "\\U1\\U1.OMD;1";

const char D_800176D0[] IN_RODATA = "\\U1\\U1.BIN;1";

const char D_800176E0[] IN_RODATA = "\\U2\\U2.OMT;1";

const char D_800176F0[] IN_RODATA = "\\U2\\U2.OMD;1";

const char D_80017700[] IN_RODATA = "\\U2\\U2.BIN;1";

const char D_80017710[] IN_RODATA = "\\U3\\U3.OMT;1";

const char D_80017720[] IN_RODATA = "\\U3\\U3.OMD;1";

const char D_80017730[] IN_RODATA = "\\U3\\U3.BIN;1";

const char D_80017740[] IN_RODATA = "\\U4\\U4.OMT;1";

const char D_80017750[] IN_RODATA = "\\U4\\U4.OMD;1";

const char D_80017760[] IN_RODATA = "\\U4\\U4.BIN;1";

const char D_80017770[] IN_RODATA = "\\U5\\U5.OMT;1";

const char D_80017780[] IN_RODATA = "\\U5\\U5.OMD;1";

const char D_80017790[] IN_RODATA = "\\U5\\U5.BIN;1";

const char D_800177A0[] IN_RODATA = "\\U6\\U6.OMT;1";

const char D_800177B0[] IN_RODATA = "\\U6\\U6.OMD;1";

const char D_800177C0[] IN_RODATA = "\\U6\\U6.BIN;1";

const char D_800177D0[] IN_RODATA = "\\U7\\U7.OMT;1";

const char D_800177E0[] IN_RODATA = "\\U7\\U7.OMD;1";

const char D_800177F0[] IN_RODATA = "\\U7\\U7.BIN;1";

const char D_80017800[] IN_RODATA = "\\U8\\U8.OMT;1";

const char D_80017810[] IN_RODATA = "\\U8\\U8.OMD;1";

const char D_80017820[] IN_RODATA = "\\U8\\U8.BIN;1";

const char D_80017830[] IN_RODATA = "\\U9\\U9.OMT;1";

const char D_80017840[] IN_RODATA = "\\U9\\U9.OMD;1";

const char D_80017850[] IN_RODATA = "\\U9\\U9.BIN;1";

const char D_80017860[] IN_RODATA = "\\V5\\V5.OMT;1";

const char D_80017870[] IN_RODATA = "\\V5\\V5.OMD;1";

const char D_80017880[] IN_RODATA = "\\V5\\V5.BIN;1";

const char D_80017890[] IN_RODATA = "\\TU\\TU.OMT;1";

const char D_800178A0[] IN_RODATA = "\\TU\\JAPANESE\\TU.OMT;1";

const char D_800178B8[] IN_RODATA = "\\TU\\ENGLISH\\TU.OMT;1";

const char D_800178D0[] IN_RODATA = "\\TU\\FRANCH\\TU.OMT;1";

const char D_800178E4[] IN_RODATA = "\\TU\\GERMAN\\TU.OMT;1";

const char D_800178F8[] IN_RODATA = "\\TU\\ITARY\\TU.OMT;1";

const char D_8001790C[] IN_RODATA = "\\TU\\SPANISH\\TU.OMT;1";

const char D_80017924[] IN_RODATA = "\\TU\\AMERICAN\\TU.OMT;1";

const char D_8001793C[] IN_RODATA = "\\TU\\TU.OMD;1";

const char D_8001794C[] IN_RODATA = "\\TU\\TU.BIN;1";

const char D_8001795C[] IN_RODATA = "\\TU\\TU.HD;1";

const char D_80017968[] IN_RODATA = "\\TU\\TU.BD;1";

const char D_80017974[] IN_RODATA = "\\TU\\TU.SQ;1";

void *D_80017980[3] IN_RODATA = { &D_8001795C, &D_80017968, &D_80017974 };

const char D_8001798C[] IN_RODATA = "\\P2\\P2.OMT;1";

const char D_8001799C[] IN_RODATA = "\\P2\\P2.OMD;1";

const char D_800179AC[] IN_RODATA = "\\P2\\P2.BIN;1";

const char D_800179BC[] IN_RODATA = "\\S2\\SE_2ST.HD;1";

const char D_800179CC[] IN_RODATA = "\\S2\\SE_2ST.BD;1";

void *D_800179DC[3] IN_RODATA = { &D_800179BC, &D_800179CC, 0 };

const char D_800179E8[] IN_RODATA = "\\BRI1\\BRI1.OMT;1";

const char D_800179FC[] IN_RODATA = "\\BRI1\\BRI1.OMD;1";

const char D_80017A10[] IN_RODATA = "\\BRI1\\BRI1.BIN;1";

const char D_80017A24[] IN_RODATA = "\\BRI1\\SE_BRI1.HD;1";

const char D_80017A38[] IN_RODATA = "\\BRI1\\SE_BRI1.BD;1";

void *D_80017A4C[3] IN_RODATA = { &D_80017A24, &D_80017A38, 0 };

const char D_80017A58[] IN_RODATA = "\\BRI2\\BRI2.OMT;1";

const char D_80017A6C[] IN_RODATA = "\\BRI2\\BRI2.OMD;1";

const char D_80017A80[] IN_RODATA = "\\BRI2\\BRI2.BIN;1";

const char D_80017A94[] IN_RODATA = "\\BRI2\\SE_BRI2.HD;1";

const char D_80017AA8[] IN_RODATA = "\\BRI2\\SE_BRI2.BD;1";

void *D_80017ABC[3] IN_RODATA = { &D_80017A94, &D_80017AA8, 0 };

const char D_80017AC8[] IN_RODATA = "\\SOUNDTS\\SOUNDTS.OMT;1";

const char D_80017AE0[] IN_RODATA = "\\SOUNDTS\\SOUNDTS.BIN;1";

const char D_80017AF8[] IN_RODATA = "\\P0\\P0.OMT;1";

const char D_80017B08[] IN_RODATA = "\\P0\\P0.OMD;1";

const char D_80017B18[] IN_RODATA = "\\P0\\P0.BIN;1";

const char D_80017B28[] IN_RODATA = "\\MOVIE\\JAPANESE\\OPEN.OMM;1";

const char D_80017B44[] IN_RODATA = "\\MOVIE\\ENGLISH\\OPEN.OMM;1";

const char D_80017B60[] IN_RODATA = "\\MOVIE\\FRANCH\\OPEN.OMM;1";

const char D_80017B7C[] IN_RODATA = "\\MOVIE\\GERMAN\\OPEN.OMM;1";

const char D_80017B98[] IN_RODATA = "\\MOVIE\\ITARY\\OPEN.OMM;1";

const char D_80017BB0[] IN_RODATA = "\\MOVIE\\SPANISH\\OPEN.OMM;1";

const char D_80017BCC[] IN_RODATA = "\\MOVIE\\AMERICAN\\OPEN.OMM;1";

const char D_80017BE8[] IN_RODATA = "\\MOVIE\\JAPANESE\\END.OMM;1";

const char D_80017C04[] IN_RODATA = "\\MOVIE\\ENGLISH\\END.OMM;1";

const char D_80017C20[] IN_RODATA = "\\MOVIE\\FRANCH\\END.OMM;1";

const char D_80017C38[] IN_RODATA = "\\MOVIE\\GERMAN\\END.OMM;1";

const char D_80017C50[] IN_RODATA = "\\MOVIE\\ITARY\\END.OMM;1";

const char D_80017C68[] IN_RODATA = "\\MOVIE\\SPANISH\\END.OMM;1";

const char D_80017C84[] IN_RODATA = "\\MOVIE\\AMERICAN\\END.OMM;1";

const char D_80017CA0[] IN_RODATA = "\\MOVIE\\MOVIE.BIN;1";

const char D_80017CB4[] IN_RODATA = "\\MOVIE\\MOVIES_J.OMT;1";

const char D_80017CCC[] IN_RODATA = "\\MOVIE\\MOVIES_A.OMT;1";

const char D_80017CE4[] IN_RODATA = "\\MOVIE\\MOVIES_E.OMT;1";

const char D_80017CFC[] IN_RODATA = "\\CARD\\CARD.BIN;1";

const char D_80017D10[] IN_RODATA = "\\TITLE\\TITLE.OMT;1";

const char D_80017D24[] IN_RODATA = "\\VIEW.OMT;1";

const char D_80017D30[] IN_RODATA = "\\VIEW.OMD;1";

const char D_80017D3C[] IN_RODATA = "\\VIEWM\\VIEWM.BIN;1";

const char D_80017D50[] IN_RODATA = "\\G0\\G0.OMT;1";

const char D_80017D60[] IN_RODATA = "\\G0\\G0.OMD;1";

const char D_80017D70[] IN_RODATA = "\\G0\\G0.BIN;1";

const char D_80017D80[] IN_RODATA = "\\G0\\G0.HD;1";

const char D_80017D8C[] IN_RODATA = "\\G0\\G0.BD;1";

void *D_80017D98[3] IN_RODATA = { &D_80017D80, &D_80017D8C, 0 };

const char D_80017DA4[] IN_RODATA = "\\GALLERY\\GALLERY.BIN;1";

const char D_80017DBC[] IN_RODATA = "\\TITLE\\SE_SYS.HD;1";

const char D_80017DD0[] IN_RODATA = "\\TITLE\\SE_SYS.BD;1";

void *D_80017DE4[3] IN_RODATA = { &D_80017DBC, &D_80017DD0, 0 };

const char D_80017DF0[] IN_RODATA = "\\TITLE\\TITLE.OMT;1";

const char D_80017E04[] IN_RODATA = "\\TITLE\\JAPANESE\\TITLE.OMT;1";

const char D_80017E20[] IN_RODATA = "\\TITLE\\ENGLISH\\TITLE.OMT;1";

const char D_80017E3C[] IN_RODATA = "\\TITLE\\FRANCH\\TITLE.OMT;1";

const char D_80017E58[] IN_RODATA = "\\TITLE\\GERMAN\\TITLE.OMT;1";

const char D_80017E74[] IN_RODATA = "\\TITLE\\ITARY\\TITLE.OMT;1";

const char D_80017E90[] IN_RODATA = "\\TITLE\\SPANISH\\TITLE.OMT;1";

const char D_80017EAC[] IN_RODATA = "\\TITLE\\AMERICAN\\TITLE.OMT;1";

const char D_80017EC8[] IN_RODATA = "\\TITLE\\TITLE.BIN;1";

const char D_80017EDC[] IN_RODATA = "\\TITLE\\SE_SYS.HD;1";

const char D_80017EF0[] IN_RODATA = "\\TITLE\\SE_SYS.BD;1";

void *D_80017F04[3] IN_RODATA = { &D_80017EDC, &D_80017EF0, 0 };

const char D_80017F10[] IN_RODATA = "\\LOGO\\LOGO_A.OMT;1";

const char D_80017F24[] IN_RODATA = "\\LOGO\\LOGO.BIN;1";

const char D_80017F38[] IN_RODATA = "\\REPLAY\\REPLAY00.DAT;1";

const char D_80017F50[] IN_RODATA = "\\REPLAY\\REPLAY01.DAT;1";

const char D_80017F68[] IN_RODATA = "\\REPLAY\\REPLAY02.DAT;1";

const char D_80017F80[] IN_RODATA = "\\REPLAY\\REPLAY03.DAT;1";

const char D_80017F98[] IN_RODATA = "\\REPLAY\\REPLAY04.DAT;1";

const char D_80017FB0[] IN_RODATA = "\\REPLAY\\REPLAY05.DAT;1";

const char D_80017FC8[] IN_RODATA = "\\REPLAY\\REPLAY06.DAT;1";

const char D_80017FE0[] IN_RODATA = "\\REPLAY\\REPLAY07.DAT;1";

const char D_80017FF8[] IN_RODATA = "\\REPLAY\\REPLAY08.DAT;1";

const char D_80018010[] IN_RODATA = "\\REPLAY\\REPLAY09.DAT;1";

const char D_80018028[] IN_RODATA = "\\REPLAY\\REPLAY10.DAT;1";

const char D_80018040[] IN_RODATA = "\\REPLAY\\REPLAY11.DAT;1";

const char D_80018058[] IN_RODATA = "\\REPLAY\\REPLAY12.DAT;1";

const char D_80018070[] IN_RODATA = "\\REPLAY\\REPLAY13.DAT;1";

const char D_80018088[] IN_RODATA = "\\REPLAY\\REPLAY14.DAT;1";

const char D_800180A0[] IN_RODATA = "\\REPLAY\\REPLAY15.DAT;1";

const char D_800180B8[] IN_RODATA = "\\REPLAY\\REPLAY16.DAT;1";

const char D_800180D0[] IN_RODATA = "\\REPLAY\\REPLAY17.DAT;1";

const char D_800180E8[] IN_RODATA = "\\REPLAY\\REPLAY18.DAT;1";

const char D_80018100[] IN_RODATA = "\\REPLAY\\REPLAY19.DAT;1";

const char D_80018118[20] = "file loading error\n";

const char D_8001812C[20] = "[%s] reading now.\n";

const char D_80018140[24] = "[%s] reading done.\n";

char *D_80097FC0[41] = {
    0,
    (void *) &D_80017308,
    (void *) &D_80017330,
    (void *) &D_8001738C,
    (void *) &D_800173E8,
    (void *) &D_80017444,
    (void *) &D_800174A0,
    (void *) &D_800174FC,
    (void *) &D_80017558,
    (void *) &D_800175B4,
    (void *) &D_80017610,
    (void *) &D_8001766C,
    (void *) &D_800176D0,
    (void *) &D_80017700,
    (void *) &D_80017730,
    (void *) &D_80017760,
    (void *) &D_80017790,
    (void *) &D_800177C0,
    (void *) &D_800177F0,
    (void *) &D_80017820,
    (void *) &D_80017850,
    (void *) &D_80017880,
    (void *) &D_8001794C,
    (void *) &D_800179AC,
    (void *) &D_80017A10,
    (void *) &D_80017A80,
    (void *) &D_80017AE0,
    (void *) &D_80017B18,
    (void *) &D_80017CA0,
    (void *) &D_80017CA0,
    (void *) &D_80017CA0,
    (void *) &D_80017CA0,
    (void *) &D_80017CA0,
    (void *) &D_80017CA0,
    (void *) &D_80017CA0,
    (void *) &D_80017CFC,
    (void *) &D_80017D3C,
    (void *) &D_80017D70,
    (void *) &D_80017DA4,
    (void *) &D_80017EC8,
    (void *) &D_80017F24,
};

char *D_80098064[7][41] = {
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_800178A0,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CB4,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017E04,
        (void *) &D_80017F10,
    },
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_800178B8,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CE4,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017E20,
        (void *) &D_80017F10,
    },
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_800178D0,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CE4,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017E3C,
        (void *) &D_80017F10,
    },
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_800178E4,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CE4,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017E58,
        (void *) &D_80017F10,
    },
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_800178F8,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CE4,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017E74,
        (void *) &D_80017F10,
    },
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_8001790C,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CE4,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017E90,
        (void *) &D_80017F10,
    },
    {
        (void *) &D_800172A4,
        (void *) &D_800172F0,
        (void *) &D_80017318,
        (void *) &D_8001736C,
        (void *) &D_800173C8,
        (void *) &D_80017424,
        (void *) &D_80017480,
        (void *) &D_800174DC,
        (void *) &D_80017538,
        (void *) &D_80017594,
        (void *) &D_800175F0,
        (void *) &D_8001764C,
        (void *) &D_800176B0,
        (void *) &D_800176E0,
        (void *) &D_80017710,
        (void *) &D_80017740,
        (void *) &D_80017770,
        (void *) &D_800177A0,
        (void *) &D_800177D0,
        (void *) &D_80017800,
        (void *) &D_80017830,
        (void *) &D_80017860,
        (void *) &D_80017924,
        (void *) &D_8001798C,
        (void *) &D_800179E8,
        (void *) &D_80017A58,
        0,
        (void *) &D_80017AF8,
        0,
        0,
        (void *) &D_80017CCC,
        0,
        0,
        0,
        0,
        (void *) &D_80017D10,
        (void *) &D_80017D24,
        (void *) &D_80017D50,
        0,
        (void *) &D_80017EAC,
        (void *) &D_80017F10,
    },
};

SoundFiles *D_800984E0[41] = {
    (void *) &D_800172E4,
    0,
    0,
    (void *) &D_800173BC,
    (void *) &D_80017418,
    (void *) &D_80017474,
    (void *) &D_800174D0,
    (void *) &D_8001752C,
    (void *) &D_80017588,
    (void *) &D_800175E4,
    (void *) &D_80017640,
    (void *) &D_800176A4,
    (void *) &D_800173BC,
    (void *) &D_80017418,
    (void *) &D_80017474,
    (void *) &D_800174D0,
    (void *) &D_8001752C,
    (void *) &D_80017588,
    (void *) &D_800175E4,
    (void *) &D_80017640,
    (void *) &D_800176A4,
    (void *) &D_8001752C,
    (void *) &D_80017980,
    (void *) &D_800179DC,
    (void *) &D_80017A4C,
    (void *) &D_80017ABC,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    (void *) &D_80017D98,
    (void *) &D_80017DE4,
    (void *) &D_80017F04,
    0,
};

char *D_80098584[7][41] = {
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017B28,
        (void *) &D_80017BE8,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017B44,
        (void *) &D_80017C04,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017B60,
        (void *) &D_80017C20,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017B7C,
        (void *) &D_80017C38,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017B98,
        (void *) &D_80017C50,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017BB0,
        (void *) &D_80017C68,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
    {
        (void *) &D_800172B4,
        (void *) &D_800172FC,
        (void *) &D_80017324,
        (void *) &D_8001737C,
        (void *) &D_800173D8,
        (void *) &D_80017434,
        (void *) &D_80017490,
        (void *) &D_800174EC,
        (void *) &D_80017548,
        (void *) &D_800175A4,
        (void *) &D_80017600,
        (void *) &D_8001765C,
        (void *) &D_800176C0,
        (void *) &D_800176F0,
        (void *) &D_80017720,
        (void *) &D_80017750,
        (void *) &D_80017780,
        (void *) &D_800177B0,
        (void *) &D_800177E0,
        (void *) &D_80017810,
        (void *) &D_80017840,
        (void *) &D_80017870,
        (void *) &D_8001793C,
        (void *) &D_8001799C,
        (void *) &D_800179FC,
        (void *) &D_80017A6C,
        0,
        (void *) &D_80017B08,
        (void *) &D_80017BCC,
        (void *) &D_80017C84,
        0,
        0,
        0,
        0,
        0,
        (void *) &D_800172B4,
        (void *) &D_80017D30,
        (void *) &D_80017D60,
        0,
        0,
        0,
    },
};

char *D_80098A00[19] = {
    (void *) &D_80017F38, (void *) &D_80017F50, (void *) &D_80017F68, (void *) &D_80017F80,
    (void *) &D_80017F98, (void *) &D_80017FB0, (void *) &D_80017FC8, (void *) &D_80017FE0,
    (void *) &D_80017FF8, (void *) &D_80018010, (void *) &D_80018028, (void *) &D_80018040,
    (void *) &D_80018058, (void *) &D_80018070, (void *) &D_80018088, (void *) &D_800180A0,
    (void *) &D_800180B8, (void *) &D_800180D0, (void *) &D_800180E8,
};

u_char D_80098A4C[8] IN_DATA = { 0, 1, 255, 255, 255, 255, 0, 0 };

void func_800759CC(void)
{
    switch (D_8010A188.step)
    {
    case 0:
        func_80075AB4();
        break;
    case 1:
        func_80075C6C();
        break;
    case 2:
        func_80075E24();
        break;
    case 3:
        func_80076324();
        break;
    case 4:
        func_80076558();
        break;
    case 5:
        D_8010A188.unk28 = 1;
        break;
    }
    D_8010A188.time++;
    if (D_8010A188.unk18 != 0)
    {
        if (D_8010A188.index != 0)
        {
            func_8003CAE0("ERROR\n");
        }
        printf(D_80018118);
    }
}

JTBL(jtbl_80018170);

static __inline__ void nextStep(void)
{
    D_8010A188.state = 0;
    D_8010A188.step++;
}

void func_80075AB4(void)
{
    if (D_80097FC0[D_8010A188.index] == NULL)
    {
        D_8009C03C = (s32) &D_80120000;
        if (D_8010A188.index == 0)
        {
            D_8010A188.end = &D_80120000;
        }
        else
        {
            D_8010A188.end = &D_80120000;
        }
        nextStep();
        return;
    }
    switch (D_8010A188.state)
    {
    case 0:
        DsReadFile(D_80097FC0[D_8010A188.index], (u_long *) D_8010A188.buffer, 0);
        printf(D_8001812C, D_80097FC0[D_8010A188.index]);
        D_8010A188.name = D_80097FC0[D_8010A188.index];
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 1:
    {
        DslFILE file;
        s32 end;
        s32 left = DsReadSync(D_8010A188.result);

        if (left == 0)
        {
            char *name = D_80097FC0[D_8010A188.index];

            if (DsSearchFile(&file, name) == 0)
            {
                printf(D_80017294, name, file.size);
            }
            D_8010A188.state = 0;
            end = (file.size + (s32) &D_80120000 + 0x10) & ~0xF;
            D_8010A188.end = (void *) end;
            D_8009C03C = end;
            D_8010A188.step++;
#ifdef PLATFORM_PC
            ob_overlay_load(D_80097FC0[D_8010A188.index]);
#endif
            printf(D_80018140, D_80097FC0[D_8010A188.index]);
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state = 0;
        }
        break;
    }
    }
}

void func_80075C6C(void)
{
    if (D_80098064[D_800A7D90.stage][D_8010A188.index] == NULL)
    {
        D_8010A188.state = 0;
        D_8010A188.step++;
        return;
    }
    switch (D_8010A188.state)
    {
    case 0:
        DsReadFile(D_80098064[D_800A7D90.stage][D_8010A188.index], (u_long *) D_8010A188.end, 0);
        printf(D_8001812C, D_80098064[D_800A7D90.stage][D_8010A188.index]);
        D_8010A188.name = D_80098064[D_800A7D90.stage][D_8010A188.index];
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 1:
    {
        s32 left = DsReadSync(D_8010A188.result);

        if (left == 0)
        {
            func_80076894((s32 *) D_8010A188.end);
            D_8010A188.state = 0;
            D_8010A188.step++;
            printf(D_80018140, D_80098064[D_800A7D90.stage][D_8010A188.index]);
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state = 0;
        }
        break;
    }
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and six copies are missing */
static __inline__ void closeBankB(void)
{
    SoundState *snd = &D_800A7C20;

    if (snd->banks[0] != -1)
    {
        func_8008A384(0);
        snd->banks[0] = -1;
    }
}

static __inline__ void closeBank(void)
{
    SoundState *snd = &D_800A7C20;

    if (snd->banks[1] != -1)
    {
        func_8008A384(1);
        snd->banks[1] = -1;
    }
}

static __inline__ void setVolumeOf(s32 i, s16 volume)
{
    if (volume >= 0x80)
    {
        volume = 0x7F;
    }
    func_8008AE1C(D_800A7C20.banks[i], volume);
}

static __inline__ s32 getBankAddress(s32 index)
{
    s32 address = 0x51010;

    if (index == 0)
    {
        address = 0x1010;
    }
    return address;
}

static __inline__ u8 *getBankHeader(s32 index)
{
    s32 offset = 0;

    if (index != 0)
    {
        offset = D_8009C098;
    }
    return offset + D_8010B1B8;
}

void func_80075E24(void)
{
    DslFILE file;
    s32 left;
    s32 bank;

    if (D_800984E0[D_8010A188.index] == NULL)
    {
        goto done;
    }
    switch (D_8010A188.state)
    {
    case 0:
        func_8008A8E0(0, 0);
        func_8008A970(0);
        func_8008AA18(0);
        if (D_8010A188.index == 0)
        {
            closeBankB();
            DsReadFile(D_800984E0[D_8010A188.index]->header, (u_long *) D_8010B1B8, 0);
            printf(D_8001812C, D_800984E0[D_8010A188.index]->header);
        }
        else
        {
            closeBank();
            DsReadFile(D_800984E0[D_8010A188.index]->header, (u_long *) (D_8009C098 + D_8010B1B8), 0);
            printf(D_8001812C, D_800984E0[D_8010A188.index]->header);
        }
        D_8010A188.name = D_800984E0[D_8010A188.index]->header;
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 1:
        left = DsReadSync(D_8010A188.result);
        if (left == 0)
        {
            printf(D_80018140, D_800984E0[D_8010A188.index]->header);
            if (D_8010A188.index == 0)
            {
                char *name = D_800984E0[0]->header;

                if (DsSearchFile(&file, name) == 0)
                {
                    printf(D_80017294, name, file.size);
                }
                D_8009C098 = (file.size + 0x40) & ~0x3F;
            }
            D_8010A188.state++;
            D_8010A188.time = 0;
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state--;
        }
        break;
    case 2:
        DsReadFile(D_800984E0[D_8010A188.index]->body, (u_long *) D_8010A188.end, 0);
        printf(D_8001812C, D_800984E0[D_8010A188.index]->body);
        D_8010A188.name = D_800984E0[D_8010A188.index]->body;
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 3:
        left = DsReadSync(D_8010A188.result);
        if (left == 0)
        {
            printf(D_80018140, D_800984E0[D_8010A188.index]->body);
            D_8010A188.time = 0;
            D_8010A188.state++;
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state--;
        }
        break;
    case 4:
        if (D_800984E0[D_8010A188.index]->songs != NULL)
        {
            DsReadFile(D_800984E0[D_8010A188.index]->songs, (u_long *) D_8010A1B8, 0);
            D_8010A188.name = D_800984E0[D_8010A188.index]->songs;
        }
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 5:
        left = DsReadSync(D_8010A188.result);
        if (left == 0)
        {
            bank = D_8010A188.index != 0;
            if (D_800984E0[D_8010A188.index]->songs != NULL)
            {
                func_800280B4(bank, getBankAddress(D_8010A188.index), (s32) getBankHeader(D_8010A188.index),
                              (s32) D_8010A188.end, (s32) D_8010A1B8);
            }
            else
            {
                func_80028180(bank, getBankAddress(D_8010A188.index), (s32) getBankHeader(D_8010A188.index),
                              (s32) D_8010A188.end);
            }
            setVolumeOf(bank, D_800A7E20.soundVolume);
            goto done;
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state--;
        }
        break;
    }
    return;
done:
    D_8010A188.state = 0;
    D_8010A188.step++;
}
#else
INCLUDE_ASM("asm/nonmatchings/main/loader", func_80075E24);
#endif

void func_80076324(void)
{
    if (D_80098584[D_800A7D90.stage][D_8010A188.index] == NULL)
    {
        D_8010A188.state = 0;
        D_8010A188.step = 5;
        D_8009C07C = (void *) D_8009C03C;
        return;
    }
    if (D_8010A188.index == 0)
    {
        D_8010A188.end = &D_801164F8;
    }
    switch (D_8010A188.state)
    {
    case 0:
        DsReadFile(D_80098584[D_800A7D90.stage][D_8010A188.index], (u_long *) D_8010A188.end, 0);
        printf(D_8001812C, D_80098584[D_800A7D90.stage][D_8010A188.index]);
        D_8010A188.name = D_80098584[D_800A7D90.stage][D_8010A188.index];
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 1:
    {
        DslFILE file;
        s32 size;
        s32 left = DsReadSync(D_8010A188.result);

        if (left == 0)
        {
            char *name = D_80098584[D_800A7D90.stage][D_8010A188.index];

            if (DsSearchFile(&file, name) == 0)
            {
                printf(D_80017294, name, file.size);
            }
            size = file.size;
            D_8009C07C = (void *) (D_8009C03C + size);
            D_8010A188.state++;
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state = 0;
        }
        break;
    }
    case 2:
        D_8010A188.step = 5;
        D_8010A188.state = 0;
        printf(D_80018140, D_80098584[D_800A7D90.stage][D_8010A188.index]);
        break;
    }
}

void func_80076558(void)
{
    if (D_80098A00[D_8010A188.index] == NULL)
    {
        D_8010A188.state = 0;
        D_8010A188.step = 5;
        return;
    }
    switch (D_8010A188.state)
    {
    case 0:
        DsReadFile(D_80098A00[D_8010A188.index], (u_long *) D_8010A188.end, 0);
        printf(D_8001812C, D_80098A00[D_8010A188.index]);
        D_8010A188.name = D_80098A00[D_8010A188.index];
        D_8010A188.state++;
        D_8010A188.time = 0;
        break;
    case 1:
    {
        s32 left = DsReadSync(D_8010A188.result);

        if (left == 0)
        {
            D_8010A188.state++;
        }
        else if (left < 0 || D_8010A188.time >= 0xE10)
        {
            D_8010A188.state = 0;
        }
        break;
    }
    case 2:
        D_8010A188.step = 5;
        D_8010A188.state = 0;
        printf(D_80018140, D_80098A00[D_8010A188.index]);
        break;
    }
}

static __inline__ void restartLoad(s32 index, void *buffer)
{
    D_8010A188.index = index;
    D_8010A188.step = 0;
    D_8010A188.state = 0;
    D_8010A188.buffer = NULL;
    D_8010A188.end = buffer;
    D_8010A188.time = 0;
    D_8010A188.unk18 = 0;
    D_8010A188.name = NULL;
    D_8010A188.unk28 = 0;
    D_8010A188.unk2C = index;
}

void func_800766A8(void)
{
    restartLoad(0, &D_80120000);
    D_8009C098 = 0;
}

static __inline__ void startLoad(s32 index, void *buffer)
{
    D_8010A188.index = index;
    D_8010A188.step = 0;
    D_8010A188.state = 0;
    D_8010A188.buffer = buffer;
    D_8010A188.end = NULL;
    D_8010A188.time = 0;
    D_8010A188.unk18 = 0;
    D_8010A188.name = NULL;
    D_8010A188.unk28 = 0;
    D_8010A188.unk2C = index;
}

void func_800766EC(s32 arg0)
{
    startLoad(arg0, &D_80120000);
}

s32 func_80076728(void)
{
    return D_8010A188.unk28;
}

s32 func_80076738(void)
{
    return D_8010A188.unk2C;
}

s32 func_80076748(void)
{
    return 0;
}

void func_80076750(s32 arg0, s32 arg1)
{
    D_8010A188.index = arg0;
    D_8010A188.step = 4;
    D_8010A188.state = 0;
    D_8010A188.buffer = 0;
    D_8010A188.end = (void *) arg1;
    D_8010A188.time = 0;
    D_8010A188.name = 0;
    D_8010A188.unk28 = 0;
}

u_long *func_80076780(u_long *arg0)
{
    TimFile tim;

    tim.id = arg0[0];
    tim.mode = arg0[1];
    tim.clutSize = arg0[2];
    if (tim.clutSize > 4)
    {
        tim.clutRect = (RECT *) &arg0[3];
        tim.clut = &arg0[5];
        LoadImage(tim.clutRect, tim.clut);
    }
    else
    {
        tim.clutRect = 0;
        tim.clut = 0;
    }
    tim.imageSize = arg0[tim.clutSize / 4 + 2];
    if (tim.imageSize > 4)
    {
        tim.imageRect = (RECT *) &arg0[tim.clutSize / 4 + 3];
        tim.image = &arg0[tim.clutSize / 4 + 5];
        LoadImage(tim.imageRect, tim.image);
    }
    else
    {
        tim.imageRect = 0;
        tim.image = 0;
    }
    DrawSync(0);
    return &arg0[tim.clutSize / 4 + 2 + tim.imageSize / 4];
}

void func_80076894(s32 *arg0)
{
    u_long *p = (u_long *) (arg0 + 1);
    s32 i;

    for (i = 0; i < *arg0; i++)
    {
        p = func_80076780(p);
    }
}

static __inline__ void setMusicVolume(s32 volume)
{
    DslATV mix;

    mix.val0 = volume;
    mix.val1 = 0;
    mix.val2 = volume;
    mix.val3 = 0;
    DsMix(&mix);
}

void func_800768F0(void)
{
    CdMusic *cd = &D_8010F1B8;
    s32 i;

    DsReset();
    cd->unk0 = 0;
    cd->file.pos.minute = 0;
    cd->file.pos.second = 0;
    cd->file.pos.sector = 0;
    cd->file.pos.track = 0;
    cd->file.size = 0;
    for (i = 0; i < 16; i++)
    {
        cd->file.name[i] = 0;
    }
    cd->unk1C[0] = 0;
    cd->unk1C[1] = 0;
    cd->unk1E = 0;
    cd->mode = 0xC8;
    cd->unk24 = 0;
    cd->unk28 = 0;
    cd->unk2C = 0;
    cd->unk30 = 0;
    cd->unk40 = 0;
    DsCommand(9, 0, 0, -1);
    setMusicVolume(D_800A7E70.unk0);
}

void func_800769A4(void)
{
    D_8010F1B8.unk0 = 0;
}

void func_800769B0(void)
{
    D_8010F1B8.unk40 = 1;
}

static __inline__ void setVolume(s32 level)
{
    CdlATV volume;

    volume.val0 = level;
    volume.val1 = 0;
    volume.val2 = level;
    volume.val3 = 0;
    DsMix((DslATV *) &volume);
}

static __inline__ void playFile(CdMusic *music, char *name, s32 channel, s32 length, s32 arg3)
{
    CdMusic *cd = music;
    s32 pos;

    if (name != NULL && cd->unk40 == 0)
    {
        if (DsSearchFile(&cd->file, name) == 0)
        {
            DsCommand(9, 0, 0, -1);
        }
        else
        {
            setVolume(D_800A7E70.unk0);
            cd->unk0 = 1;
            cd->unk1C[0] = 1;
            cd->unk1C[1] = channel;
            cd->unk24 = arg3;
            cd->unk28 = 0;
            cd->unk2C = 0;
            cd->unk30 = 0;
            pos = DsPosToInt(&cd->file.pos);
            cd->unk34 = pos;
            cd->unk38 = pos + length;
            cd->unk3C = pos;
            func_80076D28();
        }
    }
}

void func_800769C0(const char *name, s32 channel, s32 length, s32 arg3)
{
    playFile(&D_8010F1B8, (char *) name, channel, length, arg3);
}

static __inline__ void seekFile(CdMusic *music, char *name, s32 channel, s32 length, s32 arg3)
{
    CdMusic *cd = music;
    s32 pos;

    if (name != NULL && cd->unk40 == 0)
    {
        cd->unk0 = 0;
        if (DsSearchFile(&cd->file, name) == 0)
        {
            DsCommand(9, 0, 0, -1);
        }
        else
        {
            cd->unk1C[0] = 1;
            cd->unk1C[1] = channel;
            cd->unk24 = arg3;
            cd->unk28 = 0;
            cd->unk2C = 0;
            cd->unk30 = 0;
            pos = DsPosToInt(&cd->file.pos);
            cd->unk34 = pos;
            cd->unk38 = pos + length;
            cd->unk3C = pos;
            DsCommand(0xD, cd->unk1C, 0, -1);
            DsPacket(cd->mode, &cd->file.pos, 0x15, 0, -1);
        }
    }
}

void func_80076ABC(const char *name, s32 channel, s32 length, s32 arg3)
{
    seekFile(&D_8010F1B8, (char *) name, channel, length, arg3);
}

void func_80076BBC(void)
{
    DslATV vol;
    s32 volume;

    if (D_8010F1B8.unk40 == 0)
    {
        D_8010F1B8.unk0 = 1;
        D_8010F1B8.unk2C = 0;
        volume = D_800A7E70.unk0;
        vol.val0 = volume;
        vol.val1 = 0;
        vol.val2 = volume;
        vol.val3 = 0;
        DsMix(&vol);
        DsCommand(0x1B, 0, 0, -1);
    }
}

void func_80076C28(void)
{
    CdMusic *cd = &D_8010F1B8;

    if (cd->unk0 != 0)
    {
        switch (cd->unk2C)
        {
        case 0:
            cd->unk2C = 1;
            cd->unk30 = 0x3C;
        case 1:
            if (--cd->unk30 < 0)
            {
                DsCommand(0x11, 0, (DslCB) func_80076D90, 0);
                DsCommand(1, 0, (DslCB) func_80076E34, 0);
                cd->unk2C--;
            }
            break;
        }
    }
}

void func_80076CD4(void)
{
    DslATV vol;

    vol.val0 = 0;
    vol.val1 = 0;
    vol.val2 = 0;
    vol.val3 = 0;
    DsMix(&vol);
    DsFlush();
    D_8010F1B8.unk0 = 0;
    DsCommand(9, 0, 0, -1);
}

void func_80076D28(void)
{
    CdMusic *music = &D_8010F1B8;

    DsCommand(0xD, music->unk1C, 0, -1);
    DsPacket(music->mode, &music->file.pos, 0x1B, 0, -1);
    music->unk3C = music->unk34;
    music->unk28++;
}

void func_80076D90(u8 arg0, u8 *arg1)
{
    CdMusic *cd = &D_8010F1B8;
    s32 pos;

    if (arg0 == 2)
    {
        pos = DsPosToInt((DslLOC *) (arg1 + 5));
        if (pos > 0)
        {
            cd->unk3C = pos;
            if (cd->unk38 < pos || pos < cd->unk34 - 300)
            {
                if (cd->unk24 != 0)
                {
                    func_80076D28();
                }
                else
                {
                    func_80076CD4();
                    cd->unk0 = 0;
                }
            }
        }
    }
}

void func_80076E34(u8 arg0, u8 *arg1)
{
    if (arg0 == 2 && (arg1[0] & 0xE0) == 0)
    {
        printf("retryig XA play [%x]\n", arg1[0]);
        func_80076D28();
    }
}

void func_80076E80(void)
{
    Obj_8010A100 *pad;
    s32 port;
    s32 state;

    for (port = 0; port < 0x20; port += 0x10)
    {
        pad = &(&D_8010A100)[port >> 4];
        state = PadGetState(port);
        if (pad->unk8[0] == 0)
        {
            pad->active[0] = 0;
        }
        else
        {
            pad->unk8[0]--;
        }
        if (pad->unk8[1] == 0)
        {
            pad->active[1] = 0;
        }
        else
        {
            pad->unk8[1]--;
        }
        if (state == 0)
        {
            break;
        }
        if (state == 1)
        {
            pad->active[2] = 0;
        }
        if (pad->active[2] == 0)
        {
            PadSetAct(port, pad->active, 2);
            if (state == 2 || (state == 6 && PadSetActAlign(port, D_80098A4C) != 0))
            {
                pad->active[2] = 1;
            }
        }
    }
}

void func_80076F88(void)
{
    PadConfig *config = &D_800A7960;
    s32 i;
    s32 j;

    D_800A7960.unk0 = 0;
    config->unk8 = 0xC0;
    config->unkC = 0x30;
    config->unk10 = 4;
    config->unk14 = 8;
    config->unk18 = 1;
    config->unk4 = 0;
    config->unk1C = 2;
    for (i = 0; i < 2; i++)
    {
        (&D_8010A100)[i].active[0] = 0;
        (&D_8010A100)[i].active[1] = 0;
        (&D_8010A100)[i].active[2] = 0;
        (&D_8010A100)[i].active[3] = 1;
    }
    D_8009C014 = 1;
    for (j = 0; j < 2; j++)
    {
        bzero((u8 *) &((PadState *) &D_8010A048)[j], sizeof(PadState));
        bzero((u8 *) &D_8010A120[j], sizeof(PadState));
        bzero((u8 *) &D_8009C590[j], sizeof(PadState));
        bzero((u8 *) &D_8009C5A0[j], sizeof(PadState));
    }
    func_80077994(0);
}

static __inline__ void resetVibration(void)
{
    Obj_8010A100 *pads = &D_8010A100;
    s32 i;

    for (i = 0; i < 2; i++)
    {
        pads[i].active[0] = 0;
        pads[i].active[1] = 0;
        pads[i].active[2] = 0;
        pads[i].active[3] = 1;
    }
}

void func_800770B8(void)
{
    D_800A7960.unk0 = 0;
    D_800A7960.unk8 = 0xC0;
    D_800A7960.unkC = 0x30;
    D_800A7960.unk10 = 4;
    D_800A7960.unk14 = 8;
    D_800A7960.unk18 = 1;
    D_800A7960.unk4 = 0;
    D_800A7960.unk1C = 2;
    resetVibration();
    D_8009C014 = 1;
}

void func_8007713C(s32 arg0)
{
    PadState *before = (PadState *) &D_8009C5A0;
    PadState *now = (PadState *) &D_8009C590;
    PadState *sticks = D_8010A120;
    PadState *pads = (PadState *) &D_8010A048;
    s32 i;

    for (i = 0; i < 2; i++)
    {
        bzero((u8 *) &pads[i], 8);
        bzero((u8 *) &sticks[i], 8);
        bzero((u8 *) &now[i], 8);
        bzero((u8 *) &before[i], 8);
    }
    func_80077994(arg0);
}

void func_800771FC(void)
{
    D_8010A048.active[4] = 0;
    D_8010A048.active[5] = 0;
    func_80077528();
}

static __inline__ void copyBytes(u8 *in, u8 *out)
{
    out[0] = in[0];
    out[1] = in[1];
    out[2] = in[2];
    out[3] = in[3];
    out[4] = in[4];
    out[5] = in[5];
    out[6] = in[6];
    out[7] = in[7];
}

s32 func_80077228(void)
{
    s32 result;

    copyBytes(D_8010A048.active, (u8 *) &D_8010A120[0]);
    result = func_800772F4();
    if (result == 0)
    {
        func_80077994(1);
        D_800A7940.unk6 = 1;
    }
    return result;
}

void func_800772BC(void)
{
    Obj_8010A100 *pads = &D_8010A100;
    s32 i;

    for (i = 0; i < 2; i++)
    {
        pads[i].active[0] = 0;
        pads[i].active[1] = 0;
        pads[i].active[2] = 0;
        pads[i].active[3] = 1;
    }
}

s32 func_800772F4(void)
{
    u8 *p = D_800A7980.data + D_800A7980.pos;
    s32 mask;

    if (p[0] == 0xFF && p[1] == 0xFF && p[2] == 0xFF && p[3] == 0xFF && D_800A7980.ended == 0)
    {
        return 0;
    }
    D_800A7980.frames++;
    mask = *p;
    if (mask != 0 && D_800A7980.ended == 0)
    {
        p++;
        if (mask & 1)
        {
            D_8010A048.active[0] = *p++;
        }
        if (mask & 2)
        {
            D_8010A048.active[1] = *p++;
        }
        if (mask & 4)
        {
            D_8010A048.active[2] = *p++;
        }
        if (mask & 8)
        {
            D_8010A048.active[3] = *p++;
        }
        if (mask & 0x10)
        {
            D_8010A048.active[4] = *p++;
        }
        if (mask & 0x20)
        {
            D_8010A048.active[5] = *p++;
        }
        if (mask & 0x40)
        {
            D_8010A048.active[6] = *p++;
        }
        if (mask & 0x80)
        {
            D_8010A048.active[7] = *p++;
        }
        D_800A7980.ended = 0;
    }
    else if (D_800A7980.ended != 0)
    {
        D_800A7980.ended--;
    }
    else
    {
        s32 count;

        p++;
        count = *p++;
        if (count & 0x80)
        {
            count = (count & 0x7F) << 8 | *p++;
            if (count & 0x4000)
            {
                count = (count & 0x3FFF) << 8 | *p++;
                if (count & 0x200000)
                {
                    count = (count & 0x1FFFFF) << 8 | *p++;
                }
            }
        }
        D_800A7980.ended = --count;
    }
    D_800A7980.pos = p - D_800A7980.data;
    return 1;
}

static __inline__ void saveLast(u8 *last, u8 *now)
{
    last[0] = now[0];
    last[1] = now[1];
    last[2] = now[2];
    last[3] = now[3];
    last[4] = now[4];
    last[5] = now[5];
    last[6] = now[6];
    last[7] = now[7];
}

#define HEAD (((RecordHead *) last)[-1])

static __inline__ void endRecord(u8 *last, u8 *p)
{
    s32 i;

    if (D_800A7980.unk20 != 0)
    {
        p = func_80077908(p);
    }
    HEAD.active = 0;
    for (i = 0; i < 4; i++)
    {
        *p++ = 0xFF;
    }
    D_800A7980.pos = p - D_800A7980.data;
}

s32 func_80077528(void)
{
    u8 mask = 0;
    u8 *last = D_800A7980.last;
    u8 *p = HEAD.data + HEAD.pos;

    if (HEAD.active == 0)
    {
        return 0;
    }
    if (HEAD.pos >= HEAD.size)
    {
        endRecord(last, p);
        return 0;
    }
    ((RecordState *) last)->frames++;
    if (HEAD.pos == 0)
    {
        switch (D_8010A048.active[1] >> 4)
        {
        case 2:
        case 5:
        case 7:
            mask = 0xFF;
            break;
        case 4:
            mask = 0xF;
            break;
        }
        saveLast(D_800A7980.last, D_8010A048.active);
    }
    else
    {
        if (D_8010A048.active[0] != last[0])
        {
            mask |= 0x1;
            last[0] = D_8010A048.active[0];
        }
        if (D_8010A048.active[1] != last[1])
        {
            mask |= 0x2;
            last[1] = D_8010A048.active[1];
        }
        if (D_8010A048.active[2] != last[2])
        {
            mask |= 0x4;
            last[2] = D_8010A048.active[2];
        }
        if (D_8010A048.active[3] != last[3])
        {
            mask |= 0x8;
            last[3] = D_8010A048.active[3];
        }
        if (D_8010A048.active[4] != last[4])
        {
            mask |= 0x10;
            last[4] = D_8010A048.active[4];
        }
        if (D_8010A048.active[5] != last[5])
        {
            mask |= 0x20;
            last[5] = D_8010A048.active[5];
        }
        if (D_8010A048.active[6] != last[6])
        {
            mask |= 0x40;
            last[6] = D_8010A048.active[6];
        }
        if (D_8010A048.active[7] != last[7])
        {
            mask |= 0x80;
            last[7] = D_8010A048.active[7];
        }
    }
    if (mask != 0)
    {
        if (D_800A7980.unk20 != 0)
        {
            p = func_80077908(p);
        }
        *p++ = mask;
        if (mask & 0x1)
        {
            *p++ = D_8010A048.active[0];
        }
        if (mask & 0x2)
        {
            *p++ = D_8010A048.active[1];
        }
        if (mask & 0x4)
        {
            *p++ = D_8010A048.active[2];
        }
        if (mask & 0x8)
        {
            *p++ = D_8010A048.active[3];
        }
        if (mask & 0x10)
        {
            *p++ = D_8010A048.active[4];
        }
        if (mask & 0x20)
        {
            *p++ = D_8010A048.active[5];
        }
        if (mask & 0x40)
        {
            *p++ = D_8010A048.active[6];
        }
        if (mask & 0x80)
        {
            *p++ = D_8010A048.active[7];
        }
        D_800A7980.pos = p - D_800A7980.data;
    }
    else if (D_800A7980.unk20 <= 0x1EFFFFFF)
    {
        D_800A7980.unk20++;
    }
    else
    {
        s32 count = D_800A7980.unk20;

        *p++ = mask;
        *p++ = ((u32) count >> 24) | 0xE0;
        *p++ = count >> 16;
        *p++ = count >> 8;
        *p++ = count;
    }
    return 1;
}

/* writes how many frames the buttons stayed as they are, in as few bytes as it takes */
u8 *func_80077908(u8 *arg0)
{
    s32 count = D_800A79A0.count;

    *arg0++ = 0;
    if (count < 0x80)
    {
        *arg0++ = count;
    }
    else if (count < 0x4000)
    {
        *arg0++ = (count | 0x8000) >> 8;
        *arg0++ = count;
    }
    else if (count <= 0x1FFFFF)
    {
        *arg0++ = (count >> 16) | 0xC0;
        *arg0++ = count >> 8;
        *arg0++ = count;
    }
    else
    {
        *arg0++ = ((u32) count >> 24) | 0xE0;
        *arg0++ = count >> 16;
        *arg0++ = count >> 8;
        *arg0++ = count;
    }
    D_800A79A0.count = 0;
    return arg0;
}

void func_80077994(s32 arg0)
{
    D_800A7980.size = 0x57F4;
    D_800A7980.pos = 0;
    D_800A7980.data = D_800A2140;
    D_800A7980.unk20 = 0;
    D_800A7980.ended = 0;
    D_800A7980.frames = 0;
    if (arg0 == 0)
    {
        D_800A7980.active = 1;
        memset(D_800A7980.last, 0, 8);
    }
    else
    {
        D_800A7980.active = 0;
    }
}

void func_80077A00(void)
{
    u8 *p = D_800A7980.data + D_800A7980.pos;
    s32 i;

    if (D_800A7980.unk20 != 0)
    {
        p = func_80077908(p);
    }
    D_800A7980.active = 0;
    for (i = 0; i < 4; i++)
    {
        *p++ = 0xFF;
    }
    D_800A7980.pos = p - D_800A7980.data;
}

void func_80077A7C(void)
{
    s32 minutes = D_800A7980.frames / 1800;
    s32 seconds = D_800A7980.frames / 30 - minutes * 60;

    func_8003CAE0("press: data %d / %d time %d:%2d\n", D_800A7980.pos, D_800A7980.size, minutes, seconds);
}
