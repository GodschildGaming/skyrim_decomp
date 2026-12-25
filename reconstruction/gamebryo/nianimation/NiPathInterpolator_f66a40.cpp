// Source exposure: mixed (community declarations; the pinned image listing; sibling-build symbol names from fo4-pdb).
// Code origin: from the pinned image listing; the stand-ins and GetTotalLength follow the merged NiPathInterpolator_f656c0.h and .cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetTotalLength, after gamebryo/nianimation/NiPathInterpolator_f656c0.cpp
// 0xf66a40 NiPathInterpolator::Functionf66a40
// CI hash: 0xf66a40 ?Functionf66a40@NiPathInterpolator@@QEAAXXZ
#include "NiPathInterpolator_f66a40.h"

// Fetches the total path length, builds it when none is cached, and clears the update flag; does nothing when that flag is clear.
void NiPathInterpolator::Functionf66a40()
{
    // guess: the original reads the flag through an accessor that returns bool, hence the conversion.
    if (static_cast<bool>(flags & kCVDataNeedsUpdate)) {
        totalLength = GetTotalLength();
        flags &= ~kCVDataNeedsUpdate;
    }
}
