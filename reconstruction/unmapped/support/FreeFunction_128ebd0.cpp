// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128ebd0 Function128ebd0
// Adapted bodies: none.
#include "FreeFunction_128ebd0.h"

// Returns the index of the first zero element in the zero-terminated array a_values.
std::size_t Function128ebd0(const std::uint32_t* a_values)
{
    std::size_t count = 0u;
    while (*a_values != 0u) {
        ++count;
        ++a_values;
    }
    return count;
}
