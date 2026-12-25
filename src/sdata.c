/* The main EXE's .sdata, in address order. (The sound driver's is in sound_sdata.c.) */
#include "common.h"
#include "main.h"

extern u8 D_800153A8[];
extern u8 D_800154D4[];
extern u8 D_800154FC[];
extern u8 D_800233DC[];

char D_8009B2D4[] = "TEMPS";

char D_8009B2DC[] = "TEMPO";

char D_8009B2E4[] = "TIEMPO";

s32 D_8009B2EC = 0x4FC7454C;

char D_8009B2F0[] = "N 1";

s32 D_8009B2F4 = 0x4FC7454C;

char D_8009B2F8[] = "N 2";

s32 D_8009B2FC = 0x4FC7454C;

char D_8009B300[] = "N 3";

s32 D_8009B304 = 0x4FC7454C;

char D_8009B308[] = "N 4";

char D_8009B30C[] = "PAUSE";

char D_8009B314[] = "SOSPESA";

char D_8009B31C[] = "PAUSE";

char D_8009B324[] = "PAUSA";

char D_8009B32C[] = "PAUSA";

char D_8009B334[] = "TEMPS";

char D_8009B33C[] = "ZEIT";

char D_8009B344[] = "MARK";

char D_8009B34C[] = "NOTE";

char D_8009B354[] = "NOTE";

char D_8009B35C[] = "PUNTI";

char D_8009B364[] = "MARCA";

char D_8009B36C[] = "SCORE";

char D_8009B374[] = "WERTUNG";

char D_8009B37C[] = "LEVEL";

char D_8009B384[] = "NIVEAU";

char D_8009B38C[] = "LIVE.";

char D_8009B394[] = "NIVEL";

char D_8009B39C[] = "NORMAL";

char D_8009B3A4[] = "NORM.";

char D_8009B3AC[] = "HARD";

char D_8009B3B4[] = "DIFFIC.";

char D_8009B3BC[] = "SCHWER";

char D_8009B3C4[] = "DIFF.";

s32 D_8009B3CC[2] = { 0xCD464944, 11843 };

char D_8009B3D4[] = "ZONE";

char D_8009B3DC[] = "ZONA";

char D_8009B3E4[] = "ZONA";

char D_8009B3EC[] = "1ST";

s32 D_8009B3F0 = 49;

s32 D_8009B3F4 = 11825;

s32 D_8009B3F8 = 45105;

s32 D_8009B3FC = 47665;

char D_8009B400[] = "2ND";

s32 D_8009B404 = 50;

s32 D_8009B408 = 11826;

s32 D_8009B40C = 45106;

s32 D_8009B410 = 47666;

char D_8009B414[] = "3RD";

s32 D_8009B418 = 51;

s32 D_8009B41C = 11827;

s32 D_8009B420 = 45107;

s32 D_8009B424 = 47667;

char D_8009B428[] = "4TH";

s32 D_8009B42C = 52;

s32 D_8009B430 = 11828;

s32 D_8009B434 = 45108;

s32 D_8009B438 = 47668;

char D_8009B43C[] = "5TH";

s32 D_8009B440 = 53;

s32 D_8009B444 = 11829;

s32 D_8009B448 = 45109;

s32 D_8009B44C = 47669;

char D_8009B450[] = "6TH";

s32 D_8009B454 = 54;

s32 D_8009B458 = 11830;

s32 D_8009B45C = 45110;

s32 D_8009B460 = 47670;

char D_8009B464[] = "7TH";

s32 D_8009B468 = 55;

s32 D_8009B46C = 11831;

s32 D_8009B470 = 45111;

s32 D_8009B474 = 47671;

char D_8009B478[] = "8TH";

s32 D_8009B47C = 56;

s32 D_8009B480 = 11832;

s32 D_8009B484 = 45112;

s32 D_8009B488 = 47672;

char D_8009B48C[] = "LAST";

s32 D_8009B494 = 57;

char D_8009B498[] = "ENDE";

char D_8009B4A0[] = "ULT.";

s32 D_8009B4A8[2] = { 0x49544CDA, 16717 };

s32 D_8009B4B0 = 12629;

s32 D_8009B4B4 = 12885;

s32 D_8009B4B8 = 13141;

