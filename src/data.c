/* The main EXE: the game's .rodata before the first jump table and its .data, in address order. */
#include "common.h"
#include "main.h"

extern u8 D_80017184[];
extern u8 D_80017190[];
extern u8 D_8001719C[];
extern u8 D_800171A8[];
extern u8 D_800171B4[];
extern u8 D_800171C4[];
extern u8 D_800171D4[];
extern u8 D_800171E4[];
extern u8 D_800171F0[];
extern u8 D_800171FC[];
extern u8 D_80017208[];
extern u8 D_80017214[];
extern u8 D_800172A4[];
extern u8 D_800172B4[];
extern u8 D_800172E4[];
extern u8 D_800172F0[];
extern u8 D_800172FC[];
extern u8 D_80017308[];
extern u8 D_80017318[];
extern u8 D_80017324[];
extern u8 D_80017330[];
extern u8 D_8001736C[];
extern u8 D_8001737C[];
extern u8 D_8001738C[];
extern u8 D_800173BC[];
extern u8 D_800173C8[];
extern u8 D_800173D8[];
extern u8 D_800173E8[];
extern u8 D_80017418[];
extern u8 D_80017424[];
extern u8 D_80017434[];
extern u8 D_80017444[];
extern u8 D_80017474[];
extern u8 D_80017480[];
extern u8 D_80017490[];
extern u8 D_800174A0[];
extern u8 D_800174D0[];
extern u8 D_800174DC[];
extern u8 D_800174EC[];
extern u8 D_800174FC[];
extern u8 D_8001752C[];
extern u8 D_80017538[];
extern u8 D_80017548[];
extern u8 D_80017558[];
extern u8 D_80017588[];
extern u8 D_80017594[];
extern u8 D_800175A4[];
extern u8 D_800175B4[];
extern u8 D_800175E4[];
extern u8 D_800175F0[];
extern u8 D_80017600[];
extern u8 D_80017610[];
extern u8 D_80017640[];
extern u8 D_8001764C[];
extern u8 D_8001765C[];
extern u8 D_8001766C[];
extern u8 D_800176A4[];
extern u8 D_800176B0[];
extern u8 D_800176C0[];
extern u8 D_800176D0[];
extern u8 D_800176E0[];
extern u8 D_800176F0[];
extern u8 D_80017700[];
extern u8 D_80017710[];
extern u8 D_80017720[];
extern u8 D_80017730[];
extern u8 D_80017740[];
extern u8 D_80017750[];
extern u8 D_80017760[];
extern u8 D_80017770[];
extern u8 D_80017780[];
extern u8 D_80017790[];
extern u8 D_800177A0[];
extern u8 D_800177B0[];
extern u8 D_800177C0[];
extern u8 D_800177D0[];
extern u8 D_800177E0[];
extern u8 D_800177F0[];
extern u8 D_80017800[];
extern u8 D_80017810[];
extern u8 D_80017820[];
extern u8 D_80017830[];
extern u8 D_80017840[];
extern u8 D_80017850[];
extern u8 D_80017860[];
extern u8 D_80017870[];
extern u8 D_80017880[];
extern u8 D_800178A0[];
extern u8 D_800178B8[];
extern u8 D_800178D0[];
extern u8 D_800178E4[];
extern u8 D_800178F8[];
extern u8 D_8001790C[];
extern u8 D_80017924[];
extern u8 D_8001793C[];
extern u8 D_8001794C[];
extern u8 D_80017980[];
extern u8 D_8001798C[];
extern u8 D_8001799C[];
extern u8 D_800179AC[];
extern u8 D_800179DC[];
extern u8 D_800179E8[];
extern u8 D_800179FC[];
extern u8 D_80017A10[];
extern u8 D_80017A4C[];
extern u8 D_80017A58[];
extern u8 D_80017A6C[];
extern u8 D_80017A80[];
extern u8 D_80017ABC[];
extern u8 D_80017AE0[];
extern u8 D_80017AF8[];
extern u8 D_80017B08[];
extern u8 D_80017B18[];
extern u8 D_80017B28[];
extern u8 D_80017B44[];
extern u8 D_80017B60[];
extern u8 D_80017B7C[];
extern u8 D_80017B98[];
extern u8 D_80017BB0[];
extern u8 D_80017BCC[];
extern u8 D_80017BE8[];
extern u8 D_80017C04[];
extern u8 D_80017C20[];
extern u8 D_80017C38[];
extern u8 D_80017C50[];
extern u8 D_80017C68[];
extern u8 D_80017C84[];
extern u8 D_80017CA0[];
extern u8 D_80017CB4[];
extern u8 D_80017CCC[];
extern u8 D_80017CE4[];
extern u8 D_80017CFC[];
extern u8 D_80017D10[];
extern u8 D_80017D24[];
extern u8 D_80017D30[];
extern u8 D_80017D3C[];
extern u8 D_80017D50[];
extern u8 D_80017D60[];
extern u8 D_80017D70[];
extern u8 D_80017D98[];
extern u8 D_80017DA4[];
extern u8 D_80017DE4[];
extern u8 D_80017E04[];
extern u8 D_80017E20[];
extern u8 D_80017E3C[];
extern u8 D_80017E58[];
extern u8 D_80017E74[];
extern u8 D_80017E90[];
extern u8 D_80017EAC[];
extern u8 D_80017EC8[];
extern u8 D_80017F04[];
extern u8 D_80017F10[];
extern u8 D_80017F24[];
extern u8 D_80017F38[];
extern u8 D_80017F50[];
extern u8 D_80017F68[];
extern u8 D_80017F80[];
extern u8 D_80017F98[];
extern u8 D_80017FB0[];
extern u8 D_80017FC8[];
extern u8 D_80017FE0[];
extern u8 D_80017FF8[];
extern u8 D_80018010[];
extern u8 D_80018028[];
extern u8 D_80018040[];
extern u8 D_80018058[];
extern u8 D_80018070[];
extern u8 D_80018088[];
extern u8 D_800180A0[];
extern u8 D_800180B8[];
extern u8 D_800180D0[];
extern u8 D_800180E8[];
extern u8 D_8009B2D4[];
extern u8 D_8009B2DC[];
extern u8 D_8009B2E4[];
extern u8 D_8009B2EC[];
extern u8 D_8009B2F4[];
extern u8 D_8009B2FC[];
extern u8 D_8009B304[];
extern u8 D_8009B30C[];
extern u8 D_8009B314[];
extern u8 D_8009B31C[];
extern u8 D_8009B324[];
extern u8 D_8009B32C[];
extern u8 D_8009B334[];
extern u8 D_8009B33C[];
extern u8 D_8009B344[];
extern u8 D_8009B34C[];
extern u8 D_8009B354[];
extern u8 D_8009B35C[];
extern u8 D_8009B364[];
extern u8 D_8009B36C[];
extern u8 D_8009B374[];
extern u8 D_8009B37C[];
extern u8 D_8009B384[];
extern u8 D_8009B38C[];
extern u8 D_8009B394[];
extern u8 D_8009B39C[];
extern u8 D_8009B3A4[];
extern u8 D_8009B3AC[];
extern u8 D_8009B3B4[];
extern u8 D_8009B3BC[];
extern u8 D_8009B3C4[];
extern u8 D_8009B3CC[];
extern u8 D_8009B3D4[];
extern u8 D_8009B3DC[];
extern u8 D_8009B3E4[];
extern u8 D_8009B3EC[];
extern u8 D_8009B3F0[];
extern u8 D_8009B3F4[];
extern u8 D_8009B3F8[];
extern u8 D_8009B3FC[];
extern u8 D_8009B400[];
extern u8 D_8009B404[];
extern u8 D_8009B408[];
extern u8 D_8009B40C[];
extern u8 D_8009B410[];
extern u8 D_8009B414[];
extern u8 D_8009B418[];
extern u8 D_8009B41C[];
extern u8 D_8009B420[];
extern u8 D_8009B424[];
extern u8 D_8009B428[];
extern u8 D_8009B42C[];
extern u8 D_8009B430[];
extern u8 D_8009B434[];
extern u8 D_8009B438[];
extern u8 D_8009B43C[];
extern u8 D_8009B440[];
extern u8 D_8009B444[];
extern u8 D_8009B448[];
extern u8 D_8009B44C[];
extern u8 D_8009B450[];
extern u8 D_8009B454[];
extern u8 D_8009B458[];
extern u8 D_8009B45C[];
extern u8 D_8009B460[];
extern u8 D_8009B464[];
extern u8 D_8009B468[];
extern u8 D_8009B46C[];
extern u8 D_8009B470[];
extern u8 D_8009B474[];
extern u8 D_8009B478[];
extern u8 D_8009B47C[];
extern u8 D_8009B480[];
extern u8 D_8009B484[];
extern u8 D_8009B488[];
extern u8 D_8009B48C[];
extern u8 D_8009B494[];
extern u8 D_8009B498[];
extern u8 D_8009B4A0[];
extern u8 D_8009B4A8[];
extern u8 D_8009B4B0[];
extern u8 D_8009B4B4[];
extern u8 D_8009B4B8[];
extern u8 D_8009B4BC[];
extern u8 D_8009B4C0[];
extern u8 D_8009B4C4[];
extern u8 D_8009B4C8[];
extern u8 D_8009B4CC[];
extern u8 D_8009B4D0[];
extern u8 D_8009B4D4[];
extern u8 D_8009B4D8[];
extern u8 D_8009B4E0[];
extern u8 D_8009B4E8[];
extern u8 D_8009B4F0[];
extern u8 D_8009B4F8[];
extern u8 D_8009B500[];
extern u8 D_8009B508[];
extern u8 D_8009B510[];
extern u8 D_8009B518[];
extern u8 D_8009B520[];
extern u8 D_8009B528[];
extern u8 D_8009B52C[];
extern u8 D_8009B534[];
extern u8 D_8009B53C[];
extern u8 D_8009B544[];
extern u8 D_8009B54C[];
extern u8 D_8009B554[];
extern u8 D_8009B55C[];
extern u8 D_8009B564[];
extern u8 D_8009B56C[];
extern u8 D_8009B574[];
extern u8 D_8009B57C[];
extern u8 D_8009B584[];
extern u8 D_8009B58C[];
extern u8 D_8009B594[];
extern u8 D_8009B59C[];
extern u8 D_8009B5A4[];
extern u8 D_8009B5AC[];
extern u8 D_8009B5B4[];
extern u8 D_8009B5BC[];
extern u8 D_8009B5C4[];
extern u8 D_8009B5CC[];
extern u8 D_8009B5D4[];
extern u8 D_8009B5DC[];
extern u8 D_8009B5E4[];
extern u8 D_8009B5EC[];
extern u8 D_8009B5F0[];
extern u8 D_8009B5F8[];
extern u8 D_8009B600[];
extern u8 D_8009B608[];
extern u8 D_8009B60C[];
extern u8 D_8009B610[];
extern u8 D_8009B614[];
extern u8 D_8009B618[];
extern u8 D_8009B61C[];
extern u8 D_8009B620[];
extern u8 D_8009B624[];
extern u8 D_8009B62C[];
extern u8 D_8009B634[];
extern u8 D_8009B63C[];
extern u8 D_8009B644[];
extern u8 D_8009B64C[];
extern u8 D_8009B654[];
extern u8 D_8009B65C[];
extern u8 D_8009B664[];
extern u8 D_8009B66C[];
extern u8 D_8009B674[];
extern u8 D_8009B67C[];
extern u8 D_8009B684[];
extern u8 D_8009B68C[];
extern u8 D_8009B694[];
extern u8 D_8009B69C[];
extern u8 D_8009B6A4[];
extern u8 D_8009B6AC[];
extern u8 D_8009B6B4[];
extern u8 D_8009B6BC[];
extern u8 D_8009B6C4[];
extern u8 D_8009B6CC[];
extern u8 D_8009B6D4[];
extern u8 D_8009B6DC[];
extern u8 D_8009B6E4[];
extern u8 D_8009B6EC[];
extern u8 D_8009B6F4[];
extern u8 D_8009B6FC[];
extern u8 D_8009B704[];
extern u8 D_8009B70C[];
extern u8 D_8009B714[];
extern u8 D_8009B71C[];
extern u8 D_8009B724[];
extern u8 D_8009B72C[];
extern u8 D_8009B734[];
extern u8 D_8009B73C[];
extern u8 D_8009B744[];
extern u8 D_8009B74C[];
extern u8 D_8009B754[];
extern u8 D_8009B758[];
extern u8 D_8009B75C[];
extern u8 D_8009B760[];
extern u8 D_8009B768[];
extern u8 D_8009B76C[];
extern u8 D_8009B774[];
extern u8 D_8009B77C[];
extern u8 D_8009B784[];
extern u8 D_8009B78C[];
extern u8 D_8009B794[];
extern u8 D_8009B79C[];
extern u8 D_8009B7A4[];
extern u8 D_8009B7AC[];
extern u8 D_8009B7B4[];
extern u8 D_8009B7BC[];
extern u8 D_8009B7C4[];
extern u8 D_8009B7CC[];
extern u8 D_8009B7D4[];
extern u8 D_8009B7DC[];
extern u8 D_8009B7E4[];
extern u8 D_8009B7EC[];
extern u8 D_8009B7F4[];
extern u8 D_8009B7FC[];
extern u8 D_8009B804[];
extern u8 D_8009B80C[];
extern u8 D_8009B810[];
extern u8 D_8009B818[];
extern u8 D_8009B820[];
extern u8 D_8009B824[];
extern u8 D_8009B82C[];
extern u8 D_8009B834[];
extern u8 D_8009B83C[];
extern u8 D_8009B844[];
extern u8 D_8009B84C[];
extern u8 D_8009B854[];
extern u8 D_8009B85C[];
extern u8 D_8009B864[];
extern u8 D_8009B86C[];
extern u8 D_8009B874[];
extern u8 D_8009B878[];
extern u8 D_8009B880[];
extern u8 D_8009B888[];
extern u8 D_8009B88C[];
extern u8 D_8009B890[];
extern u8 D_8009B894[];
extern u8 D_8009B898[];
extern u8 D_8009B89C[];
extern u8 D_8009B8A0[];
extern u8 D_8009B8A8[];
extern u8 D_8009B8B0[];
extern u8 D_8009B8B8[];
extern u8 D_8009B8BC[];
extern u8 D_8009B8C4[];
extern u8 D_8009B8C8[];
extern u8 D_8009B8D0[];
extern u8 D_8009B8D4[];
extern u8 D_8009B8DC[];
extern u8 D_8009B8E0[];
extern u8 D_8009B8E4[];
extern u8 D_8009B8E8[];
extern u8 D_8009B8F0[];
extern u8 D_8009B8F8[];
extern u8 D_8009B900[];
extern u8 D_8009B908[];
extern u8 D_8009B910[];
extern u8 D_8009B918[];
extern u8 D_8009B920[];
extern u8 D_8009B928[];
extern u8 D_8009B930[];
extern u8 D_8009B938[];
extern u8 D_8009B940[];
extern u8 D_8009B948[];
extern u8 D_8009B950[];
extern u8 D_8009B958[];
extern u8 D_8009B960[];
extern u8 D_8009B968[];
extern u8 D_8009B970[];
extern u8 D_8009B978[];
extern u8 D_8009B97C[];
extern u8 D_8009B980[];
extern u8 D_8009B988[];
extern u8 D_8009B990[];
extern u8 D_8009B994[];
extern u8 D_8009B998[];
extern u8 D_8009B99C[];
extern u8 D_8009B9A0[];
extern u8 D_8009B9A4[];
extern u8 D_8009B9A8[];
extern u8 D_8009B9AC[];
extern u8 D_8009B9B4[];
extern u8 D_8009B9BC[];
extern u8 D_8009B9C4[];
extern u8 D_8009B9C8[];
extern u8 D_8009B9CC[];
extern u8 D_8009B9D0[];
extern u8 D_8009B9D4[];
extern u8 D_8009B9D8[];
extern u8 D_8009B9DC[];
extern u8 D_8009B9E4[];
extern u8 D_8009B9EC[];
extern u8 D_8009B9F4[];
extern u8 D_8009B9FC[];
extern u8 D_8009BA00[];
extern u8 D_8009BA04[];
extern u8 D_8009BA08[];
extern u8 D_8009BA0C[];
extern u8 D_8009BA14[];
extern u8 D_8009BA1C[];
extern u8 D_8009BA24[];
extern u8 D_8009BA2C[];
extern u8 D_8009BA34[];
extern u8 D_8009BA3C[];
extern u8 D_8009BA44[];
extern u8 D_8009BA4C[];
extern u8 D_8009BA54[];
extern u8 D_8009BA5C[];
extern u8 D_8009BA60[];
extern u8 D_8009BA68[];
extern u8 D_8009BA70[];
extern u8 D_8009BA78[];
extern u8 D_8009BA7C[];
extern u8 D_8009BA84[];
extern u8 D_8009BA8C[];
extern u8 D_8009BA94[];
extern u8 D_8009BAC0[];
extern u8 D_8009BAC4[];
extern u8 D_8009BAC8[];
extern u8 D_8009BACC[];
extern u8 D_8009BAD0[];
extern u8 D_8009BAD4[];
extern u8 D_8009BAD8[];
extern u8 D_8009BADC[];
extern u8 D_8009BAE0[];
extern u8 D_8009BEF8[];
extern u8 D_8009BEFC[];
extern u8 D_8009BF00[];
extern u8 D_8009BF04[];
extern u8 D_8009BF08[];
extern u8 D_8009BF0C[];
extern u8 D_8009BF10[];
extern u8 D_8009BF14[];
extern u8 D_8009BF18[];
extern u8 D_8009BF1C[];
extern u8 D_8009BF20[];
extern u8 D_8009BF24[];
extern u8 D_8009BF28[];
extern u8 D_8009BF2C[];
extern u8 D_8009BF30[];
extern u8 D_8009BF34[];
extern u8 D_8009BF38[];
extern u8 D_8009BF3C[];
extern u8 D_8009BF40[];
extern u8 D_8009BF44[];
extern u8 D_8009BF48[];
extern u8 D_8009BF4C[];
extern u8 D_8009BF50[];
extern u8 D_8009BF54[];
extern u8 D_8009BF5C[];
extern u8 D_8009BF60[];
extern u8 D_8009BF68[];
extern u8 D_8009BF70[];

