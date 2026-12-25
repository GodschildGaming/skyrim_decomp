// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa30c0 hkLifoAllocator::BufRealloc
// CI hash: 0xaa30c0 ?BufRealloc@hkLifoAllocator@@UEAAPEAXPEAXHAEAH@Z
// Adapted bodies: none.
#include "hkLifoAllocator_aa30c0.h"

// The last block can grow and shrink in place; any other moves.
void* hkLifoAllocator::BufRealloc(void* a_old, std::int32_t a_oldNumBytes, std::int32_t& a_numBytes)
{
    const std::int32_t oldNumBytes = (a_oldNumBytes + 15) & ~15;
    const std::int32_t newNumBytes = (a_numBytes + 15) & ~15;
    a_numBytes = newNumBytes;
    char* old = static_cast<char*>(a_old);
    if (old + oldNumBytes == current && old + newNumBytes <= end) {
        current = old + newNumBytes;
        return a_old;
    }
    void* block = BlockAlloc(newNumBytes);
    MemMove(block, a_old, oldNumBytes < a_numBytes ? oldNumBytes : a_numBytes);
    BlockFree(a_old, oldNumBytes);
    return block;
}
