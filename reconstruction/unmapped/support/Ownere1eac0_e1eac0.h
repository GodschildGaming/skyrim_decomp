// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere1eac0, ByteSourcee1eac0, source, bytes, DecodePackedValue: GUESS(low) STANDIN; only what the code uses is declared
// data, first, index, out: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a holder of the byte buffer that the owner reads from; only the buffer pointer is declared.
class ByteSourcee1eac0
{
public:
    const std::uint8_t* bytes;  // 00
};

// guess: an owner of a byte buffer holding packed values; only the member the code reads is declared.
class Ownere1eac0
{
public:
    // Reads the packed value that starts at the given byte index: the two low bits of the first byte
    // give the number of bytes (1 to 4) and the remaining bits, followed by the later bytes, are the
    // value, stored through the out pointer. Returns the number of bytes used.
    std::uint32_t DecodePackedValue(std::uint32_t index, std::uint32_t* out) const;

    ByteSourcee1eac0* source;  // 00
};
