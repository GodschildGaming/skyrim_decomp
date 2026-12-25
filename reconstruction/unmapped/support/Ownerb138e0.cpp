// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations and names from the 2013 linker map).
// Code origin: adapted from the merged twin unmapped/support/Ownerad97d0_ad97d0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb138e0 Ownerb138e0::Functionb138e0
// CI hash: 0xb138e0 ?Functionb138e0@Ownerb138e0@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: Functionb138e0, after Ownerad97d0::Functionad97d0 (reconstruction/unmapped/support/Ownerad97d0_ad97d0.cpp).
#include "Ownerb138e0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Appends the object to the list, growing the list first when it is full, and takes a reference to it.
void Ownerb138e0::Functionb138e0(hkReferencedObject* a_item)
{
    hkArray<hkReferencedObject*>& array = items;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(hkReferencedObject*));
    }
    array._data[array._size] = a_item;
    ++array._size;
    a_item->AddReference();
}