const char D_80010000[] IN_RODATA = "PUSH START BUTTON";

const char D_80010014[] IN_RODATA = "APPUIE SUR START";

s32 D_80010028[4] IN_RODATA = { 0x52415453, 0x41542D54, 0x20455453, 0x43DC5244 };

const char D_80010038[] IN_RODATA = "KEN";

const char D_8001003C[] IN_RODATA = "PREMI IL TASTO START";

s32 D_80010054[4] IN_RODATA = { 0x534C5550, 0x4C452041, 0x544F4220, 0x53204ED3 };

const char D_80010064[] IN_RODATA = "TART";

const char D_8001006C[] IN_RODATA = "PLAY TIME";

const char D_80010078[] IN_RODATA = "SPIELZEIT";

const char D_80010084[] IN_RODATA = "LESSON 1";

const char D_80010090[] IN_RODATA = "LEKTION 1";

const char D_8001009C[] IN_RODATA = "LEZIONE 1";

s32 D_800100A8[3] IN_RODATA = { 0x4343454C, 0x204ED349, 49 };

const char D_800100B4[] IN_RODATA = "SCAN SEARCH MISSION";

const char D_800100C8[] IN_RODATA = "MISSION : SCAN";

const char D_800100D8[] IN_RODATA = "MISSION: SCANNERSUCHE";

const char D_800100F0[] IN_RODATA = "MISSIONE DI RICERCA";

s32 D_80010104[7] IN_RODATA = { 0x4953494D, 0x4F204ED3, 0x4E454452, 0x20454420, 0x4C505845, 0x4341524F, 0x004ED349 };

const char D_80010120[] IN_RODATA = "LESSON 2";

const char D_8001012C[] IN_RODATA = "LEKTION 2";

const char D_80010138[] IN_RODATA = "LEZIONE 2";

s32 D_80010144[3] IN_RODATA = { 0x4343454C, 0x204ED349, 50 };

const char D_80010150[] IN_RODATA = "CIRCULAR FLIGHT MISSION";

const char D_80010168[] IN_RODATA = "MISSION : VOL CIRCULAIRE";

const char D_80010184[] IN_RODATA = "MISSION: RUNDFLUG";

const char D_80010198[] IN_RODATA = "MISSIONE DI VOLO CIRCOLARE";

s32 D_800101B4[2] IN_RODATA = { 0x4953494D, 0x44204ED3 };

const char D_800101BC[] IN_RODATA = "E VUELO CIRCULAR";

const char D_800101D0[] IN_RODATA = "LESSON 3";

const char D_800101DC[] IN_RODATA = "LEKTION 3";

const char D_800101E8[] IN_RODATA = "LEZIONE 3";

s32 D_800101F4[3] IN_RODATA = { 0x4343454C, 0x204ED349, 51 };

const char D_80010200[] IN_RODATA = "LOCK-ON LASER MISSION";

const char D_80010218[] IN_RODATA = "MISSION : LASER VERROUILLE";

const char D_80010234[] IN_RODATA = "MISSION: LASER EINSTELLEN";

const char D_80010250[] IN_RODATA = "MISSIONE AGGANCIO LASER";

s32 D_80010268[3] IN_RODATA = { 0x4953494D, 0x44204ED3, 0xC14C2045 };

const char D_80010274[] IN_RODATA = "SER FIJADO";

const char D_80010280[] IN_RODATA = "LESSON 4";

const char D_8001028C[] IN_RODATA = "LEKTION 4";

const char D_80010298[] IN_RODATA = "LEZIONE 4";

s32 D_800102A4[3] IN_RODATA = { 0x4343454C, 0x204ED349, 52 };

const char D_800102B0[] IN_RODATA = "PSEUDO TIMESHAFT MISSION";

const char D_800102CC[] IN_RODATA = "MISSION : PSEUDO TUNNEL";

const char D_800102E4[] IN_RODATA = "MISSION: PSEUDO-ZEITSCHACHT";

const char D_80010300[] IN_RODATA = "MISS. PSEUDOTUNNEL TEMPORALE";

s32 D_80010320[4] IN_RODATA = { 0x4953494D, 0x50204ED3, 0x44554553, 0x4EDA544F };

const char D_80010330[] IN_RODATA = "EL TIEMPO";

const char D_8001033C[] IN_RODATA = "TRAINING READY";

const char D_8001034C[] IN_RODATA = "ENTRAINEMENT";

const char D_8001035C[] IN_RODATA = "TRAINING FERTIG";

const char D_8001036C[] IN_RODATA = "ALLENAMENTO PRONTO";

const char D_80010380[] IN_RODATA = "ENTRENAMIENTO PREPARADO";

const char D_80010398[] IN_RODATA = "LESSON START";

s32 D_800103A8[4] IN_RODATA = { 0x55424544, 0x45442054, 0xC7454C20, 20047 };

const char D_800103B8[] IN_RODATA = "LEKTION STARTEN";

const char D_800103C8[] IN_RODATA = "INIZIO LEZIONE";

s32 D_800103D8[5] IN_RODATA = { 0x454D4F43, 0x52415A4E, 0x43454C20, 0x4ED34943, 0 };

const char D_800103EC[] IN_RODATA = "SUSPENDED";

const char D_800103F8[] IN_RODATA = "UNTERBROCHEN";

const char D_80010408[] IN_RODATA = "SUSPENDIDO";

const char D_80010414[] IN_RODATA = "TRAINING";

const char D_80010420[] IN_RODATA = "ENTRAINEMENT";

const char D_80010430[] IN_RODATA = "ALLENAMENTO";

const char D_8001043C[] IN_RODATA = "ENTRENAMIENTO";

const char D_8001044C[] IN_RODATA = "LESSON CLEAR";

s32 D_8001045C IN_RODATA = 0x4FC7454C;

const char D_80010460[] IN_RODATA = "N TERMINEE";

const char D_8001046C[] IN_RODATA = "LEKTION GESCHAFFT";

const char D_80010480[] IN_RODATA = "LEZIONE COMPLETATA";

s32 D_80010494[2] IN_RODATA = { 0x4343454C, 0x204ED349 };

const char D_8001049C[] IN_RODATA = "COMPLETA";

const char D_800104A8[] IN_RODATA = "CLEAR TIME";

const char D_800104B4[] IN_RODATA = "TEMPO TOTALE";

const char D_800104C4[] IN_RODATA = "TIEMPO TOTAL";

const char D_800104D4[] IN_RODATA = "PUNTEGG.";

s32 D_800104E0[3] IN_RODATA = { 0x544E5550, 0x49434155, 20179 };

const char D_800104EC[] IN_RODATA = "QUIT GAME";

const char D_800104F8[] IN_RODATA = "QUITTER PARTIE";

const char D_80010508[] IN_RODATA = "ESCI PART";

const char D_80010514[] IN_RODATA = "SUR(E) ?";

s32 D_80010520 IN_RODATA = 0x474553BF;

const char D_80010524[] IN_RODATA = "URO?";

const char D_8001052C[] IN_RODATA = "ARE YOU SURE?";

const char D_8001053C[] IN_RODATA = "GAME OVER";

const char D_80010548[] IN_RODATA = "FIN PARTIE";

const char D_80010554[] IN_RODATA = "SPIELENDE";

const char D_80010560[] IN_RODATA = "FINE PART";

const char D_8001056C[] IN_RODATA = "FIN JUEGO";

const char D_80010578[] IN_RODATA = "CONTINUE";

const char D_80010584[] IN_RODATA = "CONTINUER";

const char D_80010590[] IN_RODATA = "CONTINUA";

const char D_8001059C[] IN_RODATA = "DETRUIRE";

const char D_800105A8[] IN_RODATA = "PERFORMANCE";

const char D_800105B4[] IN_RODATA = "NAME ENTRY";

const char D_800105C0[] IN_RODATA = "ENTRER NOM";

const char D_800105CC[] IN_RODATA = "NAMENEINGABE";

const char D_800105DC[] IN_RODATA = "INSER. NOME";

const char D_800105E8[] IN_RODATA = "INTRO NOMBRE";

const char D_800105F8[] IN_RODATA = "YOUR NAME";

const char D_80010604[] IN_RODATA = "DEIN NAME";

const char D_80010610[] IN_RODATA = "TUO NOME";

const char D_8001061C[] IN_RODATA = "TU NOMBRE";

const char D_80010628[] IN_RODATA = "CLASSIFICA";

const char D_80010634[] IN_RODATA = "SELECT OK";

const char D_80010640[] IN_RODATA = "SELEC. OK";

s32 D_8001064C[3] IN_RODATA = { 0x57204B4F, 0x454C48C4, 78 };

const char D_80010658[] IN_RODATA = "SELEZ. OK";

const char D_80010664[] IN_RODATA = "SELEC. OK";

