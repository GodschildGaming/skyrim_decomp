// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and layouts through the included shared headers).
// Code origin: written from the pinned image listing; the body follows hkpStorageMeshShape (reconstruction/bshavok/hkpStorageMeshShape_c28660.cpp, pull request 4172, commit 718529bc42, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3fa90 hkpCollisionFilterList::~hkpCollisionFilterList
// CI hash: 0xb3fa90 ??1hkpCollisionFilterList@@UEAA@XZ
// Adapted bodies: the destructor, from hkpStorageMeshShape::~hkpStorageMeshShape (reconstruction/bshavok/hkpStorageMeshShape_c28660.cpp, pull request 4172, commit 718529bc42, same contributor, MIT).
#include "hkpCollisionFilterList_b3fa90.h"

// Gives up the reference to every filter, frees the array's storage, then hands over to hkpCollisionFilter.
hkpCollisionFilterList::~hkpCollisionFilterList()
{
    for (std::int32_t i = 0; i < filters._size; ++i) {
        filters._data[i]->RemoveReference();
    }
    filters.ClearAndDeallocate();
}