s32 D_8009B4BC = 13397;

s32 D_8009B4C0 = 13653;

s32 D_8009B4C4 = 13654;

s32 D_8009B4C8 = 13909;

s32 D_8009B4CC = 14165;

s32 D_8009B4D0 = 14421;

s32 D_8009B4D4 = 14677;

char D_8009B4D8[] = "BEENDEN";

s32 D_8009B4E0 = 0x4C4153BF;

char D_8009B4E4[] = "IR?";

char D_8009B4E8[] = "SURE?";

char D_8009B4F0[] = "SICHER?";

char D_8009B4F8[] = "SICURO?";

char D_8009B500[] = "WEITER";

char D_8009B508[] = "SEGUIR";

char D_8009B510[] = "TIME";

char D_8009B518[] = "TEMPS";

char D_8009B520[] = "ZEIT";

char D_8009B528[] = "ORA";

char D_8009B52C[] = "HORA";

char D_8009B534[] = "DESTROY";

s32 D_8009B53C[2] = { 0x5352455A, 0x0052D654 };

char D_8009B544[] = "DISTR.";

char D_8009B54C[] = "DESTR.";

char D_8009B554[] = "ABILITY";

s32 D_8009B55C = 0x4948C446;

char D_8009B560[] = "GK.";

s32 D_8009B564[2] = { 0x4C494241, 0x00C05449 };

char D_8009B56C[] = "CAPAC.";

char D_8009B574[] = "TOTAL";

char D_8009B57C[] = "SUMME";

char D_8009B584[] = "TOT.";

char D_8009B58C[] = "TON NOM";

char D_8009B594[] = "RANKING";

char D_8009B59C[] = "RANG";

char D_8009B5A4[] = "RANGL.";

char D_8009B5AC[] = "CLASIF.";

char D_8009B5B4[] = "OPENED";

char D_8009B5BC[] = "OUVERT";

char D_8009B5C4[] = "OFFEN";

char D_8009B5CC[] = "APERTO";

char D_8009B5D4[] = "ABIERTO";

char D_8009B5DC[] = "CLOSED";

char D_8009B5E4[] = "FERME";

s32 D_8009B5EC = 21850;

char D_8009B5F0[] = "CHIUSO";

char D_8009B5F8[] = "CERRADO";

char D_8009B600[] = "DISABLE";

char D_8009B608[] = "YES";

char D_8009B60C[] = "OUI";

s32 D_8009B610 = 16714;

s32 D_8009B614 = 52307;

s32 D_8009B618 = 52563;

s32 D_8009B61C = 20302;

char D_8009B620[] = "NON";

char D_8009B624[] = "NEIN";

char D_8009B62C[] = "RESTART";

char D_8009B634[] = "RALENTI";

char D_8009B63C[] = "TERMINE";

char D_8009B644[] = "FERTIG";

char D_8009B64C[] = "EXIT";

char D_8009B654[] = "QUITTER";

char D_8009B65C[] = "ZUR.";

char D_8009B664[] = "ESCI";

char D_8009B66C[] = "SALIR";

char D_8009B674[] = "RANK";

char D_8009B67C[] = "RANG";

char D_8009B684[] = "RANG";

char D_8009B68C[] = "CLAS";

char D_8009B694[] = "CAT.";

char D_8009B69C[] = "REPLAY";

char D_8009B6A4[] = "RALENTI";

char D_8009B6AC[] = "WDHG.";

char D_8009B6B4[] = "QUIT";

char D_8009B6BC[] = "QUITTER";

char D_8009B6C4[] = "ENDE";

char D_8009B6CC[] = "ESCI";

char D_8009B6D4[] = "SALIR";

char D_8009B6DC[] = "NO DATA";

char D_8009B6E4[] = "0 DATEN";

char D_8009B6EC[] = "DONNEES";

char D_8009B6F4[] = "DATI";

char D_8009B6FC[] = "DATOS";

char D_8009B704[] = "TARGET";

char D_8009B70C[] = "CIBLE";

char D_8009B714[] = "ZIEL";

char D_8009B71C[] = "OBIETT.";

char D_8009B724[] = "OBJET.";

char D_8009B72C[] = "DONNEES";

