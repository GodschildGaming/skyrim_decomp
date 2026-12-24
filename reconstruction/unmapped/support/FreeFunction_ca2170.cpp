// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca2170 Functionca2170
// CI hash: 0xca2170 ?Functionca2170@@YAPEAPEAXPEAUSearch_ca2170@@PEAPEAXPEBX@Z
// Adapted bodies: none.
#include "FreeFunction_ca2170.h"

// Transfer the first resolved reference, or construct an empty result.
void** Functionca2170(Search_ca2170* search, void** output, const void* key)
{
    if (key) {
        for (int index = 0; index < search->count; ++index) {
            void* match;
            Resolve_ca2170(&search->entries[index], &match, key);
            if (match) {
                Retain_ca2170(match);
                *output = match;
                if (match)
                    Release_ca2170(match);
                return output;
            }
            match = nullptr;
        }
    }

    unsigned char empty[16];
// Clear the entire fallback descriptor.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(empty), _mm_setzero_si128());
    Empty_ca2170(output, empty);
    return output;
}
