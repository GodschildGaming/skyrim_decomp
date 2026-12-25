// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c1930, Input15c1930, Strings15c1930, fallback15c1930, callback15c1930, text, unknown: GUESS(low)
#pragma once

#include <vector>

struct Input15c1930 {
    char unknown[0x80];
    const char* text;
};

using Strings15c1930 = std::vector<const char*>;
extern "C" {
    extern const char fallback15c1930[];
    extern void (*callback15c1930)(unsigned, const Strings15c1930&);
}

void Function15c1930(unsigned id, Input15c1930* input);