const char D_80010670[] IN_RODATA = "DESACTIVE";

const char D_8001067C[] IN_RODATA = "ABSTELLEN";

const char D_80010688[] IN_RODATA = "DISATTIV.";

const char D_80010694[] IN_RODATA = "DESACTIVAR";

const char D_800106A0[] IN_RODATA = "RECOMMENCER";

const char D_800106AC[] IN_RODATA = "NEU STARTEN";

const char D_800106B8[] IN_RODATA = "RICOMINCIA";

const char D_800106C4[] IN_RODATA = "REINICIAR";

const char D_800106D0[] IN_RODATA = "REPLAY START";

const char D_800106E0[] IN_RODATA = "WDHG. STARTEN";

const char D_800106F0[] IN_RODATA = "REPLAY INIZ.";

const char D_80010700[] IN_RODATA = "INIC. REPLAY";

const char D_80010710[] IN_RODATA = "MEMORY CARD CHECKING";

const char D_80010728[] IN_RODATA = "VERIF. MEMORY CARD";

s32 D_8001073C[5] IN_RODATA = { 0x4F4D454D, 0x43205952, 0x20445241, 0x46DC5250, 20037 };

const char D_80010750[] IN_RODATA = "CONTR. MEMORY CARD";

const char D_80010764[] IN_RODATA = "COMPROB. MEMORY CARD";

const char D_8001077C[] IN_RODATA = "CHECKING MEMORY CARD";

const char D_80010794[] IN_RODATA = "PUSH ANY BUTTON";

const char D_800107A4[] IN_RODATA = "APP. SUR TOUCHE";

s32 D_800107B4[4] IN_RODATA = { 0x54534154, 0x52442045, 0x454B43DC, 78 };

const char D_800107C4[] IN_RODATA = "PREMI UN TASTO";

s32 D_800107D4[4] IN_RODATA = { 0x534C5550, 0x4E552041, 0x544F4220, 20179 };

const char D_800107E4[] IN_RODATA = "COMPLETED";

const char D_800107F0[] IN_RODATA = "COMPLETATO";

const char D_800107FC[] IN_RODATA = "COMPLETADO";

const char D_80010808[] IN_RODATA = "DESTROY RATIO";

const char D_80010818[] IN_RODATA = "TAUX DE DESTR.";

s32 D_80010828[2] IN_RODATA = { 0x5352455A, 0x4552D654 };

const char D_80010830[] IN_RODATA = "RQUOTE";

const char D_80010838[] IN_RODATA = "INDICE DISTR.";

s32 D_80010848 IN_RODATA = 0x49444ECD;

const char D_8001084C[] IN_RODATA = "CE DESTR.";

const char D_80010858[] IN_RODATA = "PILOT ABILITY";

const char D_80010868[] IN_RODATA = "PERF. PILOTE";

s32 D_80010878[4] IN_RODATA = { 0x4F4C4950, 0x464E4554, 0x474948C4, 11851 };

s32 D_80010888[2] IN_RODATA = { 0x4C494241, 0x20C05449 };

const char D_80010890[] IN_RODATA = "PILOTA";

const char D_80010898[] IN_RODATA = "CAPAC. PILOTO";

const char D_800108A8[] IN_RODATA = "GAME RESTART";

const char D_800108B8[] IN_RODATA = "RECOMMENCER";

const char D_800108C4[] IN_RODATA = "SPIEL NEUSTART";

const char D_800108D4[] IN_RODATA = "RICOM. PARTITA";

const char D_800108E4[] IN_RODATA = "REINIC. JUEGO";

const char D_800108F4[] IN_RODATA = "SCORE BONUS";

const char D_80010900[] IN_RODATA = "BONUS SCORE";

const char D_8001090C[] IN_RODATA = "PUNKTEBONUS";

const char D_80010918[] IN_RODATA = "BONUS PUNT.";

const char D_80010924[] IN_RODATA = "BONIF. PUNT.";

const char D_80010934[] IN_RODATA = "START REPLAY";

const char D_80010944[] IN_RODATA = "RECOMMENCER";

const char D_80010950[] IN_RODATA = "WDHG. STARTEN";

const char D_80010960[] IN_RODATA = "INIZ. REPLAY";

const char D_80010970[] IN_RODATA = "INIC. REPLAY";

const char D_80010980[] IN_RODATA = "SAVE REPLAY";

const char D_8001098C[] IN_RODATA = "SAUVEG. RALENTI";

const char D_8001099C[] IN_RODATA = "WDHG. SP.";

const char D_800109A8[] IN_RODATA = "SALVA REPLAY";

const char D_800109B8[] IN_RODATA = "GUARDAR REP.";

const char D_800109C8[] IN_RODATA = "LOAD REPLAY";

const char D_800109D4[] IN_RODATA = "CHARG. RALENTI";

const char D_800109E4[] IN_RODATA = "WDHG. LADEN";

const char D_800109F0[] IN_RODATA = "CARICA REPLAY";

const char D_80010A00[] IN_RODATA = "CARGAR REP.";

const char D_80010A0C[] IN_RODATA = "DEMONSTRATION";

const char D_80010A1C[] IN_RODATA = "DIMOSTRAZIONE";

s32 D_80010A2C[4] IN_RODATA = { 0x4F4D4544, 0x41525453, 0x4ED34943, 0 };

const char D_80010A3C[] IN_RODATA = "LOAD REPLAY FROM MEMORY CARD";

const char D_80010A5C[] IN_RODATA = "CHARGER RALENTI";

const char D_80010A6C[] IN_RODATA = "WDHG. VON MEMORY CARD LADEN ";

const char D_80010A8C[] IN_RODATA = "REPLAY DA MEMORY CARD";

const char D_80010AA4[] IN_RODATA = "CARGAR DE LA MEMORY CARD";

const char D_80010AC0[] IN_RODATA = "DEMONSTRATION VIEW";

const char D_80010AD4[] IN_RODATA = "VOIR DEMONSTR.";

const char D_80010AE4[] IN_RODATA = "DEMONSTRATIONSANSICHT";

const char D_80010AFC[] IN_RODATA = "VISUALIZZA DIMOSTRAZIONE";

s32 D_80010B18[5] IN_RODATA = { 0x20524556, 0x4F4D4544, 0x41525453, 0x4ED34943, 0 };

const char D_80010B2C[] IN_RODATA = "AUCUNE DONNEE";

const char D_80010B3C[] IN_RODATA = "NESSUN DATO";

const char D_80010B48[] IN_RODATA = "NO HAY DATOS";

const char D_80010B58[] IN_RODATA = "SAVE DATA";

const char D_80010B64[] IN_RODATA = "DATEN SPEI.";

const char D_80010B70[] IN_RODATA = "LOAD DATA";

const char D_80010B7C[] IN_RODATA = "DATEN LADEN";

const char D_80010B88[] IN_RODATA = "LOAD SLOT1";

const char D_80010B94[] IN_RODATA = "CHARGEMENT";

const char D_80010BA0[] IN_RODATA = "CARICA SPAZIO 1";

const char D_80010BB0[] IN_RODATA = "CARGAR RAN1";

const char D_80010BBC[] IN_RODATA = "LOAD SLOT2";

const char D_80010BC8[] IN_RODATA = "CHARGEMENT";

const char D_80010BD4[] IN_RODATA = "CARICA SPAZIO 2";

const char D_80010BE4[] IN_RODATA = "CARGAR RAN2";

const char D_80010BF0[] IN_RODATA = "SAVE SLOT1";

const char D_80010BFC[] IN_RODATA = "SAUVEG. DONNEES";

const char D_80010C0C[] IN_RODATA = "SPEICHERN";

const char D_80010C18[] IN_RODATA = "SALVA SPAZIO 1";

const char D_80010C28[] IN_RODATA = "GUARDAR RAN1";

const char D_80010C38[] IN_RODATA = "SAVE SLOT2";

const char D_80010C44[] IN_RODATA = "SAUVEG. DONNEES";

const char D_80010C54[] IN_RODATA = "SPEICHERN";

const char D_80010C60[] IN_RODATA = "SALVA SPAZIO 2";

const char D_80010C70[] IN_RODATA = "GUARDAR RAN2";

const char D_80010C80[] IN_RODATA = "SAVE REPLAY DATA SLOT 1 DATA";

const char D_80010CA0[] IN_RODATA = "SAUVEG. DONNEES RALENTI";

const char D_80010CB8[] IN_RODATA = "WDHG-DATEN SPEICHERN";

const char D_80010CD0[] IN_RODATA = "SALVA DATI REPLAY";

const char D_80010CE4[] IN_RODATA = "GUARDAR DATOS REPLAY";

const char D_80010CFC[] IN_RODATA = "SAVE REPLAY DATA TO SLOT 1";

const char D_80010D18[] IN_RODATA = "SAVE REPLAY DATA SLOT 2 DATA";

const char D_80010D38[] IN_RODATA = "SAUVEG. DONNEES RALENTI";

const char D_80010D50[] IN_RODATA = "WDHG-DATEN SPEICHERN";

const char D_80010D68[] IN_RODATA = "SALVA DATI REPLAY";

const char D_80010D7C[] IN_RODATA = "GUARDAR DATOS REPLAY";

const char D_80010D94[] IN_RODATA = "SAVE REPLAY DATA TO SLOT 2";

const char D_80010DB0[] IN_RODATA = "LOAD REPLAY DATA SLOT 1 DATA";

const char D_80010DD0[] IN_RODATA = "CHARG. DONNEES RALENTI";

const char D_80010DE8[] IN_RODATA = "WDHG-DATEN LADEN";

const char D_80010DFC[] IN_RODATA = "CARICA DATI REPLAY";

const char D_80010E10[] IN_RODATA = "CARGAR DATOS REPLAY";

const char D_80010E24[] IN_RODATA = "LOAD REPLAY DATA FROM SLOT 1";

const char D_80010E44[] IN_RODATA = "LOAD REPLAY DATA SLOT 2 DATA";

const char D_80010E64[] IN_RODATA = "CHARG. DONNEES RALENTI";

const char D_80010E7C[] IN_RODATA = "WDHG-DATEN LADEN";

const char D_80010E90[] IN_RODATA = "CARICA DATI REPLAY";

const char D_80010EA4[] IN_RODATA = "CARGAR DATOS REPLAY";

const char D_80010EB8[] IN_RODATA = "LOAD REPLAY DATA FROM SLOT 2";

const char D_80010ED8[] IN_RODATA = "SAVE ENVIRONMENT SLOT 1 DATA";

const char D_80010EF8[] IN_RODATA = "SAUVEG. DONNEES ENVIRONN.";

const char D_80010F14[] IN_RODATA = "UMGEBUNG SPEICHERN";

const char D_80010F28[] IN_RODATA = "SALVA DATI AMBIENTE";

const char D_80010F3C[] IN_RODATA = "GUARDAR DATOS ENTORNO";

const char D_80010F54[] IN_RODATA = "SAVE SLOT 1 ENVIRONMENT DATA";

const char D_80010F74[] IN_RODATA = "SAVE ENVIRONMENT SLOT 2 DATA";

const char D_80010F94[] IN_RODATA = "SAUVEG. DONNEES ENVIRONN.";

const char D_80010FB0[] IN_RODATA = "UMGEBUNG SPEICHERN";

const char D_80010FC4[] IN_RODATA = "SALVA DATI AMBIENTE";

const char D_80010FD8[] IN_RODATA = "GUARDAR DATOS ENTORNO";

const char D_80010FF0[] IN_RODATA = "SAVE SLOT 2 ENVIRONMENT DATA";

const char D_80011010[] IN_RODATA = "LOAD ENVIRONMENT SLOT 1 DATA";

const char D_80011030[] IN_RODATA = "CHARG. DONNEES ENVIRONN.";

const char D_8001104C[] IN_RODATA = "UMGEBUNG LADEN";

const char D_8001105C[] IN_RODATA = "CARICA DATI AMBIENTE";

const char D_80011074[] IN_RODATA = "CARGAR DATOS ENTORNO";

const char D_8001108C[] IN_RODATA = "LOAD SLOT 1 ENVIRONMENT DATA";

const char D_800110AC[] IN_RODATA = "LOAD ENVIRONMENT SLOT 2 DATA";

const char D_800110CC[] IN_RODATA = "CHARG. DONNEES ENVIRONN.";

const char D_800110E8[] IN_RODATA = "UMGEBUNG LADEN";

const char D_800110F8[] IN_RODATA = "CARICA DATI AMBIENTE";

const char D_80011110[] IN_RODATA = "CARGAR DATOS ENTORNO";

const char D_80011128[] IN_RODATA = "LOAD SLOT 2 ENVIRONMENT DATA";

const char D_80011148[] IN_RODATA = "STEUERUNG";

const char D_80011154[] IN_RODATA = "CONTROLLO";

const char D_80011160[] IN_RODATA = "CONTROL SETUPS";

const char D_80011170[] IN_RODATA = "CONFIG. MANETTE";

const char D_80011180[] IN_RODATA = "STRG EINSTELLEN";

const char D_80011190[] IN_RODATA = "IMPOSTAZIONE COMANDI";

const char D_800111A8[] IN_RODATA = "CONF. MANDO";

const char D_800111B4[] IN_RODATA = "SELECT BGM";

const char D_800111C0[] IN_RODATA = "SELECT. MUSIQUE";

s32 D_800111D0[3] IN_RODATA = { 0x204D4748, 0x4C48C457, 20037 };

const char D_800111DC[] IN_RODATA = "MUS SOTTOFON";

s32 D_800111EC IN_RODATA = 0x4953DA4D;

