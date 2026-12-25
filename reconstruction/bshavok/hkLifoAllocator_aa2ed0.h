// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLifoAllocator, hkLifoAllocator::Quit, impl, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator, Implementation: CRASHLOGGER_PDB(59818@2026.10.24)
// NonLifoFree, start, slab, slabIndex, OwnedArray, ClearAndDeallocate, PushBack, ExpandOne, nonLifoFrees, allSlabs, usedSlabCount, SlabSize, AllocateFromNewSlab, a_numBytes, a_allocator, a_value: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkMemoryAllocator_aaa830.h"

// An array whose owner hands in the allocator for every change of its storage.
template <class T>
struct OwnedArray : hkArray<T>
{
    // Makes room for one more element.
    void ReserveOne(hkMemoryAllocator& a_allocator)
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(a_allocator, this, sizeof(T));
        }
    }

    // Adds an element without filling it in.
    T& ExpandOne(hkMemoryAllocator& a_allocator)
    {
        ReserveOne(a_allocator);
        T& added = this->_data[this->_size];
        ++this->_size;
        return added;
    }

    void PushBack(hkMemoryAllocator& a_allocator, const T& a_value)
    {
        ReserveOne(a_allocator);
        this->_data[this->_size++] = a_value;
    }

    // Empties the array and gives back the storage it owns.
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator)
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            a_allocator.BufFree(this->_data, (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// Hands out blocks from the end of a slab; the merged header leaves the slab size and both lists untyped.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    // Where an earlier slab was left when a new one was started.
    struct NonLifoFree
    {
        void*        start;      // 00
        void*        slab;       // 08
        std::int32_t slabIndex;  // 10
    };

    // Bookkeeping the allocator keeps beside its slabs.
    struct Implementation
    {
        OwnedArray<NonLifoFree> nonLifoFrees;   // 00
        OwnedArray<void*>       allSlabs;       // 10
        std::int32_t            usedSlabCount;  // 20, guess: blocks taken from the outer allocators
    };
    static_assert(sizeof(Implementation) == 0x28, "bookkeeping block size");

    void  Quit();
    void* AllocateFromNewSlab(std::int32_t a_numBytes);  // compared: 0xaa31a0

    Implementation*    impl;               // 08
    std::int32_t       SlabSize;           // 10
    void*              Cur;                // 18
    void*              End;                // 20
    void*              FirstNonLifoEnd;    // 28
    void*              CachedEmptySlab;    // 30
    hkMemoryAllocator* SlabAllocator;      // 38
    hkMemoryAllocator* LargeAllocator;     // 40
    hkMemoryAllocator* InternalAllocator;  // 48
};
static_assert(offsetof(hkLifoAllocator, Cur) == 0x18, "current position offset");
static_assert(sizeof(hkLifoAllocator) == 0x50, "allocator object size");
