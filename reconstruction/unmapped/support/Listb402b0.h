// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Listb402b0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpListShape
// DisableChildb402b0, unk00, disabledCount, unk44, enabled: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Listb402b0
{
    std::uint8_t unk00[0x42];     // 00
    std::uint16_t disabledCount;  // 42
    std::uint8_t unk44[0x2C];     // 44
    std::uint32_t enabled[8];     // 70

    void DisableChildb402b0(std::uint32_t a_index);
};
