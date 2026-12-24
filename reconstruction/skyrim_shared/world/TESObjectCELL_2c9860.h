// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing. The cell layout comes from the merged TESObjectCELL2c9880.h.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL_2c9860: STANDIN GUESS(low); the TESObjectCELL that the included header calls TESObjectCELL2c9880
// ResetQueuedDistantRefCount: GUESS(low); after IncQueuedDistantRefCount in the included header, which counts the same member up
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/TESObjectCELL2c9880.h"

// TESObjectCELL2c9880.h declares the members this function uses, but not the function itself.
class TESObjectCELL_2c9860 : public TESObjectCELL2c9880
{
public:
    void ResetQueuedDistantRefCount();  // compared: 0x2c9860
};
