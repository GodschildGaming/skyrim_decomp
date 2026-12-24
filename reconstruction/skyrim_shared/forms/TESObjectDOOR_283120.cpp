// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: adapted from the merged IsSliding, 0x2831c0 (reconstruction/skyrim_shared/forms/TESObjectDOOR.cpp); the flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x283120 TESObjectDOOR_283120::Function283120
// CI hash: 0x283120 ?Function283120@TESObjectDOOR_283120@@QEBA_NXZ
// Adapted bodies: the compared body, from TESObjectDOOR::IsSliding, 0x2831c0 (reconstruction/skyrim_shared/forms/TESObjectDOOR.cpp).
#include "TESObjectDOOR_283120.h"

// Returns whether the door is marked as hidden.
bool TESObjectDOOR_283120::Function283120() const
{
    return (flags & kHidden) != 0;
}
