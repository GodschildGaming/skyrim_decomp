// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10321a0, CountLevels_10321a0: GUESS(low)
#pragma once

#include <cstddef>

inline std::size_t CountLevels_10321a0(std::size_t width, std::size_t height)
{
    std::size_t count = 1;
    while (height > 1 || width > 1) {
        height = height > 1 ? height / 2 : height;
        width = width > 1 ? width / 2 : width;
        ++count;
    }
    return count;
}

bool Function10321a0(std::size_t width, std::size_t height, std::size_t* levels);
