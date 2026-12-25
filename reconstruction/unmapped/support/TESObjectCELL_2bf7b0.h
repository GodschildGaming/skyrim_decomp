// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: STANDIN EXE_RTTI
// TESObjectCELL::cellFlags, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCantFastTravel, kInterior, kTravelException, unk000, unk042: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESWorldSpace_30db60.h"

class TESObjectCELL
{
public:
    // Bits of cellFlags.
    static constexpr std::uint16_t kInterior = 1;
    // guess: turns the usual fast travel rule of the cell around.
    static constexpr std::uint16_t kTravelException = 4;

    bool GetCantFastTravel() const;  // compared: 0x2bf7b0

    std::uint8_t   unk000[0x40];  // 000
    std::uint16_t  cellFlags;     // 040
    std::uint8_t   unk042[0xE6];  // 042
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
