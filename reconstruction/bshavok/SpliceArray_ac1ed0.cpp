// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac1ed0 SpliceArray_ac1ed0<Item_ac1ed0*>::SpliceInto
// CI hash: 0xac1ed0 ?SpliceInto@?$SpliceArray_ac1ed0@PEAUItem_ac1ed0@@@@QEAAXAEAVhkMemoryAllocator@@HHPEBQEAUItem_ac1ed0@@H@Z
// 0xb2f500 SpliceArray_ac1ed0<Item_b2f500*>::SpliceInto
// CI hash: 0xb2f500 ?SpliceInto@?$SpliceArray_ac1ed0@PEAUItem_b2f500@@@@QEAAXAEAVhkMemoryAllocator@@HHPEBQEAUItem_b2f500@@H@Z
// 0xbab040 SpliceArray_ac1ed0<Item_bab040*>::SpliceInto
// CI hash: 0xbab040 ?SpliceInto@?$SpliceArray_ac1ed0@PEAUItem_bab040@@@@QEAAXAEAVhkMemoryAllocator@@HHPEBQEAUItem_bab040@@H@Z
// 0xbac6a0 SpliceArray_ac1ed0<Item_bac6a0*>::SpliceInto
// CI hash: 0xbac6a0 ?SpliceInto@?$SpliceArray_ac1ed0@PEAUItem_bac6a0@@@@QEAAXAEAVhkMemoryAllocator@@HHPEBQEAUItem_bac6a0@@H@Z
// 0xc07560 SpliceArray_ac1ed0<Item_c07560*>::SpliceInto
// CI hash: 0xc07560 ?SpliceInto@?$SpliceArray_ac1ed0@PEAUItem_c07560@@@@QEAAXAEAVhkMemoryAllocator@@HHPEBQEAUItem_c07560@@H@Z
// Adapted bodies: none.
#include "SpliceArray_ac1ed0.h"

// Removes some elements from the middle and puts others in their place.
template <class T>
void SpliceArray_ac1ed0<T>::SpliceInto(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const T* a_items, int a_added)
{
    const int newSize = this->_size - a_removed + a_added;
    const int behind = this->_size - a_index - a_removed;
    if (newSize > Capacity()) {
        Reserve(a_allocator, newSize);
    }
    MoveMemory_ac1ed0(this->_data + a_index + a_added, this->_data + a_index + a_removed, behind * static_cast<int>(sizeof(T)));
    T* const gap = this->_data + a_index;
    for (int i = 0; i < a_added; ++i) {
        gap[i] = a_items[i];
    }
    this->_size = newSize;
}

template void SpliceArray_ac1ed0<Item_ac1ed0*>::SpliceInto(hkMemoryAllocator&, int, int, Item_ac1ed0* const*, int);
template void SpliceArray_ac1ed0<Item_b2f500*>::SpliceInto(hkMemoryAllocator&, int, int, Item_b2f500* const*, int);
template void SpliceArray_ac1ed0<Item_bab040*>::SpliceInto(hkMemoryAllocator&, int, int, Item_bab040* const*, int);
template void SpliceArray_ac1ed0<Item_bac6a0*>::SpliceInto(hkMemoryAllocator&, int, int, Item_bac6a0* const*, int);
template void SpliceArray_ac1ed0<Item_c07560*>::SpliceInto(hkMemoryAllocator&, int, int, Item_c07560* const*, int);
