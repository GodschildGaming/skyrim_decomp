// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations, sibling-build symbol names and CrashLogger PDB names).
// Code origin: the function follows the merged Owner1151a30::AppendPointers (reconstruction/unmapped/support/Owner1151a30_1151a30.cpp), with a 48-byte element in place of a pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, which the matched functions of this shape use.
// 0xb1c3d0 Ownerb1c3d0::AppendElements
// CI hash: 0xb1c3d0 ?AppendElements@Ownerb1c3d0@@QEAAXAEAVhkMemoryAllocator@@PEBUElementb1c3d0@@H@Z
// Adapted bodies: Ownerb1c3d0::AppendElements, from the merged Owner1151a30::AppendPointers (reconstruction/unmapped/support/Owner1151a30_1151a30.cpp).
// newSize, capacity, doubled, destination, i: GUESS(low)
#include "Ownerb1c3d0_b1c3d0.h"

#include "../../bshavok/hkArrayUtil.h"

// Reserves room for a_count more elements when the capacity is short, then copies them in and grows the size.
void Ownerb1c3d0::AppendElements(hkMemoryAllocator& a_allocator, const Elementb1c3d0* a_source, int a_count)
{
    int newSize = _size + a_count;
    if (newSize > (_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        int capacity = _capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < newSize) {
            int doubled = capacity * 2;
            hkArrayUtil::_reserve(a_allocator, this, newSize < doubled ? doubled : newSize, sizeof(Elementb1c3d0));
        }
    }
    Elementb1c3d0* destination = _data + _size;
    for (int i = 0; i < a_count; ++i) {
        destination[i].unk00 = a_source[i].unk00;
        destination[i].unk10 = a_source[i].unk10;
        destination[i].unk20 = a_source[i].unk20;
    }
    _size = newSize;
}
