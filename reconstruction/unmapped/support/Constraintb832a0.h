// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Constraintb832a0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpConstraintInstance
// Atomb832a0, GetLastb832a0, type, unk02, inner, unk00, data, kFirstModifierb832a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Atomb832a0
{
    std::uint16_t type;        // 00
    std::uint8_t unk02[0x16];  // 02
    Atomb832a0* inner;         // 18
};

struct Constraintb832a0
{
    std::uint8_t unk00[0x20];  // 00
    Atomb832a0* data;          // 20

    Atomb832a0* GetLastb832a0() const;
};
