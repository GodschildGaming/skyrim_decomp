// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the sphere declarations are those of the unit at 0xf3c1c0
// SPDX-License-Identifier: CC0-1.0
// NiPoint3_f3bf20, NiSphereBV_f3bf20, NiBound_f3bf20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); views of the classes without the suffix
// NiPoint3_f3bf20::NiPoint3_f3bf20, NiPoint3_f3bf20::LoadBinary, x, y, z, LoadSphereBV_f3bf20, a_stream, center, radius, bound, a_center, a_radius: GUESS(low)
#pragma once

#include "../../bssystem/BSStream_ee5310.h"
#include "NiSphereBV_f3c1c0.h"

// A point that starts at the origin; the shared NiPoint3 views start uninitialised and load from an NiStream.
struct NiPoint3_f3bf20
{
    NiPoint3_f3bf20()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }

    void LoadBinary(BSStream& a_stream);  // callee at 0xedbfb0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f3bf20) == 0xC, "NiPoint3_f3bf20 size");

// The centre and the radius of a sphere; the shared NiSphereBV keeps the two as separate members.
struct NiBound_f3bf20
{
    NiBound_f3bf20()
        : radius(0.0f)
    {
    }

    SphereVec3_f3c1c0 center;  // 00
    float             radius;  // 0C
};
static_assert(sizeof(NiBound_f3bf20) == 0x10, "NiBound_f3bf20 size");

// A sphere with the constructor that takes a centre and a radius, which the shared NiSphereBV lacks.
class NiSphereBV_f3bf20
{
public:
    static void* operator new(std::size_t a_size) { return NiSphereBV::operator new(a_size); }
    static void operator delete(void* a_ptr);

    virtual ~NiSphereBV_f3bf20();  // 00

    NiSphereBV_f3bf20(const NiPoint3_f3bf20& a_center, float a_radius)
    {
        bound.center.x = a_center.x;
        bound.center.y = a_center.y;
        bound.center.z = a_center.z;
        bound.radius = a_radius;
    }

    NiBound_f3bf20 bound;  // 08
};
static_assert(sizeof(NiSphereBV_f3bf20) == 0x18, "NiSphereBV_f3bf20 size");

NiSphereBV_f3bf20* LoadSphereBV_f3bf20(BSStream& a_stream);  // compared: 0xf3bf20
