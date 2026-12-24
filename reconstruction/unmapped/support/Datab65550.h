// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Datab65550: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpRagdollConstraintData
// Flagb65550, IsSetb65550, SetOffsetb65550, value, unk00, unk146: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flagb65550
{
    // Reports whether the flag is set.
    bool IsSetb65550() const { return value != 0; }

    char value;  // 00
};

struct Datab65550
{
    std::uint8_t unk00[0x146];  // 00
    std::uint8_t unk146;        // 146

    void SetOffsetb65550(Flagb65550 a_enabled);
};