char D_8009B734[] = "DATI";

char D_8009B73C[] = "CARGAR";

char D_8009B744[] = "LADEN";

char D_8009B74C[] = "LADEN";

s32 D_8009B754 = 20545;

s32 D_8009B758 = 20550;

s32 D_8009B75C = 16961;

char D_8009B760[] = "NAME";

char D_8009B768[] = "NOM";

char D_8009B76C[] = "NOME";

char D_8009B774[] = "NOMBRE";

char D_8009B77C[] = "PREV";

char D_8009B784[] = "PRECED.";

char D_8009B78C[] = "VORH";

char D_8009B794[] = "PREC";

char D_8009B79C[] = "ATR.";

char D_8009B7A4[] = "NEXT";

char D_8009B7AC[] = "SUIV.";

s32 D_8009B7B4[2] = { 0x4843C44E, 0 };

char D_8009B7BC[] = "SUCC";

char D_8009B7C4[] = "SIG.";

char D_8009B7CC[] = "CONTROL";

char D_8009B7D4[] = "MANETTE";

char D_8009B7DC[] = "MANDO";

char D_8009B7E4[] = "OPENING";

char D_8009B7EC[] = "INTRO";

char D_8009B7F4[] = "ANFANG";

char D_8009B7FC[] = "ABRIR";

char D_8009B804[] = "OVER";

char D_8009B80C[] = "FIN";

char D_8009B810[] = "ENDE";

char D_8009B818[] = "FINE";

char D_8009B820[] = "FIN";

char D_8009B824[] = "CLEAR";

char D_8009B82C[] = "CLOTURE";

char D_8009B834[] = "FTG.";

char D_8009B83C[] = "ELIMINA";

char D_8009B844[] = "HECHO";

char D_8009B84C[] = "BOSS";

char D_8009B854[] = "CAPO";

char D_8009B85C[] = "JEFE";

char D_8009B864[] = "INFOS";

char D_8009B86C[] = "TYPE";

char D_8009B874[] = "TYP";

char D_8009B878[] = "TIPO";

char D_8009B880[] = "TIPO";

s32 D_8009B888 = 20047;

s32 D_8009B88C = 20033;

s32 D_8009B890 = 52563;

char D_8009B894[] = "OFF";

char D_8009B898[] = "AUS";

s32 D_8009B89C = 20302;

char D_8009B8A0[] = "SCAN";

char D_8009B8A8[] = "EXP.";

char D_8009B8B0[] = "DOWN";

char D_8009B8B8[] = "BAS";

char D_8009B8BC[] = "TIEF";

s32 D_8009B8C4 = 0x00D94947;

char D_8009B8C8[] = "ABAJ";

s32 D_8009B8D0 = 20565;

char D_8009B8D4[] = "HAUT";

s32 D_8009B8DC = 20296;

s32 D_8009B8E0 = 21843;

s32 D_8009B8E4 = 21057;

char D_8009B8E8[] = "STOP";

char D_8009B8F0[] = "ARRET";

char D_8009B8F8[] = "DET.";

char D_8009B900[] = "BOOST";

char D_8009B908[] = "SPINTA";

char D_8009B910[] = "IMPUL";

char D_8009B918[] = "ATTACK";

char D_8009B920[] = "ATTAQUE";

char D_8009B928[] = "ANGR.";

char D_8009B930[] = "ATTACCO";

char D_8009B938[] = "ATAQUE";

char D_8009B940[] = "DEFAULT";

char D_8009B948[] = "STDRD";

char D_8009B950[] = "PREDEF.";

char D_8009B958[] = "PREDET.";

char D_8009B960[] = "WARNING";

char D_8009B968[] = "WARNUNG";

char D_8009B970[] = "AVISO";

char D_8009B978[] = "end";

char D_8009B97C[] = "fin";

char D_8009B980[] = "ENDE";

char D_8009B988[] = "fine";

char D_8009B990[] = "fin";

s32 D_8009B994 = 17747;

s32 D_8009B998 = 21317;

s32 D_8009B99C = 21317;

s32 D_8009B9A0 = 21317;

char D_8009B9A4[] = "CLR";

char D_8009B9A8[] = "FIN";

char D_8009B9AC[] = "ENTF";

