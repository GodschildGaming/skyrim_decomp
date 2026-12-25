// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: another copy of the reference walk of 0x1abd40 (reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h), which is included; only the visitor is declared here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from reconstruction/bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// ForEachReference, TESObjectCELL_1abd40, BSContainer, BSContainer::ForEachResult: from ForEachReferenceFunc_1abd40.h, labelled there
// ReferenceVisitor1b3d80: GUESS(low) STANDIN; the visitor whose call operator is at 0x1b3d80, its class is unknown
#pragma once

#include "ForEachReferenceFunc_1abd40.h"

// Receives each reference of a cell; what it does with them is not established here.
class ReferenceVisitor1b3d80
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* a_ref);  // callee at 0x1b3d80
};
