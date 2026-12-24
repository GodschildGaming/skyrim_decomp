// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Hull10f2f40, Build10f2f40, Rebuild10f2f40: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkgpConvexHull::buildIndices
// Flag10f2f40, IsSet10f2f40, Host10f2f40, value, unk00, tolerance, unk08, built, hull: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flag10f2f40
{
    // Reports whether the flag is set.
    bool IsSet10f2f40() const { return value != 0; }

    char value;  // 00
};

struct Hull10f2f40
{
    void Build10f2f40();

    std::uint32_t unk00;        // 000
    float tolerance;            // 004
    std::uint8_t unk08[0x1BE];  // 008
    bool built;                 // 1C6
};

struct Host10f2f40
{
    std::uint8_t unk00[0x10];  // 00
    Hull10f2f40* hull;         // 10

    void Rebuild10f2f40(float a_tolerance, Flag10f2f40 a_force);
};
