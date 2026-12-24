// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout through the included header).
// Code origin: adapted from the merged twin 0x6247a0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6239f0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6233a0 BGSSaveLoadManager_6233a0::Function6233a0
// CI hash: 0x6233a0 ?Function6233a0@BGSSaveLoadManager_6233a0@@QEBAEXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0x6247a0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6239f0.cpp)
#include "BGSSaveLoadManager_6233a0.h"

// Returns the state byte unk2F0; what it means is not known.
std::uint8_t BGSSaveLoadManager_6233a0::Function6233a0() const
{
    return unk2F0;
}
