// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x62e350 Function62e350
// Adapted bodies: none.
#include "FreeFunction_62e350.h"

// Reserve an entry and copy both keys when insertion succeeds.
unsigned Function62e350(Table62e350* table, const Pair62e350* pair)
{
    unsigned slot;
    {
        Adapter62e350 adapter{ &active62e350, table };
        slot = table->index.append62e350(&adapter, table->capacity, sizeof(Pair62e350));
    }
    if (slot != ~0u)
        new (table->entries + slot) Pair62e350(*pair);
    return slot;
}
