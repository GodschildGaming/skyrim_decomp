// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ReverseByteOrderbaf090, ReverseBytesbaf090, kWordCount, a_words, a_value, bytes, low, i: GUESS(low); named for what the bodies do
#pragma once

#include <cstddef>
#include <cstdint>

// Reverses the bytes of one value in place.
template <class T>
inline void ReverseBytesbaf090(T& a_value)
{
    std::uint8_t* bytes = reinterpret_cast<std::uint8_t*>(&a_value);
    for (std::size_t i = 0; i < sizeof(T) / 2; ++i) {
        const std::uint8_t low = bytes[i];
        bytes[i] = bytes[sizeof(T) - 1 - i];
        bytes[sizeof(T) - 1 - i] = low;
    }
}

// Changes the byte order of four 16-bit words in place.
void ReverseByteOrderbaf090(std::uint16_t* a_words);  // compared: 0xbaf090
