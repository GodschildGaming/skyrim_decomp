// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x18fe30 Function18fe30
// Adapted bodies: none.
#include "FreeFunction_18fe30.h"

// Allocate and clear storage for tables with more than one slot.
void Function18fe30(Table_18fe30* table)
{
    if (table->count_18fe30 > 1) {
        table->slots_18fe30 = new Storage_18fe30[table->count_18fe30];
        std::memset(table->slots_18fe30, 0, table->count_18fe30 * 8u);
    }
}
