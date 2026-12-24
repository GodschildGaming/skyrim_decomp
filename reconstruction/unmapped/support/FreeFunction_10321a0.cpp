// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10321a0 Function10321a0
// Adapted bodies: none.
#include "FreeFunction_10321a0.h"

// Validate a requested level count or fill in the full mip chain length.
bool Function10321a0(std::size_t width, std::size_t height, std::size_t* levels)
{
    if (*levels > 1) {
        if (*levels > CountLevels_10321a0(width, height))
            return false;
    } else if (*levels == 0) {
        *levels = CountLevels_10321a0(width, height);
    } else {
        *levels = 1;
    }
    return true;
}
