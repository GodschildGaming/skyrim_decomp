// Source exposure: mixed (the pinned image listing; executable RTTI; community headers; the Fallout 4 sibling, through reconstruction/bscore/BSTArray_3aa130.h).
// Code origin: the append is the sibling BSTArray::Add body as reconstruction/bscore/BSTArray_3aa130.h holds it; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low); parameter names
// BSTArray::Add, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI; the template is the one reconstruction/bscore/BSTArray_3aa130.h declares
// TESCameraState, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Allocate, Reallocate, Deallocate, iCapacity, bLocal, pHeap, cLocal, refCount, ptr, a_object, unk00: GUESS(low) STANDIN
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4.cpp:34 resembles BSTSmallArrayHeapAllocator::QBuffer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "BSTArray_3aa130.h"

// The storage of a small array: inline bytes, or a heap block once they no longer fit.
template <std::uint32_t LocalBytes>
class BSTSmallArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return bLocal ? static_cast<void*>(cLocal) : pHeap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iCapacity; }

    std::uint32_t iCapacity : 31;  // 00
    std::uint32_t bLocal : 1;      // 00

    union
    {
        void* pHeap;
        std::uint8_t cLocal[LocalBytes];
    };  // 08
};

class TESCameraState
{
public:
    virtual ~TESCameraState();

    // volatile: shared reference count, updated with interlocked operations
    volatile long refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* a_object) :
        ptr(a_object)
    {
        if (ptr) {
            // atomically count the new owner
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    T* ptr;  // 00
};