char D_8009B9B4[] = "ELIM";

char D_8009B9BC[] = "HECH";

s32 D_8009B9C4 = 12611;

s32 D_8009B9C8 = 12867;

s32 D_8009B9CC = 13123;

s32 D_8009B9D0 = 13379;

s32 D_8009B9D4 = 13635;

s32 D_8009B9D8 = 13891;

char D_8009B9DC[] = "MANUAL";

char D_8009B9E4[] = "MANUEL";

char D_8009B9EC[] = "MAN.";

char D_8009B9F4[] = "AUTO";

s32 D_8009B9FC = 83;

s32 D_8009BA00 = 73;

s32 D_8009BA04 = 69;

s32 D_8009BA08 = 70;

char D_8009BA0C[] = "BERRY";

char D_8009BA14[] = "PIXY";

char D_8009BA1C[] = "NO USE";

char D_8009BA24[] = "INUTIL.";

char D_8009BA2C[] = "UNBEN.";

char D_8009BA34[] = "INUTIL.";

char D_8009BA3C[] = "LIBRE";

char D_8009BA44[] = "UNUSED";

char D_8009BA4C[] = "ADVANCE";

char D_8009BA54[] = "AVANCER";

char D_8009BA5C[] = "VOR";

char D_8009BA60[] = "AVANZA";

char D_8009BA68[] = "AVANZAR";

char D_8009BA70[] = "THRUST";

s32 D_8009BA78 = 19279;

char D_8009BA7C[] = "CANCEL";

char D_8009BA84[] = "ANNULER";

char D_8009BA8C[] = "ABBR.";

char D_8009BA94[] = "ANN.";

char D_8009BA9C[] = "(%4d)\n";

char D_8009BAA4[] = "(%4d)\n";

u8 D_8009BAAC[4] = "%c";

char D_8009BAB0[] = "(%4d)\n";

char D_8009BAB8[] = "(%4d)\n";

s32 D_8009BAC0 = 49;

s32 D_8009BAC4 = 50;

s32 D_8009BAC8 = 51;

s32 D_8009BACC = 52;

s32 D_8009BAD0 = 53;

s32 D_8009BAD4 = 54;

s32 D_8009BAD8 = 55;

s32 D_8009BADC = 56;

s32 D_8009BAE0 = 57;

char D_8009BAE4[8] = "%3d%%";

char D_8009BAEC[4] = "%c";

char D_8009BAF0[8] = "(%dpts)";

u8 D_8009BAF8[6] = { 83, 65, 66, 67, 68, 45 };

char D_8009BB00[8] = "%s %s";

char D_8009BB08[4] = "%s";

char D_8009BB0C[4] = "%s ";

char D_8009BB10[] = "(%4d)\n";

char D_8009BB18[] = "(%4d)\n";

char D_8009BB20[] = "(%4d)\n";

char D_8009BB28[] = "(%4d)\n";

char D_8009BB30[] = "(%4d)\n";

char D_8009BB38[] = "(%4d)\n";

char D_8009BB40[] = "(%4d)\n";

char D_8009BB48[] = "(%4d)\n";

char D_8009BB50[8] = "%d:%02d";

char D_8009BB58[8] = "hbk:%d\n";

char D_8009BB60[] = "(%4d)\n";

s32 D_8009BB68[2] = { 0x3AFFFF00, 384 };

char D_8009BB70[] = "(%4d)\n";

char D_8009BB78[] = "(%4d)\n";

char D_8009BB80[8] = "%s %d";

char D_8009BB88[4] = "%c";

char D_8009BB8C[] = "(%4d)\n";

char D_8009BB94[4] = "%d";

char D_8009BB98[4] = "%3d";

char D_8009BB9C[4] = "%8d";

char D_8009BBA0[] = "(%4d)\n";

char D_8009BBA8[] = "(%4d)\n";

char D_8009BBB0[] = "(%4d)\n";

char D_8009BBB8[] = "(%4d)\n";

char D_8009BBC0[] = "(%4d)\n";

char D_8009BBC8[] = "(%4d)\n";

char D_8009BBD0[8] = "%s %08d";

char D_8009BBD8[8] = "%s %c";

char D_8009BBE0[8] = "%s %s";

