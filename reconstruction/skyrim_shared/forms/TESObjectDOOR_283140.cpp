// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp).
// 0x283140 TESObjectDOOR_283140::SetHidden
// CI hash: 0x283140 ?SetHidden@TESObjectDOOR_283140@@QEAAX_N@Z
#include "TESObjectDOOR_283140.h"

// Sets or clears the door's hidden flag.
void TESObjectDOOR_283140::SetHidden(bool a_set)
{
    if (a_set) {
        flags |= kHidden;
    } else {
        flags &= ~kHidden;
    }
}
