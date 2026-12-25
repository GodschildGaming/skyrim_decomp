// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x438730 Function438730
// Adapted bodies: none.
#include "FreeFunction_438730.h"

// Resolve each valid code and return the first record with the requested key.
Record438730* Function438730(Lookup438730* lookup, void* context, const unsigned long long* key)
{
    for (unsigned i = 0; i < lookup->count; ++i) {
        const auto codes = lookup->capacity < 0 ? lookup->local : lookup->remote;
        unsigned code = codes[i];
        Record438730* record;
        if (code < 0xb0)
            record = primary438730(lookup->source, context, code);
        else if (code < 0xff)
            record = secondary438730(lookup->source, context, code - 0xb0);
        else
            continue;
        if (record && record->key == *key)
            return record;
    }
    return nullptr;
}
