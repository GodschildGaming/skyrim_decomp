// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h): the same table template with another value and visitor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7daed0 BSTScatterTable_7c8140<BSFixedString, ResponsePtr7daed0>::KillTable
// CI hash: 0x7daed0 ?KillTable@?$BSTScatterTable_7c8140@VBSFixedString@@V?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@@@@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h)
#include "BSResponse_7daed0.h"

// Destroys the named responses of a dictionary and frees its storage.
template <>
// noexcept: the cleanup terminates if a visitor or a destructor throws (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void BSTScatterTable_7c8140<BSFixedString, ResponsePtr7daed0>::KillTable() noexcept
{
    ClearEachImpl(VisitEntry_7db340, true);
}
