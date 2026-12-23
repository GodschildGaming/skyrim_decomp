// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x18feb0 Function18feb0
// CI hash: 0x18feb0 ?Function18feb0@@YAXPEAUTable18feb0@@@Z
// Adapted bodies: none.
#include "FreeFunction_18feb0.h"

// Allocate and clear the slot array for tables larger than one entry.
void Function18feb0(Table18feb0* table)
{
    if (table->count18feb0 > 1) {
        table->slots18feb0 = new Slot18feb0[table->count18feb0];
        std::memset(table->slots18feb0, 0, table->count18feb0 * 16u);
    }
}
