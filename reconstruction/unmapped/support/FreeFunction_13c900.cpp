// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13c900 Function13c900
// Adapted bodies: none.
#include "FreeFunction_13c900.h"

// Mark each byte value present in the half-open range.
bool Function13c900(unsigned char* table, const unsigned char* first, const unsigned char* last)
{
    const std::size_t count = first <= last ? last - first : 0;
    for (std::size_t i = 0; i != count; ++i)
        table[*first++] = 1;
    return true;
}
