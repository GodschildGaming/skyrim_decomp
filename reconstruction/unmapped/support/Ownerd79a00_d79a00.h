// Source exposure: mixed (the pinned image listing; the callee's declaration from the included leaves/FixedArgumentContinuation.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd79a00, Ownerd79a00::Functiond79a00, Ownerd79a00::Available, Ownerd79a00::ReadAlignedByte, unk00, current, bitsLeft, unk2a, unk2c, position, end, unk54, buffer: GUESS(low) STANDIN; only what the code uses is declared
// a_count, result, remaining, kBitsPerByte, kOneByte: GUESS(low); the parameter, the locals and the constants, named for their use in the reader
// FixedArgumentTargetd78540: from leaves/FixedArgumentContinuation.h, labelled there
#pragma once

#include <cstdint>

#include "../../leaves/FixedArgumentContinuation.h"

class Ownerd79a00
{
public:
    // The number of bits a freshly read byte holds.
    static constexpr std::uint8_t kBitsPerByte = 8;
    // The number of bytes a read takes, and the number asked for when none is available.
    static constexpr std::int32_t kOneByte = 1;

    // Reads the given number of bits, most significant first, and returns them as one number. While bits are still
    // wanted: when the current byte has bits left and no more of them than are wanted, all of them are taken; when
    // it has more, the wanted number is taken from the top of those bits and the rest is kept; when it has none, the
    // next byte is read (see ReadAlignedByte) and counted as holding 8 bits. Nothing is read, and zero is returned,
    // when the count is not above zero.
    std::uint32_t Functiond79a00(std::int32_t a_count);  // compared: 0xd79a00

    // The number of bytes from the position to the end.
    std::int32_t Available() const
    {
        return end - position;
    }

    // Sets the count of bits left to zero, passes the reader and one byte to the callee when less than one byte is
    // available (the callee is not reconstructed in this repository; guess: it makes that many bytes available), then
    // returns the byte at the position and moves the position past it.
    std::uint8_t ReadAlignedByte()
    {
        bitsLeft = 0;
        if (Available() < kOneByte) {
            FixedArgumentTargetd78540(this, kOneByte);
        }
        return buffer[position++];
    }

    std::uint64_t unk00[5];   // 00
    std::uint8_t  current;    // 28
    std::uint8_t  bitsLeft;   // 29
    std::uint8_t  unk2a[2];   // 2A
    std::uint32_t unk2c[8];   // 2C
    std::uint32_t position;   // 4C
    std::uint32_t end;        // 50
    std::uint32_t unk54[3];   // 54
    std::uint8_t* buffer;     // 60
};
