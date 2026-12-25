// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the class views come from the sibling TESObjectREFR_2eefc0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2ef0c0: GUESS(low); the owner is taken from the TESObjectREFR members around this address
// TESObjectREFR_2ef0c0::GetNodeBoundMax, a_object: GUESS(low)
// g_emptyPoint: GUESS(low); named as in gamebryo/nimain/BSBound_1068bf0.h
#pragma once

#include "TESObjectREFR_2eefc0.h"

// The point given when there is no bound record.
extern const NiPoint3 g_emptyPoint;  // external: 0x331c458

// The merged TESObjectREFR lacks this function.
class TESObjectREFR_2ef0c0
{
public:
    static NiPoint3 GetNodeBoundMax(const NiAVObject* a_object);  // compared: 0x2ef0c0
};