char D_8009BBE8[8] = "%d:%02d";

char D_8009BBF0[] = "(%4d)\n";

char D_8009BBF8[] = "(%4d)\n";

char D_8009BC00[] = "(%4d)\n";

char D_8009BC08[] = "(%4d)\n";

char D_8009BC10[4] = "C1";

char D_8009BC14[4] = "C2";

char D_8009BC18[4] = "C3";

char D_8009BC1C[4] = "C4";

char D_8009BC20[4] = "C5";

char D_8009BC24[4] = "ONE";

char D_8009BC28[4] = "LIN";

char D_8009BC2C[4] = "C6";

char D_8009BC30[4] = "EPI";

char D_8009BC34[4] = "EVE";

char D_8009BC38[] = "(%4d)\n";

SVec4 D_8009BC40 = { 0, 384, 128, 0 };

char D_8009BC48[] = "(%4d)\n";

char D_8009BC50[8] = "(%dpts)";

char D_8009BC58[8] = "%d%%";

char D_8009BC60[8] = "(%d/%d)";

char D_8009BC68[8] = "%s %c";

char D_8009BC70[8] = "%05d";

char D_8009BC78[] = "(%4d)\n";

char D_8009BC80[] = "(%4d)\n";

char D_8009BC88[] = "(%4d)\n";

char D_8009BC90[] = "(%4d)\n";

char D_8009BC98[] = "(%4d)\n";

char D_8009BCA0[] = "(%4d)\n";

s32 D_8009BCA8 = 0x3A000000;

const char D_8009BCAC[8] IN_DATA = "%x, %d\n";

char D_8009BCB4[] = "(%4d)\n";

char D_8009BCBC[] = "(%4d)\n";

char D_8009BCC4[] = "(%4d)\n";

char D_8009BCCC[] = "(%4d)\n";

char D_8009BCD4[] = "(%4d)\n";

char D_8009BCDC[] = "(%4d)\n";

char D_8009BCE4[] = "(%4d)\n";

char D_8009BCEC[] = "(%4d)\n";

char D_8009BCF4[] = "(%4d)\n";

char D_8009BCFC[] = "(%4d)\n";

char D_8009BD04[] = "(%4d)\n";

s32 D_8009BD0C = 0x3A000000;

char D_8009BD10[] = "(%4d)\n";

s32 D_8009BD18 = 0x3A000000;

char D_8009BD1C[] = "(%4d)\n";

char D_8009BD24[4] = "%s";

char D_8009BD28[8] = "%s %s";

char D_8009BD30[] = "(%4d)\n";

char D_8009BD38[] = "(%4d)\n";

s32 D_8009BD40[2] = { 1200, 1000 };

s32 D_8009BD48[2] = { 0x4C4C554E, 0 };

char D_8009BD50[] = "(%4d)\n";

const char D_8009BD58[8] IN_DATA = "%s:%d";

const char D_8009BD60[4] IN_DATA = "%2d";

char D_8009BD64[] = "(%4d)\n";

char D_8009BD6C[] = "(%4d)\n";

char D_8009BD74[] = "(%4d)\n";

char D_8009BD7C[] = "(%4d)\n";

char D_8009BD84[] = "(%4d)\n";

s32 D_8009BD8C = 0x3A000000;

char D_8009BD90[] = "(%4d)\n";

s32 D_8009BD98 = 0x3A000000;

char D_8009BD9C[] = "(%4d)\n";

s32 D_8009BDA4 = 0x3A000000;

char D_8009BDA8[] = "(%4d)\n";

char D_8009BDB0[] = "(%4d)\n";

s32 D_8009BDB8 = 0x3A000000;

char D_8009BDBC[] = "(%4d)\n";

char D_8009BDC4[] = "(%4d)\n";

TrailStyle D_8009BDCC = { (s32)&D_800153A8, 0, 0 };

TrailStyle D_8009BDD4 = { (s32)&D_800153A8, 0, 0 };

SVec4 D_8009BDDC = { 0, 512, -512, 0 };

char D_8009BDE4[] = "(%4d)\n";

s32 D_8009BDEC = 0x280000C0;

s32 D_8009BDF0 = 0x28C00000;

char D_8009BDF4[] = "(%4d)\n";

