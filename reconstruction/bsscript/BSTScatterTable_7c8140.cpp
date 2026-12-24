// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: follows the merged BSTScatterTableBase::ClearEachImpl and KillTable (reconstruction/bsscript/BSTScatterTableBase_9bb380.h and .cpp), with the destruction of each entry added; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7c8140 BSTScatterTable_7c8140<BSFixedString, HandlerPtr7c8140>::KillTable
// CI hash: 0x7c8140 ?KillTable@?$BSTScatterTable_7c8140@VBSFixedString@@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedString@@@@@@@@QEAAXXZ
// Adapted bodies: ClearEachImpl, ReleaseEntries, KillTable, from BSTScatterTableBase in reconstruction/bsscript/BSTScatterTableBase_9bb380.h and .cpp
#include "BSTScatterTable_7c8140.h"

// Destroys the named handlers of a table and frees its storage.
template <>
// noexcept: the cleanup terminates if a visitor or a destructor throws (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void BSTScatterTable_7c8140<BSFixedString, HandlerPtr7c8140>::KillTable() noexcept
{
    ClearEachImpl(VisitEntry_7c84a0, true);
}
