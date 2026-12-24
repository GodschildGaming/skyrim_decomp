// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd0af60, Ownerd0af60::Functiond0af60: GUESS(low) STANDIN; only what the code uses is declared
// a_value, a_buffer, a_size, last, end, number, used: GUESS(low); placeholder names
// kRadix, kDigitZero, kMinusSign: GUESS(low); the decimal base and the characters the code writes
#pragma once

#include <cstddef>
#include <cstdint>

class Ownerd0af60
{
public:
    // Writes the decimal digits of the value into the end of the buffer, ending with a terminating zero at
    // index a_size - 1, and returns the address of the first character written. Stops when the buffer is
    // full. A leading minus sign is written for a negative value unless the digits stopped because the
    // buffer was full.
    static char* Functiond0af60(std::int32_t a_value, char* a_buffer, std::uint64_t a_size);  // compared: 0xd0af60
};
