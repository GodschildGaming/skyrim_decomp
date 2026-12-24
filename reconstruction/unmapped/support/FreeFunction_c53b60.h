// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc53b60, ReverseBytes, a_value, a_unused: GUESS(low)
#pragma once

#include <cstdint>
#include <utility>

// Reverses the byte order of a four-byte value in place.
inline void ReverseBytes(std::uint32_t& a_value)
{
    std::uint8_t* bytes = reinterpret_cast<std::uint8_t*>(&a_value);
    std::swap(bytes[0], bytes[3]);
    std::swap(bytes[1], bytes[2]);
}

// Reverses the byte order of the four-byte value at a_value. An entry of the function table that 0xc50240 calls through,
// which passes two pointers; this entry does not use the second.
void Functionc53b60(void* a_value, void* a_unused);  // compared: 0xc53b60
