// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x153ca00 Function153ca00
// Adapted bodies: none.
#include "FreeFunction_153ca00.h"

// Destroy occupied entries in the first nine slots and clean up the collection.
void Function153ca00(Collection153ca00* collection)
{
    collection->table = CollectionTable153ca00;
    for (unsigned i = 0; i < 9; ++i) {
        if (auto* item = collection->entries[i]) {
            item->table->destroy(item, 1);
            if (i >= collection->extent) {
                collection->extent = static_cast<unsigned short>(i + 1);
            } else if (collection->entries[i]) {
                --collection->count;
            }
            collection->entries[i] = nullptr;
        }
    }
    Cleanup153ca00(collection);
}
