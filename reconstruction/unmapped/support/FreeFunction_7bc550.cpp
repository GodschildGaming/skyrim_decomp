// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7bc550 Function7bc550
// Adapted bodies: none.
#include "FreeFunction_7bc550.h"

// Read the next value, wrapping to the first index or keeping the empty default.
unsigned* Function7bc550(const Ring7bc550* ring, unsigned* result)
{
    *result = g_default7bc550;
    unsigned index = ring->current + 1;
    if (index >= ring->size)
        index = ring->first;
    if (ring->size)
        *result = ring->values[index];
    return result;
}
