// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0xab5710 (unmapped/support/TableAb5710), whose table type is used.
// SPDX-License-Identifier: CC0-1.0
// 0xabf150 Functionabf150
// CI hash: 0xabf150 ?Functionabf150@@YAXPEAUTableAb5710@@@Z
// Adapted bodies: the compared body, from its twin 0xab5710 (unmapped/support/TableAb5710)
#include "FreeFunction_abf150.h"

// Marks every entry of the table as unused and sets the number of used entries to zero.
void Functionabf150(TableAb5710* a_table)
{
    for (std::int32_t i = 0; i < a_table->maxIndex + 1; ++i) {
        a_table->entries[i].handle = -1;
    }
    a_table->activeCount = 0;
}
