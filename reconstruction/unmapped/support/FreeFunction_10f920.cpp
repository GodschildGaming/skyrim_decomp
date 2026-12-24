// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10f920 Function10f920
// Adapted bodies: none.
#include "FreeFunction_10f920.h"

// Initialize a text entry from the supplied string or the default.
void Function10f920(Table_10f920* table, unsigned index, unsigned, const char* const* source)
{
    auto& entry = table->entries[index];
    entry.data = nullptr;
    entry.size = 0;
    Set_10f920(&entry, *source ? *source : g_default_10f920, 0);
}
