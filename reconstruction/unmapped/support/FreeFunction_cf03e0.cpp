// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf03e0 Functioncf03e0
// Adapted bodies: none.
#include "FreeFunction_cf03e0.h"

#include <cstring>

// Clears and deletes each non-null slot in a_owner->slots60, then zeroes the pointer array.
void Functioncf03e0(OwnerCf03e0* a_owner)
{
    // NOTE: original function does not check a_owner for null.
    for (std::size_t i = 0u; i < 18u; ++i) {
        SlotCf03e0* slot = a_owner->slots60[i];
        if (slot != nullptr) {
            EntryCf03e0* entries = slot->subs00[0].data00;
            if (entries != nullptr) {
                std::uint32_t count = slot->subs00[0].count10;
                for (std::uint32_t j = 0u; j < count; ++j) {
                    entries[j].~EntryCf03e0();
                }
                FreeSubCf03e0(&slot->subs00[0]);
                slot->subs00[0].count10 = 0u;
            }
            delete a_owner->slots60[i];
        }
    }

    std::memset(a_owner->slots60, 0, sizeof(a_owner->slots60));
}
