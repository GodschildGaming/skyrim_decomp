// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the array template and Resize follow BSTArray_10f390.h and .cpp of the open PR #4082 at 94f73a4b0a (same contributor, MIT), whose Resize follows the merged bsscript/SkyrimVM_9d5630.cpp (0x9d5630); the elements are from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15a67a0 BSTArray<ArrayItem_15a67a0, BSTArrayHeapAllocator>::Resize
// CI hash: 0x15a67a0 ?Resize@?$BSTArray@UArrayItem_15a67a0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x15a68d0 BSTArray<ArrayItem_15a68d0, BSTArrayHeapAllocator>::Resize
// CI hash: 0x15a68d0 ?Resize@?$BSTArray@UArrayItem_15a68d0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::Resize from ScriptValueArray::Resize (reconstruction/bsscript/SkyrimVM_9d5630.cpp, the matched 0x9d5630) through the open PR #4082 at 94f73a4b0a (same contributor, MIT); BSTArray::~BSTArray, in the header, from the merged reconstruction/bscore/BSTArray.h
#include "BSTArray_15a67a0.h"

// Runs the destructor of a_number elements in a row.
template <class T, class Allocator>
inline void BSTArray<T, Allocator>::DestroyElements(T* a_item, std::uint32_t a_number)
{
    for (std::uint32_t i = 0; i < a_number; ++i) {
        a_item->~T();
        ++a_item;
    }
}

// Gives the array a_newSize elements: elements past the new end are destroyed, new ones are set up, and the storage grows
// when it is too small. Returns false, and leaves the element count alone, only when the storage could not grow.
template <class T, class Allocator>
bool BSTArray<T, Allocator>::Resize(std::uint32_t a_newSize)
{
    bool success = true;
    if (a_newSize == 0) {
        if (this->data) {
            DestroyElements(static_cast<T*>(this->data), this->size);
        }
    } else if (a_newSize == this->size) {
        // NOTE: original sets the flag again here, as in the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp).
        success = true;
    } else if (a_newSize > this->capacity) {
        if (this->capacity == 0) {
            success = this->Allocate(a_newSize, sizeof(T));
        } else {
            success = this->Reallocate(a_newSize, this->size, 0, 0, sizeof(T));
        }
        if (success) {
            ConstructItems(this->size, a_newSize - this->size);
        }
    } else if (a_newSize < this->size) {
        DestroyItems(a_newSize, this->size - a_newSize);
    } else {
        ConstructItems(this->size, a_newSize - this->size);
    }
    if (success) {
        this->size = a_newSize;
    }
    return success;
}

// The arrays whose copies are compared.
template bool BSTArray<ArrayItem_15a67a0, BSTArrayHeapAllocator>::Resize(std::uint32_t);
template bool BSTArray<ArrayItem_15a68d0, BSTArrayHeapAllocator>::Resize(std::uint32_t);
