// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing after its twin 0x4973e0 (skyrim/ai/TESPackage_4972b0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4972f0 TESPackage_4972f0::SetUnlocksDoorsAtEnd
// CI hash: 0x4972f0 ?SetUnlocksDoorsAtEnd@TESPackage_4972f0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x4973e0 (skyrim/ai/TESPackage_4972b0.cpp)
#include "TESPackage_4972f0.h"

// Sets or clears the flag that TESPackage::UnlocksDoorsAtEnd at 0x4972e0 reads.
void TESPackage_4972f0::SetUnlocksDoorsAtEnd(bool a_set)
{
    if (a_set) {
        packData.packFlags |= kUnlocksDoorsAtPackageEnd;
    } else {
        packData.packFlags &= ~kUnlocksDoorsAtPackageEnd;
    }
}
