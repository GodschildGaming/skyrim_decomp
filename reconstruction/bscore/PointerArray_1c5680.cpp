// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1c5680 PointerArray_1c5680::SetAt1c5680
// CI hash: 0x1c5680 ?SetAt1c5680@PointerArray_1c5680@@QEAA_NIPEAX@Z
// Adapted bodies: the compared body follows its twin 0x1ecb90 (reconstruction/leaves/ArrayInsert_01.cpp)
#include "PointerArray_1c5680.h"

// Makes room at the index and stores the pointer there. Returns false when there was no room.
bool PointerArray_1c5680::SetAt1c5680(std::uint32_t a_index, void* a_value)
{
    const bool ready = count.Function0ce0ab0(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), data, capacity, a_index, sizeof(void*));
    if (ready) {
        data[a_index] = a_value;
    }
    return ready;
}
