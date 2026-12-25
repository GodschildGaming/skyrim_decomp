// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the navmesh classes of the included FreeFunction_4dd310.h, from CrashLogger names, the 2013 map and community headers; also the included unmapped/support/FetchConnectedNavmeshPtrFunctor_4deb40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// FetchConnectedNavmeshPtrFunctor_4dec50: GUESS(low) STANDIN; the form of the functor view that collects in a heap list
// FetchConnectedNavmeshPtrFunctor_4deb40, a_info: from unmapped/support/FetchConnectedNavmeshPtrFunctor_4deb40.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// BSNavmeshInfo_4dd310, BSContainer, ForEachResult: from unmapped/support/FreeFunction_4dd310.h, labelled there
#pragma once

#include "FetchConnectedNavmeshPtrFunctor_4deb40.h"

// Gives the unit its name: the functor view with a heap list, to which it adds nothing.
struct FetchConnectedNavmeshPtrFunctor_4dec50 : FetchConnectedNavmeshPtrFunctor_4deb40<BSTArrayHeapAllocator>
{
};

// Collects each loaded navmesh it is given in a heap list and asks to go on; asks to stop at one that is not loaded or
// that the list already holds.
extern template BSContainer::ForEachResult FetchConnectedNavmeshPtrFunctor_4deb40<BSTArrayHeapAllocator>::operator()(  // compared: 0x4dec50
    const BSNavmeshInfo_4dd310& a_info);
