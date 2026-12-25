// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa31a0 hkLifoAllocator::AllocateFromNewSlab
// CI hash: 0xaa31a0 ?AllocateFromNewSlab@hkLifoAllocator@@QEAAPEAXH@Z
// Adapted bodies: none
#include "hkLifoAllocator_aa31a0.h"

// Starts a new slab for a block that no longer fits the current one; oversized blocks go straight to the large allocator.
void* hkLifoAllocator::AllocateFromNewSlab(std::int32_t a_numBytes)
{
    if (a_numBytes > SlabSize) {
        ++impl->usedSlabCount;
        return LargeAllocator->BlockAlloc(a_numBytes);
    }

    void* slab = CachedEmptySlab;
    if (slab) {
        CachedEmptySlab = nullptr;
    } else if (impl->allSlabs._size < 2) {
        slab = InternalAllocator->BlockAlloc(SlabSize);
    } else {
        ++impl->usedSlabCount;
        slab = SlabAllocator->BlockAlloc(SlabSize);
    }

    if (impl->allSlabs._size != 0) {
        NonLifoFree& left = impl->nonLifoFrees.ExpandOne(*InternalAllocator);
        left.slab = slab;
        left.start = Cur;
        left.slabIndex = impl->allSlabs._size - 1;
        FirstNonLifoEnd = slab;
    }
    End = static_cast<char*>(slab) + SlabSize;
    Cur = static_cast<char*>(slab) + a_numBytes;
    impl->allSlabs.PushBack(*InternalAllocator, slab);
    return slab;
}
