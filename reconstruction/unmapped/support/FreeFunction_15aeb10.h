// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aeb10, Block15aeb10, Stream15aeb10, Read15aeb10, bytes, block, unknown, count: GUESS(low)
#pragma once

#include <cstdint>

struct Block15aeb10 {
    unsigned char bytes[32];
};

struct Stream15aeb10 {
    Block15aeb10 block;
    unsigned unknown;
    unsigned count;
};

extern "C" std::int64_t Read15aeb10(Stream15aeb10*, unsigned, std::uint64_t*, void*, std::uint64_t*, void*);

std::int64_t Function15aeb10(Stream15aeb10* stream, Block15aeb10* output, void* input, std::uint64_t* used);
