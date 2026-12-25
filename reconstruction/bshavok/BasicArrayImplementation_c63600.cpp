// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling-build symbol names through hkArrayUtil.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xc63670 BasicArrayImplementation::setSize
// 0xc636e0 BasicArrayImplementation::setSize
// 0xc63750 BasicArrayImplementation::setSize
// CI hash: 0xc63670 ?setSize@?$BasicArrayImplementation@M$02@@UEAAXH@Z
// CI hash: 0xc636e0 ?setSize@?$BasicArrayImplementation@PEAD$09@@UEAAXH@Z
// CI hash: 0xc63750 ?setSize@?$BasicArrayImplementation@PEAVhkDataObjectImpl@@$07@@UEAAXH@Z
#include "BasicArrayImplementation_c63600.h"

// Changes the number of elements; the added ones are zero. A growing array at least doubles its capacity.
template <class T, int N>
void BasicArrayImplementation<T, N>::setSize(std::int32_t a_size)
{
    hkArray<T>& elements = array;
    std::int32_t capacity = elements._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_size) {
        std::int32_t newCapacity = (a_size < capacity * 2) ? capacity * 2 : a_size;
        hkArrayUtil::_reserve(*allocator, &elements, newCapacity, sizeof(T));
    }
    ClearElements(elements._data + elements._size, a_size - elements._size);
    elements._size = a_size;
}

template void BasicArrayImplementation<float, 3>::setSize(std::int32_t);
template void BasicArrayImplementation<char*, 10>::setSize(std::int32_t);
template void BasicArrayImplementation<hkDataObjectImpl*, 8>::setSize(std::int32_t);
