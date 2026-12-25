// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout through the included header; community declarations through the included headers; sibling body).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// getClasses: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkStaticClassNameRegistry_b32480, ExpandBy, a_classes, a_array, a_count, count, needed, capacity, oldSize, added: GUESS(low)
// Adapted bodies: hkStaticClassNameRegistry_b32480::getClasses, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hkstaticclassnameregistry.cpp:105 (AppendToArray)
#pragma once

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkStaticClassNameRegistry_b32560.h"

// Makes room for more elements at the end of an array and returns the first new one.
template <class T>
inline T* ExpandBy(hkArray<T>& a_array, int a_count)
{
    const int oldSize = a_array._size;
    const int needed = oldSize + a_count;
    const int capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < needed) {
        const int doubled = capacity * 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, needed < doubled ? doubled : needed, sizeof(T));
    }
    a_array._size += a_count;
    return a_array._data + oldSize;
}

// The registry with the listing function the shared header lacks.
class hkStaticClassNameRegistry_b32480 : public hkStaticClassNameRegistry
{
public:
    void getClasses(hkArray<const hkClass*>& a_classes);
};
