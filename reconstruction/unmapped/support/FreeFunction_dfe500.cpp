// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfe500 Functiondfe500
// Adapted bodies: none.
#include "FreeFunction_dfe500.h"

// Copy the counted words, reusing equal-sized storage or clearing it for a null source.
void Functiondfe500(Ownerdfe500* owner, const Blockdfe500* source)
{
    if (source) {
        unsigned size = source->size;
        if (!owner->block || owner->block->size != size) {
            heapdfe500->release(owner->block);
            owner->block = nullptr;
            owner->block = heapdfe500->reserveWords((size + 1) * sizeof(unsigned), 0);
            owner->block->size = size;
        }
        std::memcpy(owner->block->values, source->values, size * sizeof(unsigned));
    } else {
        heapdfe500->release(owner->block);
        owner->block = nullptr;
    }
}
