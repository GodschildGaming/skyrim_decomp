// Source exposure: mixed (community headers and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x639260 SaveBlock_639260::Reserve
// CI hash: 0x639260 ?Reserve@SaveBlock_639260@@QEAAXI@Z
// Adapted bodies: none.
#include "SaveBlock_639260.h"

// Takes a block of this size from the process allocator, in allocation context 0x5B.
void SaveBlock_639260::Reserve(std::uint32_t a_size)
{
    AutoMemContext context(0x5B);
    bytes = MemoryManager::Instance().Allocate(a_size, 0, false);
}
