// Source exposure: mixed (the pinned image listing; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x170840 ExtraList_170840::SetStartingPlace
// CI hash: 0x170840 ?SetStartingPlace@ExtraList_170840@@QEAAXPEAVReference_170840@@@Z
// Adapted bodies: none.
#include "ExtraList_170840.h"

// Remembers the world space or the interior cell a reference is in.
void ExtraList_170840::SetStartingPlace(Reference_170840* a_reference)
{
    BSWriteLockGuard   guard(lock);
    Cell_170840* const cell = a_reference->GetCell();
    if (cell) {
        StoreStartingPlace(cell->GetPlace());
    }
}
