#ifndef MISSILE_TRAIL_H
#define MISSILE_TRAIL_H

/* Missiles that turn towards the player (S3, S6 and S8). */

/* missile that turns towards the player while it flies */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Trail trail;
    /* 0x78 */ s32 life; /* frames left until it stops turning */
    /* 0x7C */ s32 dead;
} Missile; /* size 0x80 */

/* turns a part of the way towards a direction */
#define turnMissile(obj, target, factor) \
    { \
        s32 scale = factor; \
\
        turn.x = (target)->x - (obj)->spin.pos.x; \
        turn.y = (target)->y - (obj)->spin.pos.y; \
        turn.z = (target)->z - (obj)->spin.pos.z; \
        turn.x = scaleFixed(turn.x, scale); \
        turn.y = scaleFixed(turn.y, scale); \
        turn.z = scaleFixed(turn.z, scale); \
        (obj)->spin.accel.x += turn.x; \
        (obj)->spin.accel.y += turn.y; \
        (obj)->spin.accel.z += turn.z; \
    }

static __inline__ void explodeMissile(Missile *obj)
{
    Vec3 *pos = &obj->motion.pos;

    func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
    obj->dead = 1;
}

/* adds the point right behind the missile to its trail */
#define moveTrail(obj) \
    { \
        Vec3 tail; \
        Trail *trail; \
        Vec3 *point; \
\
        func_8007897C(&tail, -0x280, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        tail.x += (obj)->motion.pos.x; \
        tail.y += (obj)->motion.pos.y; \
        tail.z += (obj)->motion.pos.z; \
        trail = &(obj)->trail; \
        if (--(obj)->trail.index < 0) \
        { \
            (obj)->trail.index = ((obj)->trail.count << (obj)->trail.shift) - 1; \
        } \
        point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points); \
        point->x = tail.x; \
        point->y = tail.y; \
        point->z = tail.z; \
    }

/* adds the point right behind the missile to its trail */
/* now and then a missile turns a little at random */
static __inline__ s32 randomSwerve(void)
{
    return (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
}

#endif /* MISSILE_TRAIL_H */
