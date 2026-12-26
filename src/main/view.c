#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80016E10[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016E20[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016E34[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016E4C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016E60[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016E74[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80016E8C IN_RODATA = 0;

char D_8009BEB4[] = "(%4d)\n";

#define copyWords(to, from) \
    { \
        s32 a = (from)[0]; \
        s32 b = (from)[1]; \
        s32 c = (from)[2]; \
        s32 d = (from)[3]; \
        (to)[0] = a; \
        (to)[1] = b; \
        (to)[2] = c; \
        (to)[3] = d; \
        a = (from)[4]; \
        b = (from)[5]; \
        c = (from)[6]; \
        d = (from)[7]; \
        (to)[4] = a; \
        (to)[5] = b; \
        (to)[6] = c; \
        (to)[7] = d; \
    }

static __inline__ void transposeTo(s32 *to, Matrix *from, Vec3 *pos) {
    *to = (u16) from->m[0] | (from->m[1] & 0xFFFF0000);
    to[1] = (u16) from->m[3] | (from->m[0] & 0xFFFF0000);
    to[2] = (u16) from->m[2] | (from->m[3] & 0xFFFF0000);
    to[3] = (u16) from->m[1] | (from->m[2] & 0xFFFF0000);
    to[4] = from->m[4];
    to[5] = pos->x;
    to[6] = pos->y;
    to[7] = pos->z;
}

#define transposeSelf(matrix) \
    { \
        s32 b = (matrix).m[1]; \
        s32 d = (matrix).m[3]; \
    \
        (matrix).m[1] = (u16) d | ((matrix).m[0] & 0xFFFF0000); \
        (matrix).m[0] = (u16) (matrix).m[0] | (b & 0xFFFF0000); \
        (matrix).m[3] = (u16) b | ((matrix).m[2] & 0xFFFF0000); \
        (matrix).m[2] = (u16) (matrix).m[2] | (d & 0xFFFF0000); \
    }

#define turnY(matrix, angle) \
    { \
        MATRIX *mtx = &(matrix); \
        u32 i = (u32) (angle) >> 19; \
        s16 s = lookUpSine(i); \
        s16 c = lookUpSine(i + 0x800); \
        SVec4 axis; \
        SVec4 out; \
    \
        gte_SetRotMatrix(mtx); \
        axis.x = c; \
        axis.y = 0; \
        axis.z = -s; \
        gte_ldv0(&axis); \
        gte_rtv0(); \
        axis.x = s; \
        axis.z = c; \
        gte_stsv(&out); \
        (matrix).m[0][0] = out.x; \
        (matrix).m[1][0] = out.y; \
        (matrix).m[2][0] = out.z; \
        gte_ldv0(&axis); \
        gte_rtv0(); \
        gte_stsv(&out); \
        (matrix).m[0][2] = out.x; \
        (matrix).m[1][2] = out.y; \
        (matrix).m[2][2] = out.z; \
    }

#define tiltMatrix(matrix) \
    { \
        s16 value; \
    \
        value = (matrix).m[1][0]; \
        (matrix).m[1][0] = (matrix).m[2][0]; \
        (matrix).m[2][0] = -value; \
        value = (matrix).m[1][1]; \
        (matrix).m[1][1] = (matrix).m[2][1]; \
        (matrix).m[2][1] = -value; \
        value = (matrix).m[1][2]; \
        (matrix).m[1][2] = (matrix).m[2][2]; \
        (matrix).m[2][2] = -value; \
    }

/* sets the matrix of the view up for a frame */
void func_80071F70(void) {
    View *view = VIEW;

    view->unk68.x = view->unk0 - view->unk5C;
    view->unk68.y = view->unk4 - view->unk60;
    view->unk68.z = view->unk8 - view->unk64;
    view->unk5C = view->unk0;
    view->unk60 = view->unk4;
    view->unk64 = view->unk8;
    if (view->unk38 == 0) {
        func_80078014(&view->unk18.rot, &view->unkC);
    } else {
        copyWords(view->unk18.words.m, view->unk3C.m);
        view->unkC = -func_8007A938(view->unk18.rot.m[1][2]);
        view->unk10 = func_8007A858(view->unk18.rot.m[0][2], view->unk18.rot.m[2][2]);
        view->unk14 = func_8007A858(view->unk18.rot.m[1][0], view->unk18.rot.m[1][1]);
        view->unk38 = 0;
    }
    setMatrixDepth(0);
    view->unk18.rot.m[0][0] = -view->unk18.rot.m[0][0];
    view->unk18.rot.m[0][1] = -view->unk18.rot.m[0][1];
    view->unk18.rot.m[1][0] = -view->unk18.rot.m[1][0];
    view->unk18.rot.m[1][1] = -view->unk18.rot.m[1][1];
    view->unk18.rot.m[2][0] = -view->unk18.rot.m[2][0];
    view->unk18.rot.m[2][1] = -view->unk18.rot.m[2][1];
    transposeTo((s32 *) D_8009C010, &view->unk18.words, (Vec3 *) &view->unk0);
    switch (view->unk70) {
    case 0:
        break;
    case 1:
        setIdentityM(view->unk18.words);
        break;
    case 2:
        turnY(view->unk18.rot, view->unk10);
        transposeSelf(view->unk18.words);
        break;
    case 3: {
        s16 value;

        value = view->unk18.rot.m[2][1];
        view->unk18.rot.m[2][1] = -view->unk18.rot.m[0][1];
        view->unk18.rot.m[0][1] = value;
        value = view->unk18.rot.m[2][2];
        view->unk18.rot.m[2][2] = -view->unk18.rot.m[0][2];
        view->unk18.rot.m[0][2] = value;
        value = view->unk18.rot.m[2][0];
        view->unk18.rot.m[2][0] = -view->unk18.rot.m[0][0];
        view->unk18.rot.m[0][0] = value;
        break;
    }
    case 4:
        tiltMatrix(view->unk18.rot);
        break;
    case 5:
        if (view->unk74 != NULL) {
            tiltMatrix(view->unk18.rot);
            func_80077CE0(&view->unk18.rot, view->unk74);
        }
        break;
    }
}

void func_800723CC(Vec3 *pos, Vec3 *angle) {
    D_800A7D18.unk0 = pos->x;
    D_800A7D18.unk4 = pos->y;
    D_800A7D18.unk8 = pos->z;
    D_800A7D18.unkC = angle->x;
    D_800A7D18.unk10 = angle->y;
    D_800A7D18.unk14 = angle->z;
    D_800A7D18.unk5C = pos->x;
    D_800A7D18.unk60 = pos->y;
    D_800A7D18.unk64 = pos->z;
}
