// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x575f40 Function575f40
// Adapted bodies: none.
#include "FreeFunction_575f40.h"

// Destroy consecutive entries, freeing each allocation before its fields are released.
void Function575f40(Table575f40* table, unsigned offset, unsigned count)
{
    Entry575f40* entry = table->entries + offset;
    for (unsigned i = 0; i < count; ++i, ++entry)
        entry->~Entry575f40();
}
