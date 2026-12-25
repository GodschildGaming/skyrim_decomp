// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockBatch_10a13c0::Take, BlockBatch_10a13c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_blocks, a_count, a_size, a_owner: GUESS(low); fills an array with blocks from the memory manager
#pragma once

#include <cstdint>

#include "unmapped/support/BSTDerivedCreator_MovementMessageJump_MovementMessage__121b160.h"

// Hands out several blocks of one size.
struct BlockBatch_10a13c0
{
    static void Take(void* a_owner, void** a_blocks, std::int32_t a_count, std::int32_t a_size);
};
