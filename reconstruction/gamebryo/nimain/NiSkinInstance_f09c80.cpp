// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the matched twin 0x1305a90 (unmapped/support/FreeFunction_1305a90), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf09c80 NiSkinInstance_f09c80::Functionf09c80
// CI hash: 0xf09c80 ?Functionf09c80@NiSkinInstance_f09c80@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x1305a90 (unmapped/support/FreeFunction_1305a90)
#include "NiSkinInstance_f09c80.h"

// Asks the skin partition for its flag; without a partition the answer is false.
bool NiSkinInstance_f09c80::Functionf09c80() const
{
    if (skinPartition) {
        return Functionf08410(skinPartition);
    }
    return false;
}
