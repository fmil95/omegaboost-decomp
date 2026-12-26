#ifndef DRONES_H
#define DRONES_H

/* Groups of enemies that follow a shared set of points (S1, S2 and S6). */

/* what the drones of a group follow */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 *points; /* where each drone should be */
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 left;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 flags; /* 1: shoot, 2: shoot more */
    /* 0x28 */ u8 pad28[0xC];
    /* 0x34 */ Vec3 angle;
} DroneGroup;

#endif /* DRONES_H */
