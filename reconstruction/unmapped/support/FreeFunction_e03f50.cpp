// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe03f50 Functione03f50
// Adapted bodies: none.

#include "FreeFunction_e03f50.h"

// Release owned buffers and their block, then optionally free the object storage.
Object_e03f50* Functione03f50(Object_e03f50* object, unsigned flags)
{
    auto* block = object->block;
    object->table = table_e03f50;
    if (block) {
        if ((block->flags & 0x10) && block->first) {
            freeFirst_e03f50(block->first);
        }
        if (!block->count && block->second) {
            freeSecond_e03f50(block->second);
        }
        allocator_e03f50->methods->release(allocator_e03f50, block);
    }
    if (flags & 1) {
        ::operator delete(object, sizeof(*object));
    }
    return object;
}
