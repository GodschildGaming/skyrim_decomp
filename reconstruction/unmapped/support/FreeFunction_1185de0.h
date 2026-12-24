// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1185de0, Layout_1185de0, unknown, blockSize, shift: GUESS(low)
#pragma once

#include <cstdint>

struct Layout_1185de0 {
    std::uint64_t unknown[2];
    std::uint64_t blockSize;
    std::uint64_t shift;
};

std::uint64_t Function1185de0(const Layout_1185de0* layout, std::uint64_t bytes);
