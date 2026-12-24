// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe25890 Functione25890
// Adapted bodies: none.
#include "FreeFunction_e25890.h"

// Detach the item, release its resource and optionally free its storage.
Item_e25890* Functione25890(Item_e25890* item, unsigned flags)
{
    item->table = g_table_e25890;
    if (item->owner) {
        detach_e25890(item->owner, item);
    }
    item->owner = nullptr;
    if (item->resource) {
        item->resource->release(1);
    }
    item->resource = nullptr;
    if (flags & 1) {
        if (!(flags & 4)) {
            g_pool_e25890->table->freeItem(g_pool_e25890, item);
        } else {
            sizedFree_e25890(item, sizeof(Item_e25890));
        }
    }
    return item;
}
