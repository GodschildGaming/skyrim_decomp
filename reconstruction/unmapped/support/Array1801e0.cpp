// Source exposure: mixed (CrashLogger PDB name; the pinned image listing; through MemoryManager.h, community headers and public symbol names).
// Code origin: written from the pinned image listing; the resize shape follows the merged 0x9d5630 (bsscript/SkyrimVM_9d5630).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1801e0 Array1801e0<Item1801e0>::Resize
// 0x82c980 Array1801e0<Item82c980>::Resize
// 0x575fe0 Array1801e0<Item575fe0>::Resize
// Adapted bodies: Array1801e0::Resize, from ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp).
#include "Array1801e0.h"

// Destroys the items past the new size or constructs the missing ones, growing the storage when it is too small.
template <class T>
bool Array1801e0<T>::Resize(std::uint32_t a_size)
{
    bool success = true;
    if (a_size == 0) {
        DestroyAll();
    } else if (a_size == size) {
        // Set again, as in the merged 0x9d5630 and 0x4c0f60.
        success = true;
    } else if (a_size > capacity) {
        if (capacity == 0) {
            success = ArrayAllocate_ce0cd0(this, a_size, sizeof(T));
        } else {
            success = ArrayRealloc_ce0d50(this, a_size, size, 0, 0, sizeof(T));
        }
        if (success) {
            ConstructRange(size, a_size - size);
        }
    } else if (a_size < size) {
        DestroyRange(a_size, size - a_size);
    } else {
        ConstructRange(size, a_size - size);
    }
    if (success) {
        size = a_size;
    }
    return success;
}

template bool Array1801e0<Item1801e0>::Resize(std::uint32_t);
template bool Array1801e0<Item82c980>::Resize(std::uint32_t);
template bool Array1801e0<Item575fe0>::Resize(std::uint32_t);
