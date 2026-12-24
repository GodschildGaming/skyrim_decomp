// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x25d580 Array25d580::~Array25d580
// Adapted bodies: none.
#include "FreeFunction_25d580.h"

// Destroy the entries and release storage before resetting the count.
Array25d580::~Array25d580()
{
    if (data25d580()) {
        const unsigned size = count.size;
        auto* entry = data25d580();
        if (size) {
            std::size_t remaining = size;
            do {
                entry->key.~Item25d580();
                entry->item.~Value25d580();
                ++entry;
            } while (--remaining);
        }
        free25d580(this);
        count.size = 0;
    }
}
