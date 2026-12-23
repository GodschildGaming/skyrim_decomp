// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89cf10, Stream89cf10, Handle89cf10, reserve89cf10, finish89cf10, owner, offset, extent, data, unknown, current: GUESS(low)
#pragma once

#include <cstdint>

struct Stream89cf10;

struct Handle89cf10 {
    Stream89cf10* owner;
    unsigned offset;
    unsigned extent;
};

struct Stream89cf10 {
    unsigned char* data;
    std::uint64_t unknown[36];
    Handle89cf10 current;

};

extern "C" Handle89cf10* reserve89cf10(Stream89cf10*, Handle89cf10*, unsigned);
extern "C" bool finish89cf10(Stream89cf10*, unsigned);

bool Function89cf10(void*, Stream89cf10* stream);
