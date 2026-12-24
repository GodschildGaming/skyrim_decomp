// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c1650 bhkBlendController::SaveBinary
// CI hash: 0x10c1650 ?SaveBinary@bhkBlendController@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// kUnusedValue, unusedValue: GUESS(low)
#include "bhkBlendController_10c1650.h"

// The file keeps a number after the controller data that this build always writes as zero.
constexpr std::uint32_t kUnusedValue = 0;

// Writes the controller data and then a zero.
void bhkBlendController::SaveBinary(NiStream& a_stream)
{
    NiTimeController::SaveBinary(a_stream);
    const std::uint32_t unusedValue = kUnusedValue;
    a_stream.oStr->WriteValue(unusedValue);
}
