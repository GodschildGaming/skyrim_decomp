// Source exposure: mixed (repo unit TESParameters_4a8dc0; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table types come from that unit
// SPDX-License-Identifier: CC0-1.0
// Function4a8e90, kStringParamType, kVariableNameParamType: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/TESParameters_4a8dc0.h"

// Parameter type values whose argument is held as text.
constexpr std::uint32_t kStringParamType = 0;
constexpr std::uint32_t kVariableNameParamType = 76;

// Says whether a parameter of the function is one of the text kinds.
bool Function4a8e90(const TESParameters& parameters, std::uint32_t paramIndex);
