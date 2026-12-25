// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: Scaleform::HeapPT::HeapRoot::DestroyArena from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_3_f4.cpp:507
// DestroyArena: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117ce90 Scaleform::HeapPT::HeapRoot::DestroyArena
#include "HeapRoot_117ce90.h"

// Destroys an empty arena and releases its bookkeeping allocation.
int Scaleform::HeapPT::HeapRoot::DestroyArena(std::uint64_t arena)
{
    LockSafe::Locker locker(&RootLock);
    int result;
    if (ArenaIsEmpty(arena))
    {
        pArenas[arena - 1]->~SysAllocPaged();
        AllocBookkeeper.Free(pArenas[arena - 1], 0x168);
        pArenas[arena - 1] = nullptr;
        result = 0;
    }
    else
    {
        // NOTE: original reads through a null pointer when the arena is not empty.
        result = *static_cast<int*>(nullptr);
    }
    return result;
}
