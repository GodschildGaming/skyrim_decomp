// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13da6f0 Function13da6f0
// Adapted bodies: none.
#include "FreeFunction_13da6f0.h"

// Encode each byte as two digits when the destination has enough space.
bool Function13da6f0(const std::uint8_t* input, std::uint64_t length,
    char* output, std::uint64_t capacity)
{
    const Alphabet13da6f0 table = alphabet13da6f0;
    if (capacity < length * 2)
        return false;

    for (std::uint64_t i = 0; i < length; ++i) {
        const std::uint64_t value = input[i];
        output[2 * i] = table.digits[value >> 4];
        output[2 * i + 1] = table.digits[value & 15];
    }
    return true;
}
