// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e9a40 Function1e9a40
// Adapted bodies: none.
#include "FreeFunction_1e9a40.h"

// Scale the value of every entry by the supplied factor.
void Function1e9a40(Table1e9a40* table, unsigned factor)
{
    for (unsigned index = 0; index < table->count; ++index) {
        table->entries[index].value *= factor;
    }
}
