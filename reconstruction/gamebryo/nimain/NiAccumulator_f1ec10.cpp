// Source exposure: mixed (the pinned image listing and its RTTI; community headers).
// Code origin: adapted from the matched twin 0xf009b0 (gamebryo/nianimation/Ownerf009b0.cpp), itself a twin of 0xf6cc00; the class is declared in the merged NiAccumulator.h.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0xf1ec10 NiAccumulator::~NiAccumulator
// CI hash: 0xf1ec10 ??1NiAccumulator@@UEAA@XZ
// Adapted bodies: the empty compared body, from its twin 0xf009b0 (gamebryo/nianimation/Ownerf009b0.cpp).
#include "NiAccumulator_f1ec10.h"

// The accumulator owns nothing; its base class takes the object off the live-object count.
// guess: the class; the function sits among those of NiBackToFrontAccumulator, whose base class this is.
NiAccumulator::~NiAccumulator()
{
}
