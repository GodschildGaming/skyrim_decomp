// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MoppCode_b8e250, info, data, dataSize, capacityAndFlags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpMoppCode in the PDB. That the functions take one is a guess from the fields they use
// hkVector4f_b8e250, quad: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkVector4 in the PDB, as one SIMD value
// setZero, setAll, setXYZ, a_value, a_xyz: GUESS(low)
// MoppSphereMachine_b8fb70, Functionb8fb70, Functionb905e0, unk00, unk08, unk10, inverseScale, unk20, unk28, unk30, unk38, sphere: GUESS(low) STANDIN; the two callees may belong to two classes with the same fields
// MoppCursor_b8e250, unk00, unk04, offsetX, offsetY, offsetZ, shift, MoppBounds_b8e250, low, high: GUESS(low) STANDIN
// Functionb8e250, Functionb8e300, a_code, a_sphere, a_unk00, a_unk20, a_cursor, a_commands, a_bounds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct hkVector4f_b8e250
{
    // Clears all four parts.
    void setZero()
    {
        quad = _mm_setzero_ps();  // whole vector at once
    }

    // Stores one number in all four parts.
    void setAll(float a_value)
    {
        quad = _mm_set1_ps(a_value);  // whole vector at once
    }

    // Replaces the first three parts and keeps the last one.
    void setXYZ(__m128 a_xyz)
    {
        // whole vector at once
        quad = _mm_shuffle_ps(a_xyz, _mm_unpackhi_ps(a_xyz, quad), _MM_SHUFFLE(3, 0, 1, 0));
    }

    __m128 quad;  // 00
};

// A packed bounding tree. The info vector holds the origin and, in its last part, the scale of the packed coordinates.
struct MoppCode_b8e250
{
    std::uint64_t       unk00;             // 00
    std::uint64_t       unk08;             // 08
    hkVector4f_b8e250   info;              // 10
    const std::uint8_t* data;              // 20
    std::int32_t        dataSize;          // 28
    std::int32_t        capacityAndFlags;  // 2C
};
static_assert(offsetof(MoppCode_b8e250, info) == 0x10, "MoppCode_b8e250::info offset");
static_assert(offsetof(MoppCode_b8e250, data) == 0x20, "MoppCode_b8e250::data offset");

// Where the walk through the tree stands: the origin of the current cell and its size as a shift.
struct MoppCursor_b8e250
{
    // Starts at the whole tree.
    MoppCursor_b8e250()
    {
        offsetX = 0;
        offsetY = 0;
        offsetZ = 0;
        shift = 16;
        unk00 = 0;
        unk04 = 0;
    }

    std::int32_t unk00;    // 00
    std::int32_t unk04;    // 04
    std::int32_t offsetX;  // 08
    std::int32_t offsetY;  // 0C
    std::int32_t offsetZ;  // 10
    std::int32_t shift;    // 14
};

// The box that the current cell covers.
struct MoppBounds_b8e250
{
    hkVector4f_b8e250 low;   // 00
    hkVector4f_b8e250 high;  // 10
};

// Walks through a tree and reports what a sphere may touch.
struct MoppSphereMachine_b8fb70
{
    void Functionb8fb70(const MoppCursor_b8e250& a_cursor, const std::uint8_t* a_commands, const MoppBounds_b8e250& a_bounds);  // callee at 0xb8fb70
    void Functionb905e0(const MoppCursor_b8e250& a_cursor, const std::uint8_t* a_commands, const MoppBounds_b8e250& a_bounds);  // callee at 0xb905e0

    void*             unk00;         // 00
    std::uint64_t     unk08;         // 08
    std::uint64_t     unk10;         // 10
    float             inverseScale;  // 18
    void*             unk20;         // 20
    std::uint64_t     unk28;         // 28
    std::uint64_t     unk30;         // 30
    std::uint64_t     unk38;         // 38
    hkVector4f_b8e250 sphere;        // 40
};
static_assert(offsetof(MoppSphereMachine_b8fb70, inverseScale) == 0x18, "MoppSphereMachine_b8fb70::inverseScale offset");
static_assert(offsetof(MoppSphereMachine_b8fb70, sphere) == 0x40, "MoppSphereMachine_b8fb70::sphere offset");

void Functionb8e250(const MoppCode_b8e250* a_code, const hkVector4f_b8e250& a_sphere, void* a_unk00, void* a_unk20);  // compared: 0xb8e250
void Functionb8e300(const MoppCode_b8e250* a_code, const hkVector4f_b8e250& a_sphere, void* a_unk00, void* a_unk20);  // compared: 0xb8e300
