// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk is that of the merged header skyrim_shared/world/ForEachReferenceFunc_1abd40.h, which is included, and the visitor is declared as in skyrim_shared/world/ReferenceVisitor1b3d80_1ace20.h of pull request 4040 at bffd1f56c0 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk from bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); the guard below follows the one in that header.
// 0x3db3d0 ForEachReferenceFunc3db3d0::operator()
// CI hash: 0x3db3d0 ??RForEachReferenceFunc3db3d0@@QEAA?AW4ForEachResult@BSContainer@@AEAVTESObjectCELL_1abd40@@@Z
#include "ForEachReferenceFunc_3db3d0.h"

// Passes each reference of the locked cell to the visitor until it asks to stop; returns the last answer.
BSContainer::ForEachResult ForEachReferenceFunc3db3d0::operator()(TESObjectCELL_1abd40& a_cell)
{
    ReferenceVisitor3deaf0& visitor = functor;
    const BSSpinLockGuard3db3d0 guard(a_cell.spinLock);
    return a_cell.references.ForEach(visitor);
}
