// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa2ed0 hkLifoAllocator::Quit
// CI hash: 0xaa2ed0 ?Quit@hkLifoAllocator@@QEAAXXZ
// Adapted bodies: none
#include "hkLifoAllocator_aa2ed0.h"

// Gives the first slab, the kept empty slab and the bookkeeping back to the internal allocator.
void hkLifoAllocator::Quit()
{
    if (Cur) {
        InternalAllocator->BlockFree(impl->allSlabs._data[0], SlabSize);
    }
    if (CachedEmptySlab) {
        InternalAllocator->BlockFree(CachedEmptySlab, SlabSize);
    }
    impl->allSlabs.ClearAndDeallocate(*InternalAllocator);
    impl->nonLifoFrees.ClearAndDeallocate(*InternalAllocator);
    InternalAllocator->BlockFree(impl, sizeof(Implementation));
    impl = nullptr;
}
