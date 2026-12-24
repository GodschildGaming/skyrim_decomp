// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bc980 bhkAngularDashpotAction::CreateClone
// CI hash: 0x10bc980 ?CreateClone@bhkAngularDashpotAction@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10bd2b0 bhkDashpotAction::CreateClone
// CI hash: 0x10bd2b0 ?CreateClone@bhkDashpotAction@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10c0b80 bhkSpringAction::CreateClone
// CI hash: 0x10c0b80 ?CreateClone@bhkSpringAction@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file; bscore/AutoMemContext.h discloses its own.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kActionMemoryContext, context, clone: GUESS(low)
#include "bhkAngularDashpotAction_10bc980.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the Havok actions switch to.
const std::uint32_t kActionMemoryContext = 0x31;

// Makes a new action and copies this action into it while the clone lock is held.
NiObject* bhkAngularDashpotAction::CreateClone(NiCloningProcess& a_cloning)
{
    bhkAngularDashpotAction* clone = new bhkAngularDashpotAction;

    CloneCritLock();
    Slot35(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}

// Makes a new action under the action memory context and copies this action into it while the clone lock is held.
NiObject* bhkDashpotAction::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kActionMemoryContext);
    bhkDashpotAction* clone = new bhkDashpotAction;

    CloneCritLock();
    Slot35(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}

// Makes a new action and copies this action into it while the clone lock is held.
NiObject* bhkSpringAction::CreateClone(NiCloningProcess& a_cloning)
{
    bhkSpringAction* clone = new bhkSpringAction;

    CloneCritLock();
    Slot35(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
