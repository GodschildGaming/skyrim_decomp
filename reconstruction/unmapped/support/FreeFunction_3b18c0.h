// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b18c0, Category_3b18c0, g_categories_3b18c0, kind, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Category_3b18c0 {
    unsigned kind;
    std::uint8_t unknown[36];
};

extern "C" const Category_3b18c0 g_categories_3b18c0[];

bool Function3b18c0(std::uint16_t code);
