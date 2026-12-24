// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp).
// 0x2830f0 TESObjectDOOR_2830f0::SetAutomatic
// CI hash: 0x2830f0 ?SetAutomatic@TESObjectDOOR_2830f0@@QEAAX_N@Z
#include "TESObjectDOOR_2830f0.h"

// Sets or clears the door's automatic flag.
void TESObjectDOOR_2830f0::SetAutomatic(bool a_set)
{
    if (a_set) {
        flags |= kAutomatic;
    } else {
        flags &= ~kAutomatic;
    }
}
