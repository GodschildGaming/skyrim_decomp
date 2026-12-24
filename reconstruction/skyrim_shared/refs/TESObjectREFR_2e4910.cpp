// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e4910 TESObjectREFR_2e4910::Function2e4910
// CI hash: 0x2e4910 ?Function2e4910@TESObjectREFR_2e4910@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x2e4950 (skyrim_shared/refs/TESObjectREFR_2df5b0.cpp)
#include "TESObjectREFR_2e4910.h"

// Tests bit 18 of the form flags.
bool TESObjectREFR_2e4910::Function2e4910() const
{
    return (formFlags >> kFormFlagBit) & 1u;
}
