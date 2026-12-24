// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10df110 bhkCharacterRigidBody::CreateClone
// CI hash: 0x10df110 ?CreateClone@bhkCharacterRigidBody@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file; bscore/AutoMemContext.h discloses its own.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kCharacterMemoryContext, context, clone: GUESS(low)
#include "bhkCharacterRigidBody_10df110.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the character bodies switch to.
const std::uint32_t kCharacterMemoryContext = 0x36;

// Makes a new character body under the character memory context and copies this one into it while the clone lock is held.
NiObject* bhkCharacterRigidBody::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCharacterMemoryContext);
    bhkCharacterRigidBody* clone = new bhkCharacterRigidBody;

    CloneCritLock();
    CopyMembers(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
