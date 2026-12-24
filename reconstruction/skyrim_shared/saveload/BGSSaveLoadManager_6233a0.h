// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout through the included header).
// Code origin: adapted from the merged twin 0x6247a0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6239f0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x6247a0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6239f0.cpp)
// BGSSaveLoadManager_6233a0, Function6233a0: GUESS(low) STANDIN; the owner is inferred from the offset of the member and from the matched 0x6233b0 next to it, a BGSSaveLoadManager function
// BGSSaveLoadManager, BGSSaveLoadManager::unk2F0: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstdint>

#include "BGSSaveLoadManager_6239f0.h"

// A view of BGSSaveLoadManager: the merged class lacks this getter.
class BGSSaveLoadManager_6233a0 : public ReconstructedBGSSaveLoadManager::BGSSaveLoadManager
{
public:
    std::uint8_t Function6233a0() const;  // compared: 0x6233a0
};
