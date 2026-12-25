// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x134fc60 Function134fc60
// Adapted bodies: none
#include "FreeFunction_134fc60.h"

// Zero-initializes all seven 64-bit fields of a_block and returns a_block.
// NOTE: assumes a_block is non-null.
Block134fc60* Function134fc60(Block134fc60* a_block)
{
    a_block->field00 = 0u;
    a_block->field08 = 0u;
    a_block->field10 = 0u;
    a_block->field18 = 0u;
    a_block->field20 = 0u;
    a_block->field28 = 0u;
    a_block->field30 = 0u;
    return a_block;
}
