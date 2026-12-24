// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x190b50 (reconstruction/skyrim_shared/forms/TESFullName.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x190b50 (reconstruction/skyrim_shared/forms/TESFullName.cpp).
// 0x190b90 MapMarkerData_190b90::SetHidden
// CI hash: 0x190b90 ?SetHidden@MapMarkerData_190b90@@QEAAX_N@Z
#include "MapMarkerData_190b90.h"

// Sets or clears the marker's kShowAllHidden flag.
void MapMarkerData_190b90::SetHidden(bool a_set)
{
    if (a_set) {
        flags |= kShowAllHidden;
    } else {
        flags &= ~kShowAllHidden;
    }
}
