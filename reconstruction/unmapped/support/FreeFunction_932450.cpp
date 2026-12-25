// Source exposure: mixed (sibling game-code names of an included merged header; the pinned image listing).
// Code origin: the resize body follows ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp), made a template over the array type; the three arrays are stand-ins written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x932450 ResizeOwningArray<Array932450>
// 0xbe6f60 ResizeOwningArray<Arraybe6f60>
// 0x14cd640 ResizeOwningArray<Array14cd640>
// CI hash: 0x932450 ??$ResizeOwningArray@UArray932450@@@@YA_NPEAUArray932450@@I@Z
// CI hash: 0xbe6f60 ??$ResizeOwningArray@UArraybe6f60@@@@YA_NPEAUArraybe6f60@@I@Z
// CI hash: 0x14cd640 ??$ResizeOwningArray@UArray14cd640@@@@YA_NPEAUArray14cd640@@I@Z
// Adapted bodies: ResizeOwningArray, from ScriptValueArray::Resize in bsscript/SkyrimVM_9d5630.cpp
#include "FreeFunction_932450.h"

// The merged BSTArray_932250.cpp holds this instantiation.
extern template void BSTArray<DebugTextAnimation::AnimEventSink::EventData, BSTArrayHeapAllocator>::DestructItems(unsigned int, unsigned int);

// Gives the array a_newSize entries: entries past the new size are destroyed, and new ones are default-constructed.
template <class Array>
bool ResizeOwningArray(Array* a_array, std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize == 0) {
        using Entry = typename Array::Entry;
        Entry* entry = a_array->GetEntries();
        if (entry) {
            const std::uint32_t count = a_array->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                entry->~Entry();
                ++entry;
            }
        }
    } else if (a_newSize == a_array->size) {
        ok = true;  // nothing to construct or destroy
    } else if (a_newSize > a_array->GetCapacity()) {
        if (a_array->GetCapacity() == 0) {
            ok = a_array->Allocate(a_newSize);
        } else {
            ok = a_array->Reallocate(a_newSize);
        }
        if (ok) {
            a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
        }
    } else if (a_newSize < a_array->size) {
        a_array->DestroyRange(a_newSize, a_array->size - a_newSize);
    } else {
        a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}

template bool ResizeOwningArray<Array932450>(Array932450*, std::uint32_t);
template bool ResizeOwningArray<Arraybe6f60>(Arraybe6f60*, std::uint32_t);
template bool ResizeOwningArray<Array14cd640>(Array14cd640*, std::uint32_t);
