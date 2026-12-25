// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and layouts through the included shared headers).
// Code origin: written from the pinned image listing; the body follows hkpStorageMeshShape (reconstruction/bshavok/hkpStorageMeshShape_c28660.cpp, pull request 4172, commit 718529bc42, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilterList: EXE_RTTI STANDIN; the class whose tables the destructor stores
// filters, i: GUESS(low); by the class name the array holds the filters of the list
// hkpCollisionFilter, Sharedaa2770, hkHeapArray, ClearAndDeallocate: from bshavok/hkpPairCollisionFilter_b70a50.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpPairCollisionFilter_b70a50.h"

// A collision filter that, by its name, asks a list of other filters.
class hkpCollisionFilterList : public hkpCollisionFilter
{
public:
    // Gives up the references it holds and the storage of the array.
    virtual ~hkpCollisionFilterList();  // compared: 0xb3fa90

    hkHeapArray<Sharedaa2770*> filters;  // 48
};
static_assert(offsetof(hkpCollisionFilterList, filters) == 0x48, "hkpCollisionFilterList::filters offset");
static_assert(sizeof(hkpCollisionFilterList) == 0x58, "the size its deleting destructor passes to the delete");
