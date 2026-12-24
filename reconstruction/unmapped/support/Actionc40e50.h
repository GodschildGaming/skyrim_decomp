// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actionc40e50, duration, constraints: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpSafeEaseConstraintsAction
// Listc40e50, Startc40e50, Restorec40e50, data, size, unk0C, unk00, elapsed, originals: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Listc40e50
{
    void* data;          // 00
    std::int32_t size;   // 08
    std::int32_t unk0C;  // 0C
};

struct Actionc40e50
{
    std::uint8_t unk00[0x40];  // 00
    float duration;            // 40
    float elapsed;             // 44
    Listc40e50 constraints;    // 48
    Listc40e50 originals;      // 58

    void Startc40e50(float a_duration);
};

void Restorec40e50(Listc40e50& a_constraints, Listc40e50& a_originals);
