// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CodeStream_14a3270::OffsetOf.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14a3270 CodeStream_14a3270::OffsetOf
// CI hash: 0x14a3270 ?OffsetOf@CodeStream_14a3270@@QEBAII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_a_o2.cpp:72
// Adapted bodies: CodeStream_14a3270::OffsetOf.
#include "CodeStream_14a3270.h"

// Past the last instruction, or on a bad one, the length of the stream is returned.
std::uint32_t CodeStream_14a3270::OffsetOf(std::uint32_t a_number) const
{
    std::uint32_t index = 0;
    const void* const start = words;
    Cursor_14a3270 cursor(start, 0);
    bool valid = true;
    while (valid && cursor.BitOffset(start) < bitCount && index < a_number) {
        ++index;
        valid = Scan(cursor, Skip_14a28c0);
    }
    if (!valid || cursor.BitOffset(start) >= bitCount) {
        cursor = Cursor_14a3270(start, bitCount);
    }
    return cursor.BitOffset(start);
}
