// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b2330 Function3b2330
// Adapted bodies: none
#include "FreeFunction_3b2330.h"

// Writes a_value into entries50[a_index].value08 when a_index is in bounds and entries50 is non-null.
// NOTE: assumes a_table is non-null.
void Function3b2330(Table3b2330* a_table, std::uint32_t a_index, float a_value)
{
    if (a_index < a_table->count48 && a_table->entries50 != nullptr) {
        a_table->entries50[a_index].value08 = a_value;
    }
}
