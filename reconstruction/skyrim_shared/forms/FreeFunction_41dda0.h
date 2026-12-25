// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched 0x41e700 (reconstruction/unmapped/support/WarmthCalcFunc_41e700.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GetWarmthRating: CRASHLOGGER_PDB(59818@2026.10.24); a TESBoundObject member there, a free function here because the merged WarmthBoundObject has no such member
// a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/WarmthCalcFunc_41e700.h"

// The warmth an armour or a torch gives its wearer; 0 for any other object.
float GetWarmthRating(const WarmthBoundObject* a_object);  // compared: 0x41dda0
