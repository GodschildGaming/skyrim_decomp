// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCompressedMeshShapeShared: CRASHLOGGER_PDB(59818@2026.10.24)
// Function10e5f90, a_value, unk00, unk120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A partial view of the shape: the one vector this function sets.
class hkpCompressedMeshShapeShared
{
public:
    void Function10e5f90(const __m128& a_value);

    std::uint8_t unk00[0x120];  // 00
    __m128       unk120;        // 120
};
static_assert(offsetof(hkpCompressedMeshShapeShared, unk120) == 0x120, "unk120 offset");
