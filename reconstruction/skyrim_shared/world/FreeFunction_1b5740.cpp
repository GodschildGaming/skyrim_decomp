// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the locked table walk is that of the merged header skyrim_shared/world/ForEachReferenceFunc_1abd40.h, which is included.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// 0x1b5740 Function1b5740
#include "FreeFunction_1b5740.h"

// Hides or shows every loaded reference of the cell that places the first marker base object.
void Function1b5740(TESObjectCELL_1abd40* a_cell, bool a_hide)
{
    HideMarkerReference1b5740 visitor = { gMarkerBases.first, a_hide };
    a_cell->ForEachReference(visitor);
}