const char D_800111F0[] IN_RODATA = "CA FONDO";

const char D_800111FC[] IN_RODATA = "MUSIC TEST PLAY";

const char D_8001120C[] IN_RODATA = "TEST MUSIQUE";

const char D_8001121C[] IN_RODATA = "MUSIKWIEDERGABE TESTEN";

const char D_80011234[] IN_RODATA = "AZIONA PROVA MUSICA";

s32 D_80011248[3] IN_RODATA = { 0x45555250, 0x44204142, 0xDA4D2045 };

const char D_80011254[] IN_RODATA = "SICA";

const char D_8001125C[] IN_RODATA = "APERTURA";

const char D_80011268[] IN_RODATA = "BGM VOLUME";

const char D_80011274[] IN_RODATA = "VOL. MUSIQUE";

const char D_80011284[] IN_RODATA = "LAUTST. HGM";

const char D_80011290[] IN_RODATA = "VOL. MUSICA";

s32 D_8001129C[2] IN_RODATA = { 0x2E4C4F56, 0x53DA4D20 };

const char D_800112A4[] IN_RODATA = "ICA";

const char D_800112A8[] IN_RODATA = "MUSIC VOLUME SETUPS";

const char D_800112BC[] IN_RODATA = "CONFIG. VOL. MUSIQUE";

const char D_800112D4[] IN_RODATA = "LAUTST. MUSIK EINSTELLEN";

const char D_800112F0[] IN_RODATA = "IMPOSTAZIONE VOLUME MUSICA";

s32 D_8001130C[6] IN_RODATA = { 0x464E4F43, 0x202E4749, 0x554C4F56, 0x204E454D, 0x4953DA4D, 16707 };

const char D_80011324[] IN_RODATA = "SE VOLUME";

const char D_80011330[] IN_RODATA = "VOLUME ES";

const char D_8001133C[] IN_RODATA = "LAUTST. SE";

const char D_80011348[] IN_RODATA = "VOL EFF SPEC";

const char D_80011358[] IN_RODATA = "VOLUMEN ES";

const char D_80011364[] IN_RODATA = "FX VOLUME SETUPS";

const char D_80011378[] IN_RODATA = "CONFIG. VOL. ES";

const char D_80011388[] IN_RODATA = "LAUTST. FX EINSTELLEN";

const char D_800113A0[] IN_RODATA = "IMPOST. VOLUME EFFETTI AUDIO";

const char D_800113C0[] IN_RODATA = "CONFIG. VOLUMEN EFECTOS";

const char D_800113D8[] IN_RODATA = "DIFFICULTY";

const char D_800113E4[] IN_RODATA = "DIFFICULTE";

s32 D_800113F0 IN_RODATA = 0x5452C448;

const char D_800113F4[] IN_RODATA = "EGRAD";

s32 D_800113FC[3] IN_RODATA = { 0x46464944, 0x4C4F4349, 49236 };

const char D_80011408[] IN_RODATA = "DIFICULTAD";

const char D_80011414[] IN_RODATA = "GAME DIFFICULTY SETUPS";

const char D_8001142C[] IN_RODATA = "CONFIG. DIFFICULTE";

s32 D_80011440[2] IN_RODATA = { 0x45495053, 0x52C4484C };

const char D_80011448[] IN_RODATA = "TE EINSTELLEN";

s32 D_80011458[5] IN_RODATA = { 0x4F504D49, 0x202E5453, 0x46464944, 0x4C4F4349, 0x5020C054 };

const char D_8001146C[] IN_RODATA = "ARTITA";

const char D_80011474[] IN_RODATA = "CONFIG. DIFICULTAD JUEGO";

const char D_80011490[] IN_RODATA = "INFORMATION";

const char D_8001149C[] IN_RODATA = "INFORMAZIONI";

s32 D_800114AC[3] IN_RODATA = { 0x4F464E49, 0x43414D52, 0x004ED349 };

const char D_800114B8[] IN_RODATA = "INFORMATION DISPLAY";

const char D_800114CC[] IN_RODATA = "AFFICHER INFOS";

const char D_800114DC[] IN_RODATA = "INFORMATIONSANZEIGE";

const char D_800114F0[] IN_RODATA = "VISUALIZZAZIONE INFORMAZIONI";

s32 D_80011510[4] IN_RODATA = { 0x20524556, 0x4F464E49, 0x43414D52, 0x004ED349 };

const char D_80011520[] IN_RODATA = "ADJUST SCREEN";

const char D_80011530[] IN_RODATA = "REGLAGE ECRAN";

const char D_80011540[] IN_RODATA = "BILD ANPASSEN";

const char D_80011550[] IN_RODATA = "REGOLA SCHERMO";

const char D_80011560[] IN_RODATA = "AJUSTAR PANTALLA";

const char D_80011574[] IN_RODATA = "SCREEN LOCATION SETUPS";

const char D_8001158C[] IN_RODATA = "CONFIG. REGL. ECRAN";

const char D_800115A0[] IN_RODATA = "BILDLOKATIONSEINSTELLUNG";

const char D_800115BC[] IN_RODATA = "IMPOST. POSIZIONE SCHERMO";

s32 D_800115D8[4] IN_RODATA = { 0x464E4F43, 0x4255202E, 0x43414349, 0x204ED349 };

const char D_800115E8[] IN_RODATA = "PANTALLA";

const char D_800115F4[] IN_RODATA = "SELECT button for DEFAULT position";

s32 D_80011618[5] IN_RODATA = { 0x63756F54, 0x53206568, 0x43454C45, 0x203A2054, 0x6C67E952 };

const char D_8001162C[] IN_RODATA = "age initial";

s32 D_80011638[4] IN_RODATA = { 0x454C4553, 0x542D5443, 0x45545341, 0x52DC4620 };

const char D_80011648[] IN_RODATA = " STANDARDKONFIG.";

const char D_8001165C[] IN_RODATA = "SELEZ. tasto per impost. PREDEF.";

const char D_80011680[] IN_RODATA = "PULSA SELECT PARA CONF. PREDET.";

const char D_800116A0[] IN_RODATA = "SELECT button to DEFAULT config.";

const char D_800116C4[] IN_RODATA = "CUSTOMIZE";

const char D_800116D0[] IN_RODATA = "CONFIG. PERSO.";

const char D_800116E0[] IN_RODATA = "TASTATUR EINR.";

const char D_800116F0[] IN_RODATA = "PERSON. TASTI";

const char D_80011700[] IN_RODATA = "PERS. BOTONES";

const char D_80011710[] IN_RODATA = "KEY CUSTOMIZE";

const char D_80011720[] IN_RODATA = "VIBRATION";

const char D_8001172C[] IN_RODATA = "VIBRAZIONE";

s32 D_80011738[3] IN_RODATA = { 0x52424956, 0xD3494341, 78 };

const char D_80011744[] IN_RODATA = "VIPER B.";

const char D_80011750[] IN_RODATA = "INDIVIDUA";

const char D_8001175C[] IN_RODATA = "VIEW CHANGE";

const char D_80011768[] IN_RODATA = "CHANGER VUE";

s32 D_80011774[3] IN_RODATA = { 0x48434953, 0x4EC42054, 11844 };

const char D_80011780[] IN_RODATA = "CAMB VISTA";

const char D_8001178C[] IN_RODATA = "CAMB. VTA.";

const char D_80011798[] IN_RODATA = "BACK VIEW";

const char D_800117A4[] IN_RODATA = "VUE ARR.";

s32 D_800117B0 IN_RODATA = 0x4B43DC52;

const char D_800117B4[] IN_RODATA = "ANS.";

const char D_800117BC[] IN_RODATA = "VISTA POST.";

const char D_800117C8[] IN_RODATA = "VTA TRAS";

const char D_800117D4[] IN_RODATA = "PAR DEFAUT";

const char D_800117E0[] IN_RODATA = "SLOT1 AUTOLOAD DONE";

const char D_800117F4[] IN_RODATA = "CHARG. AUTO FENTE 1 OK";

const char D_8001180C[] IN_RODATA = "AUTOLADEN FTG.";

const char D_8001181C[] IN_RODATA = "AUTOCARIC. SPAZIO 1 ESEG.";

const char D_80011838[] IN_RODATA = "CARGA AUTO RAN1 HECHA";

const char D_80011850[] IN_RODATA = "MEMORY CARD SLOT 1 AUTOLOAD DONE";

const char D_80011874[] IN_RODATA = "SLOT2 AUTOLOAD DONE";

const char D_80011888[] IN_RODATA = "CHARG. AUTO FENTE 2 OK";

const char D_800118A0[] IN_RODATA = "AUTOLADEN FTG.";

const char D_800118B0[] IN_RODATA = "AUTOCARIC. SPAZIO 2 ESEG.";

const char D_800118CC[] IN_RODATA = "CARGA AUTO RAN2 HECHA";

const char D_800118E4[] IN_RODATA = "MEMORY CARD SLOT 2 AUTOLOAD DONE";

const char D_80011908[] IN_RODATA = "NOT PLAY";

const char D_80011914[] IN_RODATA = "PAS DE JEU";

const char D_80011920[] IN_RODATA = "KN SPIEL";

const char D_8001192C[] IN_RODATA = "NES GIOCO";

const char D_80011938[] IN_RODATA = "SIN JUGAR";

const char D_80011944[] IN_RODATA = "NO PLAY DATA";

const char D_80011954[] IN_RODATA = "NO REPLAY DATA";

const char D_80011964[] IN_RODATA = "PAS DE DONN. RALENTI";

s32 D_8001197C[3] IN_RODATA = { 0x41442030, 0x204E4554, 0x2052DC46 };

const char D_80011988[] IN_RODATA = "WDHG";

const char D_80011990[] IN_RODATA = "SENZA DATI REPLAY";

const char D_800119A4[] IN_RODATA = "SIN DATOS REP.";

const char D_800119B4[] IN_RODATA = "AVERTISSEMENT";

const char D_800119C4[] IN_RODATA = "ATTENZIONE";

const char D_800119D0[] IN_RODATA = "BOOST LEVEL UP";

const char D_800119E0[] IN_RODATA = "BOOST NIVEAU SUP.";

const char D_800119F4[] IN_RODATA = "BOOST LEVEL HOCH";

const char D_80011A08[] IN_RODATA = "LIVELLO SPINTA +";

const char D_80011A1C[] IN_RODATA = "N. IMPULSO AUM.";

const char D_80011A2C[] IN_RODATA = "OMEGA ZEUS";

const char D_80011A38[] IN_RODATA = "OMEGA HADES";

const char D_80011A44[] IN_RODATA = "ENIAC MANIA";

const char D_80011A50[] IN_RODATA = "GALACTIC MAESTRO";

const char D_80011A64[] IN_RODATA = "GALACTIC REVOLUTIONARY";

const char D_80011A7C[] IN_RODATA = "GALACTIC WARRIOR";

const char D_80011A90[] IN_RODATA = "GALACTIC MAGICIAN";

const char D_80011AA4[] IN_RODATA = "KING ABYSS";

const char D_80011AB0[] IN_RODATA = "QUEEN ABYSS";

const char D_80011ABC[] IN_RODATA = "ROOK ABYSS";

const char D_80011AC8[] IN_RODATA = "PAWN ABYSS";

const char D_80011AD4[] IN_RODATA = "MODEL PILOT";

const char D_80011AE0[] IN_RODATA = "COUNTRY VIP";

const char D_80011AEC[] IN_RODATA = "GREEN DECORATION";

const char D_80011B00[] IN_RODATA = "DRUNKARD MARCH";

const char D_80011B10[] IN_RODATA = "STAGGERING MARCH";

const char D_80011B24[] IN_RODATA = "ART GALLERY";

const char D_80011B30[] IN_RODATA = "GAMESHOW VERSION";

const char D_80011B44[] IN_RODATA = "PILOT VERSION";

const char D_80011B54[] IN_RODATA = "PILOTVERSION";

const char D_80011B64[] IN_RODATA = "COMING SOON";

s32 D_80011B70[5] IN_RODATA = { 0x43535245, 0x4E494548, 0x4E492054, 0x52DC4B20, 17754 };

const char D_80011B84[] IN_RODATA = "PLEASE GO TO EXIT";

const char D_80011B98[] IN_RODATA = "GEHEN SIE ZUM AUSGANG";

const char D_80011BB0[] IN_RODATA = "REPLAY CAPTURED ON BUFFER";

const char D_80011BCC[] IN_RODATA = "DONNEES RALENTI SAUVEG.";

const char D_80011BE4[] IN_RODATA = "WIEDERHOLUNG GESPEICHERT";

const char D_80011C00[] IN_RODATA = "REPLAY CON DATI SALVATI";

s32 D_80011C18[7] IN_RODATA = { 0x4C504552, 0x47205941, 0x44524155, 0x204F4441, 0x42204E45, 0x524546DA, 0 };

const char D_80011C34[] IN_RODATA = "REPLAY CAPTURED";

const char D_80011C44[] IN_RODATA = "TOTAL TIME";

const char D_80011C50[] IN_RODATA = "TEMPS TOT.";

const char D_80011C5C[] IN_RODATA = "GESAMTZEIT";

const char D_80011C68[] IN_RODATA = "TEMPO TOT.";

const char D_80011C74[] IN_RODATA = "TPO. TOTAL";

const char D_80011C80[] IN_RODATA = "CANCELAR";

