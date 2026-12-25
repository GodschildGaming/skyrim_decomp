// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Ownerc5a0d0_c5a0d0.cpp (0xc5a0d0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NumberReaderc5a110, ReadSigned, ReadUnsigned, source, unk00, NumberSourcec5a110, ReadMagnitude, a_negative, a_out: GUESS(low) STANDIN; the owner is not identified; the two functions compile alike and their value types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

// Where the numbers come from.
class NumberSourcec5a110
{
public:
    // Reads a number without its sign; the sign goes to a_negative.
    std::uint64_t ReadMagnitude(bool* a_negative);  // callee at 0xc5a740, declared only
};

class NumberReaderc5a110
{
public:
    // Read the next number into a_out, negated when it has a minus sign.
    NumberReaderc5a110& ReadSigned(std::int32_t& a_out);     // compared: 0xc5a110
    NumberReaderc5a110& ReadUnsigned(std::uint32_t& a_out);  // compared: 0xc5a150

    std::uint64_t       unk00[2];  // 00
    NumberSourcec5a110* source;    // 10
};
static_assert(offsetof(NumberReaderc5a110, source) == 0x10, "source offset");
