// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1521960 Function1521960
// Adapted bodies: none
#include "FreeFunction_1521960.h"

// Zeroes field00, field14, field08, and field10 of a_block and returns a_block.
// NOTE: dereferences a_block without a null check.
Block1521960* Function1521960(Block1521960* a_block)
{
    a_block->field00 = 0u;
    a_block->field14 = 0u;
    a_block->field08 = 0u;
    a_block->field10 = 0u;
    return a_block;
}
