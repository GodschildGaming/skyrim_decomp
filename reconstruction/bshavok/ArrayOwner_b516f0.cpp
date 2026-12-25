// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included shared headers).
// Code origin: written from the pinned image listing; ClearAndDeallocate and the form follow the matched 0x1131140 (reconstruction/unmapped/support/Owner1131140_1131140.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb516f0 ArrayOwner_b516f0::Functionb516f0
// Adapted bodies: ClearAndDeallocate, from reconstruction/unmapped/support/Owner1131140_1131140.cpp (CC0-1.0).
#include "ArrayOwner_b516f0.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Empties one array: sets its size to zero and, when it owns its storage, hands the storage back to the
// container heap; the array is left empty with the not-owned flag set.
template <class T>
inline void ClearAndDeallocate(hkArray<T>& a_array)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(T));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = ArrayOwner_b516f0::kNotOwned;
}

// Empties the four arrays, last one first, and gives back the storage they own.
void ArrayOwner_b516f0::Functionb516f0()
{
    ClearAndDeallocate(unk40);
    ClearAndDeallocate(unk30);
    ClearAndDeallocate(unk20);
    ClearAndDeallocate(unk10);
}
