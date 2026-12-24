// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128ed50 Function128ed50
// Adapted bodies: none.
#include "FreeFunction_128ed50.h"

// Compare unsigned words in order until the first difference.
int Function128ed50(const std::uint32_t* left, const std::uint32_t* right, std::size_t count)
{
    while (count) {
        if (*left != *right)
            return *left < *right ? -1 : 1;
        ++left;
        ++right;
        --count;
    }
    return 0;
}
