// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x134d7d0 Function134d7d0
// Adapted bodies: none.
#include "FreeFunction_134d7d0.h"

// Allocate and initialize the block and reset its embedded storage.
Block134d7d0* Function134d7d0()
{
// NOTE: The allocator must return valid storage or terminate.
    auto* block = g_allocate134d7d0(sizeof(Block134d7d0));
    std::memset(block, 0, sizeof(*block));
    Init134d7d0(block);
    std::memset(&block->part, 0, sizeof(block->part));
    Setup134d7d0(&block->part);
    block->entries[0] = nullptr;
    block->entries[1] = nullptr;
    block->entries[2] = nullptr;
    block->entries[3] = nullptr;
    block->tail = nullptr;
    return block;
}
