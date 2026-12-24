// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1184460 Function1184460
// Adapted bodies: none.
#include "FreeFunction_1184460.h"

// Copy the block into lazily allocated storage and scale two coordinates.
void Function1184460(Owner1184460* owner, const Block1184460* source)
{
    auto* block = owner->block;
    if (!block) {
        block = owner->pool->methods->requestBlock(owner->pool, sizeof(Block1184460), 0);
        if (block)
            Initialize1184460(block);
        else
            block = nullptr;
        owner->block = block;
    }

// BUG: Allocation failure leaves the destination null.
    *block = *source;
    owner->block->x *= 20.0f;
    owner->block->y *= 20.0f;
}
