// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: another copy of the reference walk of 0x1abd40 (reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h), which is included; only the visitor is declared here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1ace20 TESObjectCELL_1abd40::ForEachReference<ReferenceVisitor1b3d80>
// CI hash: 0x1ace20 ??$ForEachReference@VReferenceVisitor1b3d80@@@TESObjectCELL_1abd40@@QEAA?AW4ForEachResult@BSContainer@@AEAVReferenceVisitor1b3d80@@@Z
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from reconstruction/bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
#include "ReferenceVisitor1b3d80_1ace20.h"

// Passes each reference of the locked cell to the visitor until it asks to stop; returns the visitor's last answer.
template BSContainer::ForEachResult TESObjectCELL_1abd40::ForEachReference<ReferenceVisitor1b3d80>(ReferenceVisitor1b3d80& a_func);
