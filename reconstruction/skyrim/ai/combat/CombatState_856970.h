// Source exposure: mixed (CrashLogger PDB names and layout; repo declarations, with sibling decompilation names through the BGSWorldLocation header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatState, unreachableLocations: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatState.h
// kDefaultRadius, kDefaultRadiusSquared, kLifetime, Function856970, UnreachableLocation, location, timeStamp, unk1C, unknown00, a_location, a_radius: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"
#include "CombatArray_81dac0.h"

// A place the actor could not reach, and when that was found.
struct UnreachableLocation
{
    BGSWorldLocation location;   // 00
    float            timeStamp;  // 18
    std::uint32_t    unk1C;      // 1C
};
static_assert(sizeof(UnreachableLocation) == 0x20, "UnreachableLocation size");

class CombatState
{
public:
    bool Function856970(const BGSWorldLocation& a_location, float a_radius);  // compared: 0x856970

    std::uint8_t                     unknown00[0x80];           // 00
    CombatArray<UnreachableLocation> unreachableLocations;  // 80
};
static_assert(offsetof(CombatState, unreachableLocations) == 0x80, "CombatState::unreachableLocations offset");
