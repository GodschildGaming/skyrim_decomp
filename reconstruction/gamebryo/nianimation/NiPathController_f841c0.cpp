// Source exposure: mixed (community declarations; the pinned image listing; sibling-build symbol names from fo4-pdb).
// Code origin: from the pinned image listing; the controller layout and GetTotalLength follow the merged NiPathController_f83060.h and .cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetTotalLength, after gamebryo/nianimation/NiPathController_f83060.cpp
// 0xf841c0 NiPathController::Functionf841c0
// CI hash: 0xf841c0 ?Functionf841c0@NiPathController@@QEAAXXZ
#include "NiPathController_f841c0.h"

// Fetches the total path length, builds it when none is cached, and clears the update flag; does nothing when that flag is clear.
void NiPathController::Functionf841c0()
{
    // guess: the original reads the flag through an accessor that returns bool, hence the conversion.
    if (static_cast<bool>(flags & kCVDataNeedsUpdate)) {
        totalLength = GetTotalLength();
        flags &= ~kCVDataNeedsUpdate;
    }
}
