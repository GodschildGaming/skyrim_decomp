// Source exposure: mixed (the pinned image listing; community declarations through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI; declared in the included merged header
// loadedCellData, fullyLoadedEventSent: GUESS(low); declared in the included merged header
// TESObjectCELL_2c96e0, TESObjectCELL_2c96e0::HasSentFullyLoadedEvent: GUESS(low); the owner is taken from the merged TESObjectCELL members around this address
#pragma once

#include <cstdint>

#include "TESObjectCELL_2c9620.h"

// guess: a member of the cell. The merged TESObjectCELL lacks this reader.
class TESObjectCELL_2c96e0 : public TESObjectCELL
{
public:
    bool HasSentFullyLoadedEvent() const;  // compared: 0x2c96e0
};