const char D_80011C8C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011C9C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011CB0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011CC8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011CD8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011CEC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011D04[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011D18[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011D2C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80011D44[12] = "VirusAlpha";

const char D_80011D50[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011D60[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011D74[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011D8C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011DA0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011DB4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80011DCC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011DDC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011DF0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011E08[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011E1C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011E30[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const Pair97E20 D_80011E48 = { 0xE1000220, 0x600048C9, 1 };

const char D_80011E54[16] = "%2d:%02d.%02d";

char D_80011E64[16] IN_RODATA = "\\OBBGM3.XA;1";

const char D_80011E74[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011E84[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011E98[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011EB0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011EC4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011ED8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80011EF0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011F00[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011F14[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011F2C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011F40[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011F54[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80011F6C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011F7C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011F90[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011FA8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011FBC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011FD0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80011FE8[12] = { 0, 64, 128, 66, 25, 0, 0, 0, 45, 0, 0, 0 };

const char D_80011FF4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012004[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012018[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80012030[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80012044[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012058[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80012070[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012080[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012094[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800120AC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800120C0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800120D4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_800120EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800120FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012110[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80012128[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8001213C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012150[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80012168[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012178[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8001218C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_800121A4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_800121B8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_800121CC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_800121E4 IN_RODATA = 0xE1000220;

s32 D_800121E8[2] IN_RODATA = { 0x60808080, 1 };

const char D_800121F0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80012200[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80012214[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8001222C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80012240[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80012254[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_8001226C[68] = {
    0, 0, 0, 0, 144, 6, 0, 0, 196, 18, 0, 0, 188, 22, 0, 0, 132, 25, 0, 0, 36, 30, 0, 0, 152, 31, 0, 0,
    68, 35, 0, 0, 184, 36, 0, 0, 108, 40, 0, 0, 208, 41, 0, 0, 248, 50, 0, 0, 196, 58, 0, 0, 112, 65, 0,
    0, 212, 66, 0, 0, 160, 74, 0, 0, 76, 81, 0, 0,
};

const char D_800122B0[] IN_RODATA = "%xh\n%xh\n%xh\n%xh\n%xh\n%xh\n%xh\n";

const char D_800122D0[12] = "/%d:%02d";

const char D_800122DC[12] = "ACT:%3d ";

const char D_800122E8[12] = "COL:%3d ";

const char D_800122F4[12] = "DSP:%3d\n";

const char D_80012300[16] = "\\OBBGM3.XA;1";

void * const D_80012310[7] IN_RODATA = {
    (void *)0x00000001, (void *)0x00000002, (void *)0x00000003, (void *)0x00000004, (void *)0x00000005,
    (void *)0x00000006, (void *)0x0000000A,
};

const GameStep D_8001232C[17] = {
    { 1, 24 }, { 2, 3 }, { 3, 4 }, { 4, 31 }, { 5, 5 }, { 6, 6 }, { 7, 32 }, { 8, 7 }, { 9, 25 },
    { 10, 8 }, { 11, 33 }, { 12, 9 }, { 13, 10 }, { 14, 34 }, { 15, 11 }, { 16, 29 }, { 17, 30 },
};

const char D_800123B4[16] = "stage clear\n";

const char D_800123C4[12] = "movie end\n";

const char D_800123D0[16] = "game over\n";

void *D_80096A24[7] = { &D_80010000, &D_80010000, &D_80010014, &D_80010028, &D_8001003C, &D_80010054, &D_80010000 };

u8 *D_80096A40[84] = {
    (void *)&D_8001006C, (void *)&D_8001006C, (void *)&D_8009B2D4, (void *)&D_80010078,
    (void *)&D_8009B2DC, (void *)&D_8009B2E4, (void *)&D_8001006C, (void *)&D_80010084,
    (void *)&D_80010084, (void *)&D_8009B2EC, (void *)&D_80010090, (void *)&D_8001009C,
    (void *)&D_800100A8, (void *)&D_80010084, (void *)&D_800100B4, (void *)&D_800100B4,
    (void *)&D_800100C8, (void *)&D_800100D8, (void *)&D_800100F0, (void *)&D_80010104,
    (void *)&D_800100B4, (void *)&D_80010120, (void *)&D_80010120, (void *)&D_8009B2F4,
    (void *)&D_8001012C, (void *)&D_80010138, (void *)&D_80010144, (void *)&D_80010120,
    (void *)&D_80010150, (void *)&D_80010150, (void *)&D_80010168, (void *)&D_80010184,
    (void *)&D_80010198, (void *)&D_800101B4, (void *)&D_80010150, (void *)&D_800101D0,
    (void *)&D_800101D0, (void *)&D_8009B2FC, (void *)&D_800101DC, (void *)&D_800101E8,
    (void *)&D_800101F4, (void *)&D_800101D0, (void *)&D_80010200, (void *)&D_80010200,
    (void *)&D_80010218, (void *)&D_80010234, (void *)&D_80010250, (void *)&D_80010268,
    (void *)&D_80010200, (void *)&D_80010280, (void *)&D_80010280, (void *)&D_8009B304,
    (void *)&D_8001028C, (void *)&D_80010298, (void *)&D_800102A4, (void *)&D_80010280,
    (void *)&D_800102B0, (void *)&D_800102B0, (void *)&D_800102CC, (void *)&D_800102E4,
    (void *)&D_80010300, (void *)&D_80010320, (void *)&D_800102B0, (void *)&D_8001033C,
    (void *)&D_8001033C, (void *)&D_8001034C, (void *)&D_8001035C, (void *)&D_8001036C,
    (void *)&D_80010380, (void *)&D_8001033C, (void *)&D_80010398, (void *)&D_80010398,
    (void *)&D_800103A8, (void *)&D_800103B8, (void *)&D_800103C8, (void *)&D_800103D8,
    (void *)&D_80010398, (void *)&D_800103EC, (void *)&D_800103EC, (void *)&D_8009B30C,
    (void *)&D_800103F8, (void *)&D_8009B314, (void *)&D_80010408, (void *)&D_800103EC,
};

void *D_80096B90[7] = { &D_80010414, &D_80010414, &D_80010420, &D_80010414, &D_80010430, &D_8001043C, &D_80010414 };

char *D_80096BAC[7] = {
    (void *)&D_8009B31C, (void *)&D_8009B31C, (void *)&D_8009B31C, (void *)&D_8009B31C,
    (void *)&D_8009B324, (void *)&D_8009B32C, (void *)&D_8009B31C,
};

u8 *D_80096BC8[7] = {
    (void *)&D_8001044C, (void *)&D_8001044C, (void *)&D_8001045C, (void *)&D_8001046C,
    (void *)&D_80010480, (void *)&D_80010494, (void *)&D_8001044C,
};

char *D_80096BE4[7] = {
    (void *)&D_800104A8, (void *)&D_800104A8, (void *)&D_8009B334, (void *)&D_8009B33C,
    (void *)&D_800104B4, (void *)&D_800104C4, (void *)&D_800104A8,
};

s32 D_80096C00[7] = {
    (s32)&D_8009B344, (s32)&D_8009B344, (s32)&D_8009B34C, (s32)&D_8009B354, (s32)&D_8009B35C,
    (s32)&D_8009B364, (s32)&D_8009B344,
};

char *D_80096C1C[7] = {
    (void *)&D_8009B36C, (void *)&D_8009B36C, (void *)&D_8009B36C, (void *)&D_8009B374,
    (void *)&D_800104D4, (void *)&D_800104E0, (void *)&D_8009B36C,
};

char *D_80096C38[7] = {
    (void *)&D_8009B37C, (void *)&D_8009B37C, (void *)&D_8009B384, (void *)&D_8009B37C,
    (void *)&D_8009B38C, (void *)&D_8009B394, (void *)&D_8009B37C,
};

s32 *D_80096C54[7] = {
    (void *)&D_8009B39C, (void *)&D_8009B39C, (void *)&D_8009B39C, (void *)&D_8009B39C,
    (void *)&D_8009B3A4, (void *)&D_8009B39C, (void *)&D_8009B39C,
};

s32 *D_80096C70[7] = {
    (void *)&D_8009B3AC, (void *)&D_8009B3AC, (void *)&D_8009B3B4, (void *)&D_8009B3BC,
    (void *)&D_8009B3C4, (void *)&D_8009B3CC, (void *)&D_8009B3AC,
};

char *D_80096C8C[7] = {
    (void *)&D_8009B3D4, (void *)&D_8009B3D4, (void *)&D_8009B3D4, (void *)&D_8009B3D4,
    (void *)&D_8009B3DC, (void *)&D_8009B3E4, (void *)&D_8009B3D4,
};

void *D_80096CA8[7] = { &D_8009B3EC, &D_8009B3EC, &D_8009B3F0, &D_8009B3F4, &D_8009B3F8, &D_8009B3FC, &D_8009B3EC };

void *D_80096CC4[7] = { &D_8009B400, &D_8009B400, &D_8009B404, &D_8009B408, &D_8009B40C, &D_8009B410, &D_8009B400 };

void *D_80096CE0[7] = { &D_8009B414, &D_8009B414, &D_8009B418, &D_8009B41C, &D_8009B420, &D_8009B424, &D_8009B414 };

void *D_80096CFC[7] = { &D_8009B428, &D_8009B428, &D_8009B42C, &D_8009B430, &D_8009B434, &D_8009B438, &D_8009B428 };

void *D_80096D18[7] = { &D_8009B43C, &D_8009B43C, &D_8009B440, &D_8009B444, &D_8009B448, &D_8009B44C, &D_8009B43C };

void *D_80096D34[7] = { &D_8009B450, &D_8009B450, &D_8009B454, &D_8009B458, &D_8009B45C, &D_8009B460, &D_8009B450 };

void *D_80096D50[7] = { &D_8009B464, &D_8009B464, &D_8009B468, &D_8009B46C, &D_8009B470, &D_8009B474, &D_8009B464 };

void *D_80096D6C[7] = { &D_8009B478, &D_8009B478, &D_8009B47C, &D_8009B480, &D_8009B484, &D_8009B488, &D_8009B478 };

void *D_80096D88[7] = { &D_8009B48C, &D_8009B48C, &D_8009B494, &D_8009B498, &D_8009B4A0, &D_8009B4A8, &D_8009B48C };

void *D_80096DA4[7] = { &D_8009B4B0, &D_8009B4B0, &D_8009B4B0, &D_8009B4B0, &D_8009B4B0, &D_8009B4B0, &D_8009B4B0 };

void *D_80096DC0[7] = { &D_8009B4B4, &D_8009B4B4, &D_8009B4B4, &D_8009B4B4, &D_8009B4B4, &D_8009B4B4, &D_8009B4B4 };

void *D_80096DDC[7] = { &D_8009B4B8, &D_8009B4B8, &D_8009B4B8, &D_8009B4B8, &D_8009B4B8, &D_8009B4B8, &D_8009B4B8 };

void *D_80096DF8[7] = { &D_8009B4BC, &D_8009B4BC, &D_8009B4BC, &D_8009B4BC, &D_8009B4BC, &D_8009B4BC, &D_8009B4BC };

void *D_80096E14[7] = { &D_8009B4C0, &D_8009B4C0, &D_8009B4C0, &D_8009B4C0, &D_8009B4C0, &D_8009B4C0, &D_8009B4C0 };

void *D_80096E30[7] = { &D_8009B4C4, &D_8009B4C4, &D_8009B4C4, &D_8009B4C4, &D_8009B4C4, &D_8009B4C4, &D_8009B4C4 };

void *D_80096E4C[7] = { &D_8009B4C8, &D_8009B4C8, &D_8009B4C8, &D_8009B4C8, &D_8009B4C8, &D_8009B4C8, &D_8009B4C8 };

void *D_80096E68[7] = { &D_8009B4CC, &D_8009B4CC, &D_8009B4CC, &D_8009B4CC, &D_8009B4CC, &D_8009B4CC, &D_8009B4CC };

void *D_80096E84[7] = { &D_8009B4D0, &D_8009B4D0, &D_8009B4D0, &D_8009B4D0, &D_8009B4D0, &D_8009B4D0, &D_8009B4D0 };

void *D_80096EA0[7] = { &D_8009B4D4, &D_8009B4D4, &D_8009B4D4, &D_8009B4D4, &D_8009B4D4, &D_8009B4D4, &D_8009B4D4 };

char *D_80096EBC[7] = {
    (void *)&D_800104EC, (void *)&D_800104EC, (void *)&D_800104F8, (void *)&D_8009B4D8,
    (void *)&D_80010508, (void *)&D_8009B4E0, (void *)&D_800104EC,
};

char *D_80096ED8[7] = {
    (void *)&D_8009B4E8, (void *)&D_8009B4E8, (void *)&D_80010514, (void *)&D_8009B4F0,
    (void *)&D_8009B4F8, (void *)&D_80010520, (void *)&D_8001052C,
};

char *D_80096EF4[7] = {
    (void *)&D_8001053C, (void *)&D_8001053C, (void *)&D_80010548, (void *)&D_80010554,
    (void *)&D_80010560, (void *)&D_8001056C, (void *)&D_8001053C,
};

char *D_80096F10[7] = {
    (void *)&D_80010578, (void *)&D_80010578, (void *)&D_80010584, (void *)&D_8009B500,
    (void *)&D_80010590, (void *)&D_8009B508, (void *)&D_80010578,
};

char *D_80096F2C[7] = {
    (void *)&D_8009B510, (void *)&D_8009B510, (void *)&D_8009B518, (void *)&D_8009B520,
    (void *)&D_8009B528, (void *)&D_8009B52C, (void *)&D_8009B510,
};

char *D_80096F48[7] = {
    (void *)&D_8009B534, (void *)&D_8009B534, (void *)&D_8001059C, (void *)&D_8009B53C,
    (void *)&D_8009B544, (void *)&D_8009B54C, (void *)&D_8009B534,
};

char *D_80096F64[7] = {
    (void *)&D_8009B554, (void *)&D_8009B554, (void *)&D_800105A8, (void *)&D_8009B55C,
    (void *)&D_8009B564, (void *)&D_8009B56C, (void *)&D_8009B554,
};

char *D_80096F80[7] = {
    (void *)&D_8009B574, (void *)&D_8009B574, (void *)&D_8009B574, (void *)&D_8009B57C,
    (void *)&D_8009B584, (void *)&D_8009B574, (void *)&D_8009B574,
};

char *D_80096F9C[7] = {
    (void *)&D_800105B4, (void *)&D_800105B4, (void *)&D_800105C0, (void *)&D_800105CC,
    (void *)&D_800105DC, (void *)&D_800105E8, (void *)&D_800105B4,
};

char *D_80096FB8[7] = {
    (void *)&D_800105F8, (void *)&D_800105F8, (void *)&D_8009B58C, (void *)&D_80010604,
    (void *)&D_80010610, (void *)&D_8001061C, (void *)&D_800105F8,
};

char *D_80096FD4[49] = {
    (void *)&D_8009B594, (void *)&D_8009B594, (void *)&D_8009B59C, (void *)&D_8009B5A4,
    (void *)&D_80010628, (void *)&D_8009B5AC, (void *)&D_8009B594, (void *)&D_80010634,
    (void *)&D_80010634, (void *)&D_80010640, (void *)&D_8001064C, (void *)&D_80010658,
    (void *)&D_80010664, (void *)&D_80010634, (void *)&D_8009B5B4, (void *)&D_8009B5B4,
    (void *)&D_8009B5BC, (void *)&D_8009B5C4, (void *)&D_8009B5CC, (void *)&D_8009B5D4,
    (void *)&D_8009B5B4, (void *)&D_8009B5DC, (void *)&D_8009B5DC, (void *)&D_8009B5E4,
    (void *)&D_8009B5EC, (void *)&D_8009B5F0, (void *)&D_8009B5F8, (void *)&D_8009B5DC,
    (void *)&D_8009B600, (void *)&D_8009B600, (void *)&D_80010670, (void *)&D_8001067C,
    (void *)&D_80010688, (void *)&D_80010694, (void *)&D_8009B600, (void *)&D_8009B608,
    (void *)&D_8009B608, (void *)&D_8009B60C, (void *)&D_8009B610, (void *)&D_8009B614,
    (void *)&D_8009B618, (void *)&D_8009B608, (void *)&D_8009B61C, (void *)&D_8009B61C,
    (void *)&D_8009B620, (void *)&D_8009B624, (void *)&D_8009B61C, (void *)&D_8009B61C,
    (void *)&D_8009B61C,
};

char *D_80097098[7] = {
    (void *)&D_8009B62C, (void *)&D_8009B62C, (void *)&D_800106A0, (void *)&D_800106AC,
    (void *)&D_800106B8, (void *)&D_800106C4, (void *)&D_8009B62C,
};

char *D_800970B4[14] = {
    (void *)&D_800106D0, (void *)&D_800106D0, (void *)&D_8009B634, (void *)&D_800106E0,
    (void *)&D_800106F0, (void *)&D_80010700, (void *)&D_800106D0, (void *)&D_80010710,
    (void *)&D_80010710, (void *)&D_80010728, (void *)&D_8001073C, (void *)&D_80010750,
    (void *)&D_80010764, (void *)&D_8001077C,
};

char *D_800970EC[7] = {
    (void *)&D_80010794, (void *)&D_80010794, (void *)&D_800107A4, (void *)&D_800107B4,
    (void *)&D_800107C4, (void *)&D_800107D4, (void *)&D_80010794,
};

char *D_80097108[7] = {
    (void *)&D_800107E4, (void *)&D_800107E4, (void *)&D_8009B63C, (void *)&D_8009B644,
    (void *)&D_800107F0, (void *)&D_800107FC, (void *)&D_800107E4,
};

char *D_80097124[7] = {
    (void *)&D_80010808, (void *)&D_80010808, (void *)&D_80010818, (void *)&D_80010828,
    (void *)&D_80010838, (void *)&D_80010848, (void *)&D_80010808,
};

char *D_80097140[7] = {
    (void *)&D_80010858, (void *)&D_80010858, (void *)&D_80010868, (void *)&D_80010878,
    (void *)&D_80010888, (void *)&D_80010898, (void *)&D_80010858,
};

char *D_8009715C[7] = {
    (void *)&D_800108A8, (void *)&D_800108A8, (void *)&D_800108B8, (void *)&D_800108C4,
    (void *)&D_800108D4, (void *)&D_800108E4, (void *)&D_800108A8,
};

char *D_80097178[7] = {
    (void *)&D_8009B64C, (void *)&D_8009B64C, (void *)&D_8009B654, (void *)&D_8009B65C,
    (void *)&D_8009B664, (void *)&D_8009B66C, (void *)&D_8009B64C,
};

char *D_80097194[7] = {
    (void *)&D_800108F4, (void *)&D_800108F4, (void *)&D_80010900, (void *)&D_8001090C,
    (void *)&D_80010918, (void *)&D_80010924, (void *)&D_800108F4,
};

char *D_800971B0[49] = {
    (void *)&D_8009B674, (void *)&D_8009B674, (void *)&D_8009B67C, (void *)&D_8009B684,
    (void *)&D_8009B68C, (void *)&D_8009B694, (void *)&D_8009B674, (void *)&D_80010934,
    (void *)&D_80010934, (void *)&D_80010944, (void *)&D_80010950, (void *)&D_80010960,
    (void *)&D_80010970, (void *)&D_80010934, (void *)&D_80010980, (void *)&D_80010980,
    (void *)&D_8001098C, (void *)&D_8001099C, (void *)&D_800109A8, (void *)&D_800109B8,
    (void *)&D_80010980, (void *)&D_800109C8, (void *)&D_800109C8, (void *)&D_800109D4,
    (void *)&D_800109E4, (void *)&D_800109F0, (void *)&D_80010A00, (void *)&D_800109C8,
    (void *)&D_80010A0C, (void *)&D_80010A0C, (void *)&D_80010A0C, (void *)&D_80010A0C,
    (void *)&D_80010A1C, (void *)&D_80010A2C, (void *)&D_80010A0C, (void *)&D_80010A3C,
    (void *)&D_80010A3C, (void *)&D_80010A5C, (void *)&D_80010A6C, (void *)&D_80010A8C,
    (void *)&D_80010AA4, (void *)&D_80010A3C, (void *)&D_80010AC0, (void *)&D_80010AC0,
    (void *)&D_80010AD4, (void *)&D_80010AE4, (void *)&D_80010AFC, (void *)&D_80010B18,
    (void *)&D_80010AC0,
};

char *D_80097274[7] = {
    (void *)&D_8009B69C, (void *)&D_8009B69C, (void *)&D_8009B6A4, (void *)&D_8009B6AC,
    (void *)&D_8009B69C, (void *)&D_8009B69C, (void *)&D_8009B69C,
};

char *D_80097290[35] = {
    (void *)&D_8009B6B4, (void *)&D_8009B6B4, (void *)&D_8009B6BC, (void *)&D_8009B6C4,
    (void *)&D_8009B6CC, (void *)&D_8009B6D4, (void *)&D_8009B6B4, (void *)&D_8009B6DC,
    (void *)&D_8009B6DC, (void *)&D_80010B2C, (void *)&D_8009B6E4, (void *)&D_80010B3C,
    (void *)&D_80010B48, (void *)&D_8009B6DC, (void *)&D_80010B58, (void *)&D_80010B58,
    (void *)&D_8009B6EC, (void *)&D_80010B64, (void *)&D_8009B6F4, (void *)&D_8009B6FC,
    (void *)&D_80010B58, (void *)&D_8009B704, (void *)&D_8009B704, (void *)&D_8009B70C,
    (void *)&D_8009B714, (void *)&D_8009B71C, (void *)&D_8009B724, (void *)&D_8009B704,
    (void *)&D_80010B70, (void *)&D_80010B70, (void *)&D_8009B72C, (void *)&D_80010B7C,
    (void *)&D_8009B734, (void *)&D_8009B73C, (void *)&D_80010B70,
};

char *D_8009731C[7] = {
    (void *)&D_80010B88, (void *)&D_80010B88, (void *)&D_80010B94, (void *)&D_8009B744,
    (void *)&D_80010BA0, (void *)&D_80010BB0, (void *)&D_80010B88,
};

char *D_80097338[7] = {
    (void *)&D_80010BBC, (void *)&D_80010BBC, (void *)&D_80010BC8, (void *)&D_8009B74C,
    (void *)&D_80010BD4, (void *)&D_80010BE4, (void *)&D_80010BBC,
};

char *D_80097354[7] = {
    (void *)&D_80010BF0, (void *)&D_80010BF0, (void *)&D_80010BFC, (void *)&D_80010C0C,
    (void *)&D_80010C18, (void *)&D_80010C28, (void *)&D_80010BF0,
};

char *D_80097370[7] = {
    (void *)&D_80010C38, (void *)&D_80010C38, (void *)&D_80010C44, (void *)&D_80010C54,
    (void *)&D_80010C60, (void *)&D_80010C70, (void *)&D_80010C38,
};

char *D_8009738C[7] = {
    (void *)&D_80010C80, (void *)&D_80010C80, (void *)&D_80010CA0, (void *)&D_80010CB8,
    (void *)&D_80010CD0, (void *)&D_80010CE4, (void *)&D_80010CFC,
};

char *D_800973A8[7] = {
    (void *)&D_80010D18, (void *)&D_80010D18, (void *)&D_80010D38, (void *)&D_80010D50,
    (void *)&D_80010D68, (void *)&D_80010D7C, (void *)&D_80010D94,
};

char *D_800973C4[7] = {
    (void *)&D_80010DB0, (void *)&D_80010DB0, (void *)&D_80010DD0, (void *)&D_80010DE8,
    (void *)&D_80010DFC, (void *)&D_80010E10, (void *)&D_80010E24,
};

char *D_800973E0[7] = {
    (void *)&D_80010E44, (void *)&D_80010E44, (void *)&D_80010E64, (void *)&D_80010E7C,
    (void *)&D_80010E90, (void *)&D_80010EA4, (void *)&D_80010EB8,
};

char *D_800973FC[7] = {
    (void *)&D_80010ED8, (void *)&D_80010ED8, (void *)&D_80010EF8, (void *)&D_80010F14,
    (void *)&D_80010F28, (void *)&D_80010F3C, (void *)&D_80010F54,
};

char *D_80097418[7] = {
    (void *)&D_80010F74, (void *)&D_80010F74, (void *)&D_80010F94, (void *)&D_80010FB0,
    (void *)&D_80010FC4, (void *)&D_80010FD8, (void *)&D_80010FF0,
};

char *D_80097434[7] = {
    (void *)&D_80011010, (void *)&D_80011010, (void *)&D_80011030, (void *)&D_8001104C,
    (void *)&D_8001105C, (void *)&D_80011074, (void *)&D_8001108C,
};

char *D_80097450[7] = {
    (void *)&D_800110AC, (void *)&D_800110AC, (void *)&D_800110CC, (void *)&D_800110E8,
    (void *)&D_800110F8, (void *)&D_80011110, (void *)&D_80011128,
};

char *D_8009746C[7] = {
    (void *)&D_8009B754, (void *)&D_8009B754, (void *)&D_8009B754, (void *)&D_8009B758,
    (void *)&D_8009B75C, (void *)&D_8009B754, (void *)&D_8009B754,
};

char *D_80097488[273] = {
    (void *)&D_8009B760, (void *)&D_8009B760, (void *)&D_8009B768, (void *)&D_8009B760,
    (void *)&D_8009B76C, (void *)&D_8009B774, (void *)&D_8009B760, (void *)&D_8009B77C,
    (void *)&D_8009B77C, (void *)&D_8009B784, (void *)&D_8009B78C, (void *)&D_8009B794,
    (void *)&D_8009B79C, (void *)&D_8009B77C, (void *)&D_8009B7A4, (void *)&D_8009B7A4,
    (void *)&D_8009B7AC, (void *)&D_8009B7B4, (void *)&D_8009B7BC, (void *)&D_8009B7C4,
    (void *)&D_8009B7A4, (void *)&D_8009B7CC, (void *)&D_8009B7CC, (void *)&D_8009B7D4,
    (void *)&D_80011148, (void *)&D_80011154, (void *)&D_8009B7DC, (void *)&D_8009B7CC,
    (void *)&D_80011160, (void *)&D_80011160, (void *)&D_80011170, (void *)&D_80011180,
    (void *)&D_80011190, (void *)&D_800111A8, (void *)&D_80011160, (void *)&D_800111B4,
    (void *)&D_800111B4, (void *)&D_800111C0, (void *)&D_800111D0, (void *)&D_800111DC,
    (void *)&D_800111EC, (void *)&D_800111B4, (void *)&D_800111FC, (void *)&D_800111FC,
    (void *)&D_8001120C, (void *)&D_8001121C, (void *)&D_80011234, (void *)&D_80011248,
    (void *)&D_800111FC, (void *)&D_8009B7E4, (void *)&D_8009B7E4, (void *)&D_8009B7EC,
    (void *)&D_8009B7F4, (void *)&D_8001125C, (void *)&D_8009B7FC, (void *)&D_8009B7E4,
    (void *)&D_8009B804, (void *)&D_8009B804, (void *)&D_8009B80C, (void *)&D_8009B810,
    (void *)&D_8009B818, (void *)&D_8009B820, (void *)&D_8009B804, (void *)&D_8009B824,
    (void *)&D_8009B824, (void *)&D_8009B82C, (void *)&D_8009B834, (void *)&D_8009B83C,
    (void *)&D_8009B844, (void *)&D_8009B824, (void *)&D_8009B84C, (void *)&D_8009B84C,
    (void *)&D_8009B84C, (void *)&D_8009B84C, (void *)&D_8009B854, (void *)&D_8009B85C,
    (void *)&D_8009B84C, (void *)&D_80011268, (void *)&D_80011268, (void *)&D_80011274,
    (void *)&D_80011284, (void *)&D_80011290, (void *)&D_8001129C, (void *)&D_80011268,
    (void *)&D_800112A8, (void *)&D_800112A8, (void *)&D_800112BC, (void *)&D_800112D4,
    (void *)&D_800112F0, (void *)&D_8001130C, (void *)&D_800112A8, (void *)&D_80011324,
    (void *)&D_80011324, (void *)&D_80011330, (void *)&D_8001133C, (void *)&D_80011348,
    (void *)&D_80011358, (void *)&D_80011324, (void *)&D_80011364, (void *)&D_80011364,
    (void *)&D_80011378, (void *)&D_80011388, (void *)&D_800113A0, (void *)&D_800113C0,
    (void *)&D_80011364, (void *)&D_800113D8, (void *)&D_800113D8, (void *)&D_800113E4,
    (void *)&D_800113F0, (void *)&D_800113FC, (void *)&D_80011408, (void *)&D_800113D8,
    (void *)&D_80011414, (void *)&D_80011414, (void *)&D_8001142C, (void *)&D_80011440,
    (void *)&D_80011458, (void *)&D_80011474, (void *)&D_80011414, (void *)&D_80011490,
    (void *)&D_80011490, (void *)&D_8009B864, (void *)&D_80011490, (void *)&D_8001149C,
    (void *)&D_800114AC, (void *)&D_80011490, (void *)&D_800114B8, (void *)&D_800114B8,
    (void *)&D_800114CC, (void *)&D_800114DC, (void *)&D_800114F0, (void *)&D_80011510,
    (void *)&D_800114B8, (void *)&D_80011520, (void *)&D_80011520, (void *)&D_80011530,
    (void *)&D_80011540, (void *)&D_80011550, (void *)&D_80011560, (void *)&D_80011520,
    (void *)&D_80011574, (void *)&D_80011574, (void *)&D_8001158C, (void *)&D_800115A0,
    (void *)&D_800115BC, (void *)&D_800115D8, (void *)&D_80011574, (void *)&D_800115F4,
    (void *)&D_800115F4, (void *)&D_80011618, (void *)&D_80011638, (void *)&D_8001165C,
    (void *)&D_80011680, (void *)&D_800116A0, (void *)&D_800116C4, (void *)&D_800116C4,
    (void *)&D_800116D0, (void *)&D_800116E0, (void *)&D_800116F0, (void *)&D_80011700,
    (void *)&D_80011710, (void *)&D_8009B86C, (void *)&D_8009B86C, (void *)&D_8009B86C,
    (void *)&D_8009B874, (void *)&D_8009B878, (void *)&D_8009B880, (void *)&D_8009B86C,
    (void *)&D_80011720, (void *)&D_80011720, (void *)&D_80011720, (void *)&D_80011720,
    (void *)&D_8001172C, (void *)&D_80011738, (void *)&D_80011720, (void *)&D_8009B888,
    (void *)&D_8009B888, (void *)&D_8009B888, (void *)&D_8009B88C, (void *)&D_8009B888,
    (void *)&D_8009B890, (void *)&D_8009B888, (void *)&D_8009B894, (void *)&D_8009B894,
    (void *)&D_8009B894, (void *)&D_8009B898, (void *)&D_8009B894, (void *)&D_8009B89C,
    (void *)&D_8009B894, (void *)&D_80011744, (void *)&D_80011744, (void *)&D_80011744,
    (void *)&D_80011744, (void *)&D_80011744, (void *)&D_80011744, (void *)&D_80011744,
    (void *)&D_8009B8A0, (void *)&D_8009B8A0, (void *)&D_8009B8A0, (void *)&D_8009B8A0,
    (void *)&D_80011750, (void *)&D_8009B8A8, (void *)&D_8009B8A0, (void *)&D_8009B8B0,
    (void *)&D_8009B8B0, (void *)&D_8009B8B8, (void *)&D_8009B8BC, (void *)&D_8009B8C4,
    (void *)&D_8009B8C8, (void *)&D_8009B8B0, (void *)&D_8009B8D0, (void *)&D_8009B8D0,
    (void *)&D_8009B8D4, (void *)&D_8009B8DC, (void *)&D_8009B8E0, (void *)&D_8009B8E4,
    (void *)&D_8009B8D0, (void *)&D_8001175C, (void *)&D_8001175C, (void *)&D_80011768,
    (void *)&D_80011774, (void *)&D_80011780, (void *)&D_8001178C, (void *)&D_8001175C,
    (void *)&D_80011798, (void *)&D_80011798, (void *)&D_800117A4, (void *)&D_800117B0,
    (void *)&D_800117BC, (void *)&D_800117C8, (void *)&D_80011798, (void *)&D_8009B8E8,
    (void *)&D_8009B8E8, (void *)&D_8009B8F0, (void *)&D_8009B8E8, (void *)&D_8009B8E8,
    (void *)&D_8009B8F8, (void *)&D_8009B8E8, (void *)&D_8009B900, (void *)&D_8009B900,
    (void *)&D_8009B900, (void *)&D_8009B900, (void *)&D_8009B908, (void *)&D_8009B910,
    (void *)&D_8009B900, (void *)&D_8009B918, (void *)&D_8009B918, (void *)&D_8009B920,
    (void *)&D_8009B928, (void *)&D_8009B930, (void *)&D_8009B938, (void *)&D_8009B918,
    (void *)&D_8009B940, (void *)&D_8009B940, (void *)&D_800117D4, (void *)&D_8009B948,
    (void *)&D_8009B950, (void *)&D_8009B958, (void *)&D_8009B940, (void *)&D_800117E0,
    (void *)&D_800117E0, (void *)&D_800117F4, (void *)&D_8001180C, (void *)&D_8001181C,
    (void *)&D_80011838, (void *)&D_80011850, (void *)&D_80011874, (void *)&D_80011874,
    (void *)&D_80011888, (void *)&D_800118A0, (void *)&D_800118B0, (void *)&D_800118CC,
    (void *)&D_800118E4,
};

s32 D_800978CC[14] = {
    (s32)&D_80011908, (s32)&D_80011908, (s32)&D_80011914, (s32)&D_80011920, (s32)&D_8001192C,
    (s32)&D_80011938, (s32)&D_80011944, (s32)&D_80011954, (s32)&D_80011954, (s32)&D_80011964,
    (s32)&D_8001197C, (s32)&D_80011990, (s32)&D_800119A4, (s32)&D_80011954,
};

char *D_80097904[7] = {
    (void *)&D_8009B960, (void *)&D_8009B960, (void *)&D_800119B4, (void *)&D_8009B968,
    (void *)&D_800119C4, (void *)&D_8009B970, (void *)&D_8009B960,
};

char *D_80097920[7] = {
    (void *)&D_800119D0, (void *)&D_800119D0, (void *)&D_800119E0, (void *)&D_800119F4,
    (void *)&D_80011A08, (void *)&D_80011A1C, (void *)&D_800119D0,
};

char *D_8009793C[7] = {
    (void *)&D_8009B978, (void *)&D_8009B978, (void *)&D_8009B97C, (void *)&D_8009B980,
    (void *)&D_8009B988, (void *)&D_8009B990, (void *)&D_8009B978,
};

const char *D_80097958[7] IN_DATA = {
    (void *)&D_8009B994, (void *)&D_8009B994, (void *)&D_8009B998, (void *)&D_8009B994,
    (void *)&D_8009B99C, (void *)&D_8009B9A0, (void *)&D_8009B994,
};

char *D_80097974[49] = {
    (void *)&D_8009B9A4, (void *)&D_8009B9A4, (void *)&D_8009B9A8, (void *)&D_8009B9AC,
    (void *)&D_8009B9B4, (void *)&D_8009B9BC, (void *)&D_8009B9A4, (void *)&D_8009B9C4,
    (void *)&D_8009B9C4, (void *)&D_8009B9C4, (void *)&D_8009B9C4, (void *)&D_8009B9C4,
    (void *)&D_8009B9C4, (void *)&D_8009B9C4, (void *)&D_8009B9C8, (void *)&D_8009B9C8,
    (void *)&D_8009B9C8, (void *)&D_8009B9C8, (void *)&D_8009B9C8, (void *)&D_8009B9C8,
    (void *)&D_8009B9C8, (void *)&D_8009B9CC, (void *)&D_8009B9CC, (void *)&D_8009B9CC,
    (void *)&D_8009B9CC, (void *)&D_8009B9CC, (void *)&D_8009B9CC, (void *)&D_8009B9CC,
    (void *)&D_8009B9D0, (void *)&D_8009B9D0, (void *)&D_8009B9D0, (void *)&D_8009B9D0,
    (void *)&D_8009B9D0, (void *)&D_8009B9D0, (void *)&D_8009B9D0, (void *)&D_8009B9D4,
    (void *)&D_8009B9D4, (void *)&D_8009B9D4, (void *)&D_8009B9D4, (void *)&D_8009B9D4,
    (void *)&D_8009B9D4, (void *)&D_8009B9D4, (void *)&D_8009B9D8, (void *)&D_8009B9D8,
    (void *)&D_8009B9D8, (void *)&D_8009B9D8, (void *)&D_8009B9D8, (void *)&D_8009B9D8,
    (void *)&D_8009B9D8,
};

char *D_80097A38[7] = {
    (void *)&D_8009B9DC, (void *)&D_8009B9DC, (void *)&D_8009B9E4, (void *)&D_8009B9EC,
    (void *)&D_8009B9DC, (void *)&D_8009B9DC, (void *)&D_8009B9DC,
};

char *D_80097A54[7] = {
    (void *)&D_8009B9F4, (void *)&D_8009B9F4, (void *)&D_8009B9F4, (void *)&D_8009B9F4,
    (void *)&D_8009B9F4, (void *)&D_8009B9F4, (void *)&D_8009B9F4,
};

char *D_80097A70[7] = {
    (void *)&D_8009B9FC, (void *)&D_8009B9FC, (void *)&D_8009B9FC, (void *)&D_8009B9FC,
    (void *)&D_8009BA00, (void *)&D_8009B9FC, (void *)&D_8009B9FC,
};

char *D_80097A8C[7] = {
    (void *)&D_8009BA04, (void *)&D_8009BA04, (void *)&D_8009BA04, (void *)&D_8009BA04,
    (void *)&D_8009BA08, (void *)&D_8009BA04, (void *)&D_8009BA04,
};

void *D_80097AA8[7] = { &D_8009BA0C, &D_8009BA0C, &D_8009BA0C, &D_8009BA0C, &D_8009BA0C, &D_8009BA0C, &D_8009BA0C };

void *D_80097AC4[7] = { &D_80011A2C, &D_80011A2C, &D_80011A2C, &D_80011A2C, &D_80011A2C, &D_80011A2C, &D_80011A2C };

void *D_80097AE0[7] = { &D_80011A38, &D_80011A38, &D_80011A38, &D_80011A38, &D_80011A38, &D_80011A38, &D_80011A38 };

void *D_80097AFC[7] = { &D_80011A44, &D_80011A44, &D_80011A44, &D_80011A44, &D_80011A44, &D_80011A44, &D_80011A44 };

void *D_80097B18[7] = { &D_80011A50, &D_80011A50, &D_80011A50, &D_80011A50, &D_80011A50, &D_80011A50, &D_80011A50 };

void *D_80097B34[7] = { &D_80011A64, &D_80011A64, &D_80011A64, &D_80011A64, &D_80011A64, &D_80011A64, &D_80011A64 };

void *D_80097B50[7] = { &D_80011A7C, &D_80011A7C, &D_80011A7C, &D_80011A7C, &D_80011A7C, &D_80011A7C, &D_80011A7C };

void *D_80097B6C[7] = { &D_80011A90, &D_80011A90, &D_80011A90, &D_80011A90, &D_80011A90, &D_80011A90, &D_80011A90 };

void *D_80097B88[7] = { &D_80011AA4, &D_80011AA4, &D_80011AA4, &D_80011AA4, &D_80011AA4, &D_80011AA4, &D_80011AA4 };

void *D_80097BA4[7] = { &D_80011AB0, &D_80011AB0, &D_80011AB0, &D_80011AB0, &D_80011AB0, &D_80011AB0, &D_80011AB0 };

void *D_80097BC0[7] = { &D_80011ABC, &D_80011ABC, &D_80011ABC, &D_80011ABC, &D_80011ABC, &D_80011ABC, &D_80011ABC };

void *D_80097BDC[7] = { &D_80011AC8, &D_80011AC8, &D_80011AC8, &D_80011AC8, &D_80011AC8, &D_80011AC8, &D_80011AC8 };

void *D_80097BF8[7] = { &D_80011AD4, &D_80011AD4, &D_80011AD4, &D_80011AD4, &D_80011AD4, &D_80011AD4, &D_80011AD4 };

void *D_80097C14[7] = { &D_80011AE0, &D_80011AE0, &D_80011AE0, &D_80011AE0, &D_80011AE0, &D_80011AE0, &D_80011AE0 };

void *D_80097C30[7] = { &D_80011AEC, &D_80011AEC, &D_80011AEC, &D_80011AEC, &D_80011AEC, &D_80011AEC, &D_80011AEC };

void *D_80097C4C[7] = { &D_80011B00, &D_80011B00, &D_80011B00, &D_80011B00, &D_80011B00, &D_80011B00, &D_80011B10 };

char *D_80097C68[56] = {
    (void *)&D_8009BA14, (void *)&D_8009BA14, (void *)&D_8009BA14, (void *)&D_8009BA14,
    (void *)&D_8009BA14, (void *)&D_8009BA14, (void *)&D_8009BA14, (void *)&D_80011B24,
    (void *)&D_80011B24, (void *)&D_80011B24, (void *)&D_80011B24, (void *)&D_80011B24,
    (void *)&D_80011B24, (void *)&D_80011B24, (void *)&D_80011B30, (void *)&D_80011B30,
    (void *)&D_80011B30, (void *)&D_80011B30, (void *)&D_80011B30, (void *)&D_80011B30,
    (void *)&D_80011B30, (void *)&D_80011B44, (void *)&D_80011B44, (void *)&D_80011B44,
    (void *)&D_80011B54, (void *)&D_80011B44, (void *)&D_80011B44, (void *)&D_80011B44,
    (void *)&D_80011B64, (void *)&D_80011B64, (void *)&D_80011B64, (void *)&D_80011B70,
    (void *)&D_80011B64, (void *)&D_80011B64, (void *)&D_80011B64, (void *)&D_80011B84,
    (void *)&D_80011B84, (void *)&D_80011B84, (void *)&D_80011B98, (void *)&D_80011B84,
    (void *)&D_80011B84, (void *)&D_80011B84, (void *)&D_8009BA1C, (void *)&D_8009BA1C,
    (void *)&D_8009BA24, (void *)&D_8009BA2C, (void *)&D_8009BA34, (void *)&D_8009BA3C,
    (void *)&D_8009BA44, (void *)&D_8009BA4C, (void *)&D_8009BA4C, (void *)&D_8009BA54,
    (void *)&D_8009BA5C, (void *)&D_8009BA60, (void *)&D_8009BA68, (void *)&D_8009BA70,
};

char *D_80097D48[14] = {
    (void *)&D_80011BB0, (void *)&D_80011BB0, (void *)&D_80011BCC, (void *)&D_80011BE4,
    (void *)&D_80011C00, (void *)&D_80011C18, (void *)&D_80011C34, (void *)&D_80011C44,
    (void *)&D_80011C44, (void *)&D_80011C50, (void *)&D_80011C5C, (void *)&D_80011C68,
    (void *)&D_80011C74, (void *)&D_80011C44,
};

char *D_80097D80[7] = {
    (void *)&D_8009BA78, (void *)&D_8009BA78, (void *)&D_8009BA78, (void *)&D_8009BA78,
    (void *)&D_8009BA78, (void *)&D_8009BA78, (void *)&D_8009BA78,
};

char *D_80097D9C[7] = {
    (void *)&D_8009BA7C, (void *)&D_8009BA7C, (void *)&D_8009BA84, (void *)&D_8009BA8C,
    (void *)&D_8009BA94, (void *)&D_80011C80, (void *)&D_8009BA7C,
};

s32 *D_80097DB8[17] = {
    (void *)&D_80097C4C, (void *)&D_80097C30, (void *)&D_80097C14, (void *)&D_80097BF8,
    (void *)&D_80097BDC, (void *)&D_80097BC0, (void *)&D_80097BA4, (void *)&D_80097B88,
    (void *)&D_80097B6C, (void *)&D_80097B50, (void *)&D_80097B34, (void *)&D_80097B18,
    (void *)&D_80097AFC, (void *)&D_80097AE0, (void *)&D_80097AC4, (void *)&D_80097AA8,
    (void *)&D_80097C68,
};

char *D_80097DFC[9] = {
    (void *)&D_8009BAC0, (void *)&D_8009BAC4, (void *)&D_8009BAC8, (void *)&D_8009BACC,
    (void *)&D_8009BAD0, (void *)&D_8009BAD4, (void *)&D_8009BAD8, (void *)&D_8009BADC,
    (void *)&D_8009BAE0,
};

Pair97E20 D_80097E20 = { 0xE1000220, 0x60808080, 0 };

s32 D_80097E2C[7] = { 0, 1, 2, 3, 4, 5, 9 };

char **D_80097E48[19] = {
    (void *)&D_80096CA8, (void *)&D_80096CC4, (void *)&D_80096CE0, (void *)&D_80096CFC,
    (void *)&D_80096D18, (void *)&D_80096D34, (void *)&D_80096D50, (void *)&D_80096D6C,
    (void *)&D_80096D88, (void *)&D_80096DA4, (void *)&D_80096DC0, (void *)&D_80096DDC,
    (void *)&D_80096DF8, (void *)&D_80096E14, (void *)&D_80096E4C, (void *)&D_80096E68,
    (void *)&D_80096E84, (void *)&D_80096EA0, (void *)&D_80096E30,
};

void *D_80097E94 = &D_80096B90;

s32 D_80097E98[6] = { 9, 11, 12, 13, 10, 0 };

UnlockRule D_80097EB0[6] = { { 3, 3, 60, 3 }, { 0, 3, 0, 3 }, { 0, 3, 90, 3 }, { 1, 3, 0, 3 }, { 1, 3, 90, 3 }, { 0 } };

s32 D_80097EC8[11] = { 11, 10, 13, 18, 16, 17, 12, 14, 15, 9, 0 };

UnlockRule D_80097EF4[11] = {
    { 3, 3, 50, 3 }, { 3, 3, 60, 3 }, { 3, 3, 60, 3 }, { 3, 3, 60, 3 }, { 0, 3, 0, 3 }, { 0, 2, 0, 3 },
    { 0, 2, 90, 3 }, { 1, 3, 0, 3 }, { 1, 2, 0, 3 }, { 1, 2, 90, 3 }, { 0 },
};

char *D_80097F20[40] = {
    (void *)&D_8009BEF8, (void *)&D_8009BEFC, (void *)&D_8009BF00, (void *)&D_8009BF04,
    (void *)&D_8009BF08, (void *)&D_8009BF0C, (void *)&D_8009BF10, (void *)&D_8009BF14,
    (void *)&D_8009BF18, (void *)&D_8009BF1C, (void *)&D_8009BF20, (void *)&D_8009BF24,
    (void *)&D_8009BF28, (void *)&D_8009BF2C, (void *)&D_8009BF30, (void *)&D_8009BF34,
    (void *)&D_8009BF38, (void *)&D_8009BF3C, (void *)&D_8009BF40, (void *)&D_8009BF44,
    (void *)&D_8009BF48, (void *)&D_80017184, (void *)&D_8009BF4C, (void *)&D_80017190,
    (void *)&D_8001719C, (void *)&D_800171A8, (void *)&D_8009BF50, (void *)&D_800171B4,
    (void *)&D_800171C4, (void *)&D_800171D4, (void *)&D_800171E4, (void *)&D_800171F0,
    (void *)&D_800171FC, (void *)&D_80017208, (void *)&D_8009BF54, (void *)&D_80017214,
    (void *)&D_8009BF5C, (void *)&D_8009BF60, (void *)&D_8009BF68, (void *)&D_8009BF70,
};

char *D_80097FC0[41] = {
    0, (void *)&D_80017308, (void *)&D_80017330, (void *)&D_8001738C, (void *)&D_800173E8,
    (void *)&D_80017444, (void *)&D_800174A0, (void *)&D_800174FC, (void *)&D_80017558,
    (void *)&D_800175B4, (void *)&D_80017610, (void *)&D_8001766C, (void *)&D_800176D0,
    (void *)&D_80017700, (void *)&D_80017730, (void *)&D_80017760, (void *)&D_80017790,
    (void *)&D_800177C0, (void *)&D_800177F0, (void *)&D_80017820, (void *)&D_80017850,
    (void *)&D_80017880, (void *)&D_8001794C, (void *)&D_800179AC, (void *)&D_80017A10,
    (void *)&D_80017A80, (void *)&D_80017AE0, (void *)&D_80017B18, (void *)&D_80017CA0,
    (void *)&D_80017CA0, (void *)&D_80017CA0, (void *)&D_80017CA0, (void *)&D_80017CA0,
    (void *)&D_80017CA0, (void *)&D_80017CA0, (void *)&D_80017CFC, (void *)&D_80017D3C,
    (void *)&D_80017D70, (void *)&D_80017DA4, (void *)&D_80017EC8, (void *)&D_80017F24,
};

char *D_80098064[7][41] = {
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_800178A0, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CB4, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017E04,
        (void *)&D_80017F10,
    },
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_800178B8, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CE4, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017E20,
        (void *)&D_80017F10,
    },
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_800178D0, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CE4, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017E3C,
        (void *)&D_80017F10,
    },
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_800178E4, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CE4, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017E58,
        (void *)&D_80017F10,
    },
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_800178F8, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CE4, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017E74,
        (void *)&D_80017F10,
    },
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_8001790C, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CE4, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017E90,
        (void *)&D_80017F10,
    },
    {
        (void *)&D_800172A4, (void *)&D_800172F0, (void *)&D_80017318, (void *)&D_8001736C,
        (void *)&D_800173C8, (void *)&D_80017424, (void *)&D_80017480, (void *)&D_800174DC,
        (void *)&D_80017538, (void *)&D_80017594, (void *)&D_800175F0, (void *)&D_8001764C,
        (void *)&D_800176B0, (void *)&D_800176E0, (void *)&D_80017710, (void *)&D_80017740,
        (void *)&D_80017770, (void *)&D_800177A0, (void *)&D_800177D0, (void *)&D_80017800,
        (void *)&D_80017830, (void *)&D_80017860, (void *)&D_80017924, (void *)&D_8001798C,
        (void *)&D_800179E8, (void *)&D_80017A58, 0, (void *)&D_80017AF8, 0, 0, (void *)&D_80017CCC, 0, 0, 0,
        0, (void *)&D_80017D10, (void *)&D_80017D24, (void *)&D_80017D50, 0, (void *)&D_80017EAC,
        (void *)&D_80017F10,
    },
};

SoundFiles *D_800984E0[41] = {
    (void *)&D_800172E4, 0, 0, (void *)&D_800173BC, (void *)&D_80017418, (void *)&D_80017474,
    (void *)&D_800174D0, (void *)&D_8001752C, (void *)&D_80017588, (void *)&D_800175E4,
    (void *)&D_80017640, (void *)&D_800176A4, (void *)&D_800173BC, (void *)&D_80017418,
    (void *)&D_80017474, (void *)&D_800174D0, (void *)&D_8001752C, (void *)&D_80017588,
    (void *)&D_800175E4, (void *)&D_80017640, (void *)&D_800176A4, (void *)&D_8001752C,
    (void *)&D_80017980, (void *)&D_800179DC, (void *)&D_80017A4C, (void *)&D_80017ABC, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, (void *)&D_80017D98, (void *)&D_80017DE4, (void *)&D_80017F04, 0,
};

char *D_80098584[7][41] = {
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017B28,
        (void *)&D_80017BE8, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017B44,
        (void *)&D_80017C04, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017B60,
        (void *)&D_80017C20, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017B7C,
        (void *)&D_80017C38, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017B98,
        (void *)&D_80017C50, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017BB0,
        (void *)&D_80017C68, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
    {
        (void *)&D_800172B4, (void *)&D_800172FC, (void *)&D_80017324, (void *)&D_8001737C,
        (void *)&D_800173D8, (void *)&D_80017434, (void *)&D_80017490, (void *)&D_800174EC,
        (void *)&D_80017548, (void *)&D_800175A4, (void *)&D_80017600, (void *)&D_8001765C,
        (void *)&D_800176C0, (void *)&D_800176F0, (void *)&D_80017720, (void *)&D_80017750,
        (void *)&D_80017780, (void *)&D_800177B0, (void *)&D_800177E0, (void *)&D_80017810,
        (void *)&D_80017840, (void *)&D_80017870, (void *)&D_8001793C, (void *)&D_8001799C,
        (void *)&D_800179FC, (void *)&D_80017A6C, 0, (void *)&D_80017B08, (void *)&D_80017BCC,
        (void *)&D_80017C84, 0, 0, 0, 0, 0, (void *)&D_800172B4, (void *)&D_80017D30, (void *)&D_80017D60, 0,
        0, 0,
    },
};

char *D_80098A00[19] = {
    (void *)&D_80017F38, (void *)&D_80017F50, (void *)&D_80017F68, (void *)&D_80017F80,
    (void *)&D_80017F98, (void *)&D_80017FB0, (void *)&D_80017FC8, (void *)&D_80017FE0,
    (void *)&D_80017FF8, (void *)&D_80018010, (void *)&D_80018028, (void *)&D_80018040,
    (void *)&D_80018058, (void *)&D_80018070, (void *)&D_80018088, (void *)&D_800180A0,
    (void *)&D_800180B8, (void *)&D_800180D0, (void *)&D_800180E8,
};

u_char D_80098A4C[8] = { 0, 1, 255, 255, 255, 255, 0, 0 };

s32 D_80098A54[8] = { 0, -1, -1, 0, -1, 0, 0, -1 };

s32 D_80098A74[8] = { 0, 0x40000001, 0x80000001, 0x40000000, 1, 0xC0000000, 0x80000000, 0xC0000001 };
