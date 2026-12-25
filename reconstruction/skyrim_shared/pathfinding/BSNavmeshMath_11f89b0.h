// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_4_f2_mnipoint3.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_4_f2_mnipoint3ops-nipoint3.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424c5100.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:17
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_f2_mnipoint3copy-nipoint3math-nipoint3.cpp:10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_9_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:11
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_f2.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_f2.cpp:51
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_0_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:10
// Adapted bodies: the NiPoint2 operators, Dot3, Length3 and UnitCross follow the cited siblings.
// BSNavmeshMath, NiPoint2, GetInnerAngle, GetFullXYAngle, Get2DBaryCentricCoord: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineToLineSegment2DIntersection, ComputeTriangleNormalAndXYArea, RaySphereIntersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClosestPointBetweenSegments, DistanceFromSegment, IsPointLeft, Dot3, Length3, UnitCross: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_degreesPerRadian182480c, a_valueX, a_valueY, a_a, a_b, a_center, a_first, a_second, a_left, a_v0, a_v1, a_v2, a_location, a_coord: GUESS(low) STANDIN
// a_firstStart, a_firstEnd, a_secondStart, a_secondEnd, a_firstPercent, a_firstPoint, a_secondPercent, a_secondPoint: GUESS(low) STANDIN
// a_lineStart, a_lineEnd, a_segmentStart, a_segmentEnd, a_intersection, a_normal, a_area: GUESS(low) STANDIN
// a_rayStart, a_rayDelta, a_sphereCenter, a_sphereRadius, a_enter, a_exit, a_other, a_factor, a_beyondEnd, a_closest: GUESS(low) STANDIN
// Adapted bodies: operator+=, operator-=, operator-, operator*, Dot3, UnitCross are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58 (MIT): operator+=, operator-=
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:112
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint2.h:17
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_o2.cpp:125
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowlightshader.cpp:4123
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23782
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_o2.cpp:43
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2.cpp:5763
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_9_f2_mnipoint3math-nipoint3.cpp:55
#pragma once

#include <cfloat>
#include <math.h>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

extern const float g_degreesPerRadian182480c;  // data at 0x182480c

class NiPoint2
{
public:
    NiPoint2(float a_valueX, float a_valueY) : x(a_valueX), y(a_valueY) {}

    NiPoint2& operator+=(const NiPoint2& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        return *this;
    }
    NiPoint2& operator-=(const NiPoint2& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        return *this;
    }
    NiPoint2 operator+(const NiPoint2& a_other) const
    {
        NiPoint2 sum(*this);
        sum += a_other;
        return sum;
    }
    NiPoint2 operator-(const NiPoint2& a_other) const
    {
        NiPoint2 difference(*this);
        difference -= a_other;
        return difference;
    }
    NiPoint2 operator*(float a_factor) const
    {
        NiPoint2 scaled(*this);
        scaled.x *= a_factor;
        scaled.y *= a_factor;
        return scaled;
    }

    float x;  // 00
    float y;  // 04
};

// The geometry helpers of the navigation meshes.
class BSNavmeshMath
{
public:
    static float GetInnerAngle(const NiPoint3& a_center, const NiPoint3& a_first, const NiPoint3& a_second);
    static float GetFullXYAngle(const NiPoint3& a_center, const NiPoint3& a_first, const NiPoint3& a_second, bool a_left);
    static bool  Get2DBaryCentricCoord(const NiPoint3& a_v0, const NiPoint3& a_v1, const NiPoint3& a_v2, const NiPoint3& a_location, NiPoint3& a_coord);
    static bool  Get2DBaryCentricCoord(const NiPoint2& a_v0, const NiPoint2& a_v1, const NiPoint2& a_v2, const NiPoint2& a_location, NiPoint3& a_coord);
    static bool  LineToLineSegment2DIntersection(const NiPoint3& a_lineStart, const NiPoint3& a_lineEnd, const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd,
                                                 NiPoint3* a_intersection);
    static void  ComputeTriangleNormalAndXYArea(const NiPoint3& a_v0, const NiPoint3& a_v1, const NiPoint3& a_v2, NiPoint3* a_normal, float* a_area);
    static unsigned int RaySphereIntersection(const NiPoint3& a_rayStart, const NiPoint3& a_rayDelta, const NiPoint3& a_sphereCenter, float a_sphereRadius, float& a_enter,
                                              float& a_exit);
    static float DistanceFromSegment(const NiPoint3& a_location, const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd, bool* a_beyondEnd,
                                     NiPoint3* a_closest);  // callee at 0x11f8750
    // Finds the closest points of two segments and how far along each segment they lie.
    static void ClosestPointBetweenSegments(const NiPoint3& a_firstStart, const NiPoint3& a_firstEnd, const NiPoint3& a_secondStart, const NiPoint3& a_secondEnd,
                                            float& a_firstPercent, NiPoint3& a_firstPoint, float& a_secondPercent, NiPoint3& a_secondPoint);  // callee at 0x11fb880
    static bool  IsPointLeft(const NiPoint3& a_lineStart, const NiPoint3& a_lineEnd, const NiPoint3& a_location);  // callee at 0x11f8bc0
};

inline float Dot3(const NiPoint3& a_a, const NiPoint3& a_b) { return a_a.x * a_b.x + a_a.y * a_b.y + a_a.z * a_b.z; }
inline float Length3(const NiPoint3& a_a) { return sqrtf(a_a.x * a_a.x + a_a.y * a_a.y + a_a.z * a_a.z); }

// The unit vector perpendicular to both; zero when they are almost parallel.
inline NiPoint3 UnitCross(const NiPoint3& a_a, const NiPoint3& a_b)
{
    NiPoint3 cross = a_a.Cross(a_b);
    float    length = Length3(cross);
    if (length > 1e-06f)
    {
        float inverse = 1.0f / length;
        return NiPoint3(cross.x * inverse, cross.y * inverse, cross.z * inverse);
    }
    return NiPoint3(0.0f, 0.0f, 0.0f);
}
