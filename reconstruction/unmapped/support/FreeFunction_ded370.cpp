// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xded370 Functionded370
// Adapted bodies: none.
#include "FreeFunction_ded370.h"

// Pop the oldest record and optionally return its flags.
bool Functionded370(Owner_ded370* owner, unsigned short* code, unsigned char* kind,
                     unsigned* first, unsigned* second, unsigned char* flags)
{
    auto& queue = owner->queue;
    if (queue.count > 0) {
        *code = queue.entries[queue.head].code;
        *kind = queue.entries[queue.head].kind;
        *first = queue.entries[queue.head].first;
        *second = queue.entries[queue.head].second;
        if (flags)
            *flags = queue.entries[queue.head].flags;

        if (++queue.head >= 100)
            queue.head = 0;
        --queue.count;
        return true;
    }
    return false;
}
