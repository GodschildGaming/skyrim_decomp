// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133690 Function133690
// Adapted bodies: none.
#include "FreeFunction_133690.h"

// Initialize the wrapper with its table and copy the record fields.
Wrapper133690* Function133690(Wrapper133690* dest, const Record133690* source)
{
    dest->table = g_table133690;
    dest->record.first = source->first;
    dest->record.flagA = source->flagA;
    dest->record.flagB = source->flagB;
    dest->record.flagC = source->flagC;
    dest->record.last = source->last;
    return dest;
}
