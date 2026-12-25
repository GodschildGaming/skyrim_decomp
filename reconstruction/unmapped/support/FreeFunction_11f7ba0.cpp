// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f7ba0 Function11f7ba0
// Adapted bodies: none.
#include "FreeFunction_11f7ba0.h"

// Drop each item reference and optionally release the buffer storage.
void Function11f7ba0(Buffer_11f7ba0* buffer, bool releaseStorage)
{
    if (!buffer->data_11f7ba0())
        return;

    const unsigned count = buffer->count_11f7ba0;
    Entry_11f7ba0* entries = buffer->data_11f7ba0();
    if (count) {
        std::size_t remaining = count;
        do {
            Item_11f7ba0* item = entries->item_11f7ba0;
            if (item) {
// Only the final owner destroys the item.
                if (_InterlockedExchangeAdd(&item->refs_11f7ba0, -1) == 1) {
                    destroy_11f7ba0(item);
                    free_11f7ba0(item, 0xb0);
                }
            }
            ++entries;
        } while (--remaining);
    }
    if (releaseStorage)
        reset_11f7ba0(buffer);
    buffer->count_11f7ba0 = 0;
}