TrailStyle D_8009BDFC = { (s32)&D_800154D4, 0, 1 };

TrailStyle D_8009BE04 = { (s32)&D_800154FC, 0, 0 };

char D_8009BE0C[] = "(%4d)\n";

char D_8009BE14[] = "(%4d)\n";

char D_8009BE1C[] = "(%4d)\n";

char D_8009BE24[] = "(%4d)\n";

char D_8009BE2C[] = "(%4d)\n";

char D_8009BE34[] = "(%4d)\n";

char D_8009BE3C[] = "(%4d)\n";

char D_8009BE44[] = "(%4d)\n";

char D_8009BE4C[] = "(%4d)\n";

char D_8009BE54[] = "(%4d)\n";

char D_8009BE5C[] = "(%4d)\n";

char D_8009BE64[] = "(%4d)\n";

char D_8009BE6C[] = "(%4d)\n";

char D_8009BE74[] = "(%4d)\n";

char D_8009BE7C[] = "(%4d)\n";

char D_8009BE84[] = "(%4d)\n";

char D_8009BE8C[] = "(%4d)\n";

char D_8009BE94[] = "(%4d)\n";

char D_8009BE9C[] = "(%4d)\n";

char D_8009BEA4[] = "(%4d)\n";

s32 D_8009BEAC[2] = { (s32)&D_8010A130, 0x00CA4587 };

char D_8009BEB4[] = "(%4d)\n";

char D_8009BEBC[] = "(%4d)\n";

s32 D_8009BEC4 = 0x3A000000;

s32 D_8009BEC8 = 0x3A808080;

s32 D_8009BECC = 0x3AC0C0C0;

char D_8009BED0[] = "(%4d)\n";

s32 D_8009BED8 = 0x3A000000;

char D_8009BEDC[] = "(%4d)\n";

s32 D_8009BEE4 = 0x52000000;

char D_8009BEE8[] = "(%4d)\n";

char D_8009BEF0[] = "(%4d)\n";

s32 D_8009BEF8 = 12372;

s32 D_8009BEFC = 12628;

s32 D_8009BF00 = 12634;

s32 D_8009BF04 = 12890;

s32 D_8009BF08 = 13146;

s32 D_8009BF0C = 13402;

s32 D_8009BF10 = 13658;

s32 D_8009BF14 = 13914;

s32 D_8009BF18 = 14170;

s32 D_8009BF1C = 14426;

s32 D_8009BF20 = 14682;

s32 D_8009BF24 = 12629;

s32 D_8009BF28 = 12885;

s32 D_8009BF2C = 13141;

s32 D_8009BF30 = 13397;

s32 D_8009BF34 = 13653;

s32 D_8009BF38 = 13909;

s32 D_8009BF3C = 14165;

s32 D_8009BF40 = 14421;

s32 D_8009BF44 = 14677;

s32 D_8009BF48 = 13654;

s32 D_8009BF4C = 12880;

s32 D_8009BF50 = 12368;

char D_8009BF54[] = "CARD";

s32 D_8009BF5C = 12359;

char D_8009BF60[] = "gallery";

char D_8009BF68[] = "title";

char D_8009BF70[] = "logo";

char D_8009BF78[4] = " o ";

char D_8009BF7C[4] = "   ";

char D_8009BF80[16] = { 37, 115, 10, 0, 0, 0, 40, 96, 40, 37, 52, 100, 41, 10, 0, 0 };

char D_8009BF90[8] = "ERROR\n";

char D_8009BF98[] = "(%4d)\n";

s32 D_8009BFA0 = -570;

SVec4 D_8009BFA4 = { 0, 0, 4096, 0 };

SVec4 D_8009BFAC = { 0, 4096, 0, 0 };

char D_8009BFB4[] = "(%4d)\n";

char D_8009BFBC[] = "(%4d)\n";

SVec4 D_8009BFC4 = { 0, 0, 30720, 0 };

char D_8009BFCC[] = "(%4d)\n";

s32 D_8009BFD4[1] = { (s32)&D_800233DC };

u8 D_8009BFD8 = 0;

u8 D_8009BFD9 = 1;

char D_8009BFDC[] = "(%4d)\n";

char D_8009BFE4[8] = "(%4d)\n";
