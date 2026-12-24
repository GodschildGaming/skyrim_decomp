// Source exposure: mixed (leaves/FixedArgumentContinuation.h from the repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd79970, Ownerd79970::ReadBitd79970, curByte, bitsLeft, readPos, readEnd, buffer, unk00, unk2a, unk54: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// FixedArgumentTargetd78540: from leaves/FixedArgumentContinuation.h, labelled there (included by the .cpp)
// bit, cur, next: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownerd79970
{
public:
    // Reads one bit, most significant first, from a byte-wise buffer. When no bits are left in the current
    // byte, it takes the next byte (calling the function at 0xd78540 first when none is available).
    std::uint32_t ReadBitd79970();

    std::uint64_t unk00[5];   // 00
    std::uint8_t  curByte;    // 28
    std::uint8_t  bitsLeft;   // 29
    std::uint16_t unk2a[17];  // 2A
    std::uint32_t readPos;    // 4C
    std::uint32_t readEnd;    // 50
    std::uint32_t unk54[3];   // 54
    std::uint8_t* buffer;     // 60
};
static_assert(sizeof(Ownerd79970) == 0x68, "layout");
