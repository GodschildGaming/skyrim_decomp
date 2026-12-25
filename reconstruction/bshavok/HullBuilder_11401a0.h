// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HullBuilder_11401a0, HullVertex_11401a0, HullTriangle_11401a0, Bounds_11401a0, GetBounds, ComputePlane, ResetPlanes, ComputePlane11401f0, UpdatePlane1140480: GUESS(low) STANDIN
// a_triangle, a_plane, a_check, a_first, a_second, a_third, vertices, triangles, vertex, triangle, next, position, corners, plane, min, max, bounds, unk00, unk08, unk20, unk28, g_zero19ba670: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A point of the hull; the points form a list.
struct HullVertex_11401a0
{
    HullVertex_11401a0* next;         // 00
    std::uint8_t        unk08[0x18];  // 08
    __m128              position;     // 20
};
static_assert(offsetof(HullVertex_11401a0, position) == 0x20, "position offset");

// A face of the hull; the faces form a list, too.
struct HullTriangle_11401a0
{
    HullTriangle_11401a0* next;        // 00
    std::uint64_t         unk08;       // 08
    HullVertex_11401a0*   corners[3];  // 10
    std::uint8_t          unk28[0x18]; // 28
    __m128                plane;       // 40
};
static_assert(offsetof(HullTriangle_11401a0, plane) == 0x40, "plane offset");

struct Bounds_11401a0
{
    __m128 min;  // 00
    __m128 max;  // 10
};

extern const __m128 g_zero19ba670;  // data at 0x19ba670

// Builds a convex hull from a set of points.
class HullBuilder_11401a0
{
public:
    Bounds_11401a0 GetBounds() const;
    bool           ComputePlane(const HullTriangle_11401a0* a_triangle, __m128* a_plane, bool a_check);
    void           ResetPlanes();

    bool ComputePlane11401f0(const __m128& a_first, const __m128& a_second, const __m128& a_third, __m128* a_plane, bool a_check);  // callee at 0x11401f0
    bool UpdatePlane1140480(HullTriangle_11401a0* a_triangle);  // callee at 0x1140480

    std::uint8_t          unk00[0x18];  // 00
    HullVertex_11401a0*   vertices;     // 18
    std::uint8_t          unk20[0x10];  // 20
    HullTriangle_11401a0* triangles;    // 30
};
static_assert(offsetof(HullBuilder_11401a0, triangles) == 0x30, "triangles offset");
