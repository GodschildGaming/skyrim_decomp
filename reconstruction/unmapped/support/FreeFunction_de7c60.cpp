// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde7c60 Functionde7c60
// Adapted bodies: none.
#include "FreeFunction_de7c60.h"

// Release entries in reverse order and optionally free the owner.
Owner_de7c60* Functionde7c60(Owner_de7c60* owner, unsigned flags)
{
    auto count = owner->count;
    auto entries = owner->entries;
    auto cursor = entries + count;
    for (; count; --cursor, --count) {
        auto entry = *(cursor - 1);
        if (entry) {
            drop_de7c60(entry);
        }
    }
    g_pool_de7c60->methods->release(g_pool_de7c60, owner->entries);
    cleanup_de7c60(owner);
    if (flags & 1) {
        if (!(flags & 4)) {
            g_pool_de7c60->methods->release(g_pool_de7c60, owner);
        } else {
            dispose_de7c60(owner, 72);
        }
    }
    return owner;
}
