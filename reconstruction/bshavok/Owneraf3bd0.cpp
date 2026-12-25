// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names and sibling symbol-file names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; the append follows reconstruction/bshavok/Ownerb58cc0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf3bd0 Owneraf3bd0::AddItem
// CI hash: 0xaf3bd0 ?AddItem@Owneraf3bd0@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: the append, from the twin 0xb58cc0 (reconstruction/bshavok/Ownerb58cc0.cpp).
#include "Owneraf3bd0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Takes a reference to the object and appends it to the array.
void Owneraf3bd0::AddItem(hkReferencedObject* a_item)
{
    a_item->AddReference();
    hkArray<hkReferencedObject*>& array = items;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(hkReferencedObject*));
    }
    array._data[array._size] = a_item;
    ++array._size;
}
