// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CodeStream_14a3270::OffsetOf, CodeStream_14a3270, Cursor_14a3270: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// bitCount, unk04, words, current, bit, BitOffset, Scan, Skip, a_data, a_offset, a_start, a_cursor, a_first, a_second, a_visit, a_number, index, start, cursor, valid: GUESS(low); finds the bit offset of a numbered instruction in a packed stream
#pragma once

#include <cstdint>

// A read position in a stream of bits.
struct Cursor_14a3270
{
    Cursor_14a3270(const void* a_data, std::uint32_t a_offset) :
        current(static_cast<const std::uint64_t*>(a_data) + (a_offset >> 6)), bit(a_offset & 63)
    {}
    std::uint32_t BitOffset(const void* a_start) const
    {
        return static_cast<std::uint32_t>((reinterpret_cast<const char*>(current) - static_cast<const char*>(a_start)) * 8 + bit);
    }

    const std::uint64_t* current;  // 00
    std::uint64_t        bit;      // 08
};

void Skip_14a28c0(Cursor_14a3270& a_cursor, std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x14a28c0

// Partial view of CodeStream_14a3270: the length and the words.
struct CodeStream_14a3270
{
    std::uint32_t OffsetOf(std::uint32_t a_number) const;
    bool Scan(Cursor_14a3270& a_cursor, void (*a_visit)(Cursor_14a3270&, std::uint32_t, std::uint32_t)) const;  // callee at 0x14a37d0

    std::uint32_t bitCount;  // 00
    std::uint32_t unk04;     // 04
    const void*   words;     // 08
};
