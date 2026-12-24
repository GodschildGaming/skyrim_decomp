// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1087940 bhkSimpleShapePhantom::CreateClone
// CI hash: 0x1087940 ?CreateClone@bhkSimpleShapePhantom@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x1096520 bhkCachingShapePhantom::CreateClone
// CI hash: 0x1096520 ?CreateClone@bhkCachingShapePhantom@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file; bscore/AutoMemContext.h discloses its own.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kPhantomMemoryContext, context, clone: GUESS(low)
#include "bhkSimpleShapePhantom_1087940.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the phantoms switch to.
const std::uint32_t kPhantomMemoryContext = 0x34;

// Makes a new phantom under the phantom memory context and copies this one into it while the clone lock is held.
NiObject* bhkSimpleShapePhantom::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kPhantomMemoryContext);
    bhkSimpleShapePhantom* clone = new bhkSimpleShapePhantom;

    CloneCritLock();
    CopyMembers(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}

// Makes a new phantom under the phantom memory context and copies this one into it while the clone lock is held.
NiObject* bhkCachingShapePhantom::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kPhantomMemoryContext);
    bhkCachingShapePhantom* clone = new bhkCachingShapePhantom;

    CloneCritLock();
    CopyMembers(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
