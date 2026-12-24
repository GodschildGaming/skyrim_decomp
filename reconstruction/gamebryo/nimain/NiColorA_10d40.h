// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiColorA, NiQuaternion, NiPoint2: CRASHLOGGER_PDB(59818@2026.10.24)
// AlignedVector, value, a_x, a_y, a_z, a_w: GUESS(low) STANDIN; four floats set through one register, such as a Havok vector
// NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, NiPoint2::x, NiPoint2::y: GUESS(high)
// g_color20ceed0, g_color21a3ea8, g_color331ece0, g_color33d3e98, g_color3435bd8, g_color3486958, g_color3486968, g_defaultVec_20cf010, g_neutralInput331c658, g_opaqueBlack20ceee0, g_point34362b8, g_point3699190, g_point3699198, g_point36991a0, g_point36991a8, g_rotation331ed00, g_vector31e0b50, g_vector3242790, g_vector326fb60, g_vector33376e0, g_vector3337700, g_vector3337710, g_vector3338750: GUESS(low); named after their addresses or as other units name them, the types follow their values
#pragma once

#include <xmmintrin.h>

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

class AlignedVector
{
public:
    AlignedVector(float a_x, float a_y, float a_z, float a_w) :
        // four floats set at once, as the class is one 16-byte register
        value(_mm_set_ps(a_w, a_z, a_y, a_x))
    {}

    __m128 value;  // 00
};

// White, black, no rotation and the zero point, which the statics below start from.
extern NiColorA g_color20ceed0;
extern NiPoint2 g_neutralInput331c658;
extern NiQuaternion g_defaultVec_20cf010;
extern const NiColorA g_opaqueBlack20ceee0;

extern NiColorA g_color21a3ea8;
extern NiColorA g_color331ece0;
extern NiQuaternion g_rotation331ed00;
extern NiColorA g_color33d3e98;
extern NiColorA g_color3435bd8;
extern NiColorA g_color3486958;
extern NiColorA g_color3486968;

extern NiPoint2 g_point34362b8;
extern NiPoint2 g_point3699190;
extern NiPoint2 g_point36991a0;
extern NiPoint2 g_point3699198;
extern NiPoint2 g_point36991a8;

extern AlignedVector g_vector31e0b50;
extern AlignedVector g_vector3242790;
extern AlignedVector g_vector326fb60;
extern AlignedVector g_vector3337710;
extern AlignedVector g_vector3337700;
extern AlignedVector g_vector33376e0;
extern AlignedVector g_vector3338750;
