// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10f8f0, String_10f8f0, data, lengths, empty_10f8f0, assign_10f8f0, strings, index, source, slot: GUESS(low)
#pragma once

#include <cstdint>

struct String_10f8f0 {
    char* data;
    unsigned lengths;
};

extern "C" const char empty_10f8f0[];
extern "C" bool assign_10f8f0(String_10f8f0*, const char*, unsigned);

bool Function10f8f0(String_10f8f0** strings, unsigned index, void*, const char* const* source);
