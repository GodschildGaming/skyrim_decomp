// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5047b0 Function5047b0
// Adapted bodies: none.
#include "FreeFunction_5047b0.h"

// Copy the record metadata and transfer both pointers to the destination.
Record_5047b0* Function5047b0(Record_5047b0* dest, Record_5047b0* source)
{
    dest->key = source->key;
    dest->index = source->index;
    dest->flags = source->flags;
    dest->links[0] = source->links[0];
    source->links[0] = nullptr;
    dest->links[1] = source->links[1];
    source->links[1] = nullptr;
    return dest;
}
