// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing. The cell layout comes from the merged TESObjectCELL_2c9620.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2c97c0: STANDIN GUESS(low); the TESObjectCELL of the included header
// ResetCriticalQueuedRefCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2c9620.h"

// TESObjectCELL_2c9620.h declares the members this function uses, but not the function itself.
class TESObjectCELL_2c97c0 : public TESObjectCELL
{
public:
    void ResetCriticalQueuedRefCount();  // compared: 0x2c97c0
};
