// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13de0b0, Buffer_13de0b0, begin, end, limit, count, pending, Reserve_13de0b0, Append_13de0b0, LengthError_13de0b0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_13de0b0 {
    char* begin;
    char* end;
    char* limit;
    std::size_t count;
    char pending[];
};

extern "C" void Reserve_13de0b0(Buffer_13de0b0*, std::size_t);
extern "C" void Append_13de0b0(Buffer_13de0b0*, char*, const char*);
extern "C" [[noreturn]] void LengthError_13de0b0();

void Function13de0b0(Buffer_13de0b0* buffer, std::size_t capacity);
