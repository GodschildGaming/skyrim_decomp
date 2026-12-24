// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9410 Functioncc9410
// Adapted bodies: none.
#include "FreeFunction_cc9410.h"

// Return the first matching value after masking the key tag.
int Functioncc9410(const Tablecc9410* table, const void* key, unsigned* result)
{
    for (int i = 0; i < table->count; ++i) {
        if (Comparecc9410(key, table->entries[i].taggedKey & ~std::uintptr_t(1)) == 0) {
            *result = table->entries[i].value;
            return 0;
        }
    }
    return 1;
}
