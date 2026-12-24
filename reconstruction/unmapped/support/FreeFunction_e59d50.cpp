// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe59d50 Functione59d50
// Adapted bodies: none.
#include "FreeFunction_e59d50.h"

// Divide every entry value by the supplied nonzero divisor.
Table_e59d50* Functione59d50(Table_e59d50* table, unsigned divisor)
{
    for (unsigned long long i = 0; i < table->count; ++i) {
        table->entries[i].value /= divisor;
    }
    return table;
}
