// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421a0000_e_gs.cpp:188
// EscapeTextd1f300, GStringd1f300, AppendText, data, HexDigitd1f300, kBufferSize, a_text, a_length, a_escaped, a_plainCharacters, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A growing text.
class GStringd1f300
{
public:
    // Appends a_length characters; -1 takes everything up to the end mark.
    void AppendText(const char* a_text, std::int64_t a_length);  // callee at 0xcfdd30

    void* data;  // 00
};

// The upper case hexadecimal digit of a value from 0 to 15.
inline char HexDigitd1f300(std::uint32_t a_value)
{
    return static_cast<char>(a_value + (a_value <= 9 ? '0' : 'A' - 10));
}

// Appends a_text to a_escaped and writes each character that is not plain as a percent sign and two hexadecimal digits.
// a_plainCharacters holds one bit for each of the 128 lower characters.
void EscapeTextd1f300(const char* a_text, std::size_t a_length, GStringd1f300* a_escaped, const std::uint32_t* a_plainCharacters);
