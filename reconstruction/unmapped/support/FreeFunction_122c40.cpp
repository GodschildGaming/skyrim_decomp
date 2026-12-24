// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122c40 Function122c40
// Adapted bodies: none.
#include "FreeFunction_122c40.h"

// Initialize the wrapper with its table and copy the record fields.
Wrapper122c40* Function122c40(Wrapper122c40* dest, const Record122c40* source)
{
    dest->table = g_table122c40;
    dest->record.first = source->first;
    dest->record.flagA = source->flagA;
    dest->record.flagB = source->flagB;
    dest->record.flagC = source->flagC;
    dest->record.last = source->last;
    return dest;
}
