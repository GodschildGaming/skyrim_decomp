// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the navmesh classes of the included FreeFunction_4dd310.h, from CrashLogger names, the 2013 map and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x4deb40 FetchConnectedNavmeshPtrFunctor_4deb40<BSScrapArrayAllocator>::operator()
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x4deb40 ??R?$FetchConnectedNavmeshPtrFunctor_4deb40@VBSScrapArrayAllocator@@@@QEAA?AW4ForEachResult@BSContainer@@AEBVBSNavmeshInfo_4dd310@@@Z
#include "FetchConnectedNavmeshPtrFunctor_4deb40.h"

// Collects each loaded navmesh it is given and asks to go on; asks to stop at one that is not loaded or that the list
// already holds.
template BSContainer::ForEachResult FetchConnectedNavmeshPtrFunctor_4deb40<BSScrapArrayAllocator>::operator()(
    const BSNavmeshInfo_4dd310& a_info);
