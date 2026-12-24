// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h): the same table template with another value and visitor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b0ea0 BSTScatterTable_7c8140<BSFixedString, BSTSmartPointer<CountedObject>>::KillTable
// CI hash: 0x9b0ea0 ?KillTable@?$BSTScatterTable_7c8140@VBSFixedString@@V?$BSTSmartPointer@VCountedObject@@@@@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h)
#include "AnimationCallbacks_9b0ea0.h"

// Destroys the entries of the table in AnimationCallbacks and frees its storage.
template <>
// noexcept: the cleanup terminates if a visitor or a destructor throws (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void BSTScatterTable_7c8140<BSFixedString, BSTSmartPointer<CountedObject>>::KillTable() noexcept
{
    ClearEachImpl(VisitEntry_9b1850, true);
}
