// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7bc30 Functiond7bc30
// Adapted bodies: none.
#include "FreeFunction_d7bc30.h"

// Release owned values and return the emptied table to its allocator.
void Functiond7bc30(Table_d7bc30** table)
{
    if (*table) {
        auto last = (*table)->mask;
// NOTE: The allocation contains mask plus one trailing entries.
        for (std::uint64_t i = 0; i <= last; ++i) {
            auto& entry = (*table)->entries[i];
            if (entry.state != -2) {
                if (!entry.kind && entry.value)
                    Release_d7bc30(entry.value);
                entry.state = -2;
            }
        }
        g_allocator_d7bc30->methods->release(g_allocator_d7bc30, *table);
        *table = nullptr;
    }
}
