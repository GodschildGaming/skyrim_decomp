// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10be910 bhkLiquidAction::CreateClone
// CI hash: 0x10be910 ?CreateClone@bhkLiquidAction@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file; bscore/AutoMemContext.h discloses its own.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kActionMemoryContext, context, clone: GUESS(low)
#include "bhkLiquidAction_10be910.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the Havok actions switch to.
const std::uint32_t kActionMemoryContext = 0x31;

// Makes a new action under the action memory context and copies this action into it while the clone lock is held.
NiObject* bhkLiquidAction::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kActionMemoryContext);
    bhkLiquidAction* clone = new bhkLiquidAction;

    CloneCritLock();
    CopyMembers(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
