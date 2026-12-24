// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Valued0cf40, Dropd0cf40: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after GASValue::DropRefs
// Resetd0cf40, type: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Valued0cf40
{
    std::uint8_t type;  // 00

    void Dropd0cf40();
    void Resetd0cf40();
};
