// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b7270 bhkGroupConstraint::CreateClone
// CI hash: 0x10b7270 ?CreateClone@bhkGroupConstraint@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file; bscore/AutoMemContext.h discloses its own.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kConstraintMemoryContext, context, clone: GUESS(low)
#include "bhkGroupConstraint_10b7270.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the constraints switch to.
const std::uint32_t kConstraintMemoryContext = 0x32;

// Makes a new constraint under the constraint memory context and copies this one into it while the clone lock is held.
NiObject* bhkGroupConstraint::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);
    bhkGroupConstraint* clone = new bhkGroupConstraint;

    CloneCritLock();
    CopyMembers(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
