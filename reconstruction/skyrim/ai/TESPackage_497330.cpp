// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing after its twin 0x4973e0 (skyrim/ai/TESPackage_4972b0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x497330 TESPackage_497330::SetOncePerDay
// CI hash: 0x497330 ?SetOncePerDay@TESPackage_497330@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x4973e0 (skyrim/ai/TESPackage_4972b0.cpp)
#include "TESPackage_497330.h"

// Sets or clears the flag that TESPackage::IsOncePerDay at 0x497320 reads.
void TESPackage_497330::SetOncePerDay(bool a_set)
{
    if (a_set) {
        packData.packFlags |= kOncePerDay;
    } else {
        packData.packFlags &= ~kOncePerDay;
    }
}
