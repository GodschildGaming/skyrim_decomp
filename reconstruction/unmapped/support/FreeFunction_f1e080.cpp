// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1e080 Functionf1e080
// Adapted bodies: none.
#include "FreeFunction_f1e080.h"

// Set the entry key and both copies of its value, then mark the table dirty.
void Functionf1e080(Table_f1e080* table, unsigned index, unsigned key, unsigned value)
{
    table->entries[index].key = key;
    table->entries[index].value = value;
    table->entries[index].mirror = value;
    table->dirty = true;
}
