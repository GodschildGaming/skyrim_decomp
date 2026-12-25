// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcdca00 Functioncdca00
// CI hash: 0xcdca00 ?Functioncdca00@@YAPEAPEAUEntrycdca00@@PEAUEntryArraycdca00@@PEAPEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_cdca00.h"

// Stores the end of the entries in a_out, or null when there are none, and returns a_out.
Entrycdca00** Functioncdca00(EntryArraycdca00* a_array, Entrycdca00** a_out)
{
    if (a_array->count == 0) {
        *a_out = nullptr;
        return a_out;
    }
    Entrycdca00* entries = a_array->mode < 0 ? a_array->localEntries : a_array->heapEntries;
    *a_out = entries + a_array->count;
    return a_out;
}
