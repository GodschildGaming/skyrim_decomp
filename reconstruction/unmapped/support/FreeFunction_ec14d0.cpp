// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec14d0 Functionec14d0
// Adapted bodies: none.
#include "FreeFunction_ec14d0.h"

// Find the last occurrence of a character using the cached length when available.
unsigned Functionec14d0(const Text_ec14d0* text, char needle)
{
    unsigned result = ~0u;
    unsigned length = text->length == 0xffff ? static_cast<unsigned>(std::strlen(text->data)) : text->length;
// NOTE: Nonempty text requires valid storage even with the fallback index.
    for (unsigned i = length - 1; i < ~0u && result == ~0u; --i) {
        if (text->data[text->data ? i : 0] == needle)
            result = i;
    }
    return result;
}
