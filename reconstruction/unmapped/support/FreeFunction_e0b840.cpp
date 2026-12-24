// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0b840 Functione0b840
// Adapted bodies: none.
#include "FreeFunction_e0b840.h"

// Apply the value using the selected data or report a missing key.
void Functione0b840(Contexte0b840* context, const unsigned* value)
{
    const unsigned key = ReadKeye0b840(context, value);
    void* entry;
    {
        unsigned lookupKey = key;
        entry = Lookupe0b840(context->table, &lookupKey);
    }
    if (entry) {
        Applye0b840(entry, &context->selectData(), *value);
    } else {
        return Warne0b840(context->log, missingKeye0b840, key);
    }
}
