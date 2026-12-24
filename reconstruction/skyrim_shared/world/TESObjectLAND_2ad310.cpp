// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ad310 TESObjectLAND_2ad310::Function2ad310
// CI hash: 0x2ad310 ?Function2ad310@TESObjectLAND_2ad310@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x2e4950 (skyrim_shared/refs/TESObjectREFR_2df5b0.cpp)
#include "TESObjectLAND_2ad310.h"

// Tests bit 4 of the data flags.
bool TESObjectLAND_2ad310::Function2ad310() const
{
    return (data >> kDataBit) & 1u;
}
