// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144bf0 Function144bf0
// CI hash: 0x144bf0 ?Function144bf0@@YAPEAUEntry144bf0@@PEAU1@PEBUPayload144bf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_144bf0.h"

// Initialize the table pointer and copy the payload fields.
Entry144bf0* Function144bf0(Entry144bf0* entry, const Payload144bf0* source)
{
    entry->table = g_table144bf0;
    entry->payload.first = source->first;
    entry->payload.flags[0] = source->flags[0];
    entry->payload.flags[1] = source->flags[1];
    entry->payload.flags[2] = source->flags[2];
    entry->payload.last = source->last;
    return entry;
}
