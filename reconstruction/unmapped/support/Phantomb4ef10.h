// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Phantomb4ef10, Boxb4ef10, SetBoxb4ef10, box: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpAabbPhantom::setAabb
// Copyb4ef10, Updateb4ef10, min, max, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Boxb4ef10
{
    // Copies both corners.
    void Copyb4ef10(const Boxb4ef10& a_other)
    {
        min = a_other.min;
        max = a_other.max;
    }

    __m128 min;  // 00
    __m128 max;  // 10
};

struct Phantomb4ef10
{
    std::uint8_t unk00[0xF0];  // 00
    Boxb4ef10 box;             // F0

    void Updateb4ef10(const Boxb4ef10& a_box);
    void SetBoxb4ef10(const Boxb4ef10& a_box);
};
