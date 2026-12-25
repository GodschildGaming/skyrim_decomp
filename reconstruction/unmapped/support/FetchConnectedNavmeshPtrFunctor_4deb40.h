// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the navmesh classes of the included FreeFunction_4dd310.h, from CrashLogger names, the 2013 map and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// FetchConnectedNavmeshPtrFunctor_4deb40: STANDIN EXE_RTTI; partial view of FetchConnectedNavmeshPtrFunctor (unmapped/support/FreeFunction_4dd310.h), whose list holds pointers that do not count their copies
// Allocator, navmeshes, a_info, result, navmesh: GUESS(low)
// List6b7650, Find, Add, kNoIndex6b7650: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: from unmapped/support/Reference6b7650.h, labelled there
// BSScrapArrayAllocator: from bscore/BSTArray_4e9760.h, labelled there
// BSNavmesh_4dd310, BSNavmeshInfo_4dd310, GetNavMesh, BSContainer, ForEachResult, kStop, kContinue: from unmapped/support/FreeFunction_4dd310.h, labelled there
#pragma once

#include "FreeFunction_4dd310.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// Collects navmeshes in a list of the given storage.
template <class Allocator>
struct FetchConnectedNavmeshPtrFunctor_4deb40
{
    // Collects each loaded navmesh it is given and asks to go on; asks to stop at one that is not loaded or that the list
    // already holds.
    BSContainer::ForEachResult operator()(const BSNavmeshInfo_4dd310& a_info);  // compared: 0x4deb40 (scrap), 0x4dec50 (heap)

    List6b7650<Reference6b7650<BSNavmesh_4dd310>, Allocator>& navmeshes;  // 00
};

// Collects each loaded navmesh it is given and asks to go on; asks to stop at one that is not loaded or that the list
// already holds.
template <class Allocator>
BSContainer::ForEachResult FetchConnectedNavmeshPtrFunctor_4deb40<Allocator>::operator()(const BSNavmeshInfo_4dd310& a_info)
{
    BSContainer::ForEachResult        result = BSContainer::ForEachResult::kStop;
    Reference6b7650<BSNavmesh_4dd310> navmesh;
    if (a_info.GetNavMesh(navmesh) && navmeshes.Find(navmesh) == kNoIndex6b7650) {
        navmeshes.Add(navmesh);
        result = BSContainer::ForEachResult::kContinue;
    }
    return result;
}
