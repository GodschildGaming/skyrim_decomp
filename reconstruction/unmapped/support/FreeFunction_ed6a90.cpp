// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed6a90 Functioned6a90
// Adapted bodies: none.
#include "FreeFunction_ed6a90.h"

// Advance a page cursor or translate the returned status while preserving flag bits.
extern "C" unsigned Functioned6a90(unsigned long long* cursor, unsigned* flags, unsigned long long amount, unsigned long long* result)
{
    if (static_cast<unsigned char>(*flags >> 31)) {
        *cursor = (*cursor + amount) & ~4095ULL;
        *result = *cursor;
        return 0;
    }

    unsigned response = 1;
    unsigned status = query_ed6a90(flags, amount, response);
    *flags = (*flags & 0xA0000000u) | status;
    switch (status) {
    case 0: response = 0; break;
    case 1: response = 3; break;
    case 2: break;
    case 4: response = 2; break;
    default: response = 3; break;
    }
    return response;
}
