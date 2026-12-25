// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CountedText_156c850::TrimLeft.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156c850 CountedText_156c850::TrimLeft
// CI hash: 0x156c850 ?TrimLeft@CountedText_156c850@@QEAAXD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_o2.cpp:390
// Adapted bodies: CountedText_156c850::TrimLeft.
#include "CountedText_156c850.h"

// Counts the leading letters, moves the rest down and records the new length.
void CountedText_156c850::TrimLeft(char a_letter)
{
    if (a_letter == '\0' || !text.data) {
        return;
    }
    CopyOnWrite();
    std::uint32_t trim = 0;
    bool more = true;
    std::uint32_t i = 0;
    const std::uint32_t length = text.Function156b750();
    for (; i < length && more; ++i) {
        if (Chars()[i] == a_letter) {
            ++trim;
        } else {
            more = false;
        }
    }
    if (trim > 0) {
        char* const chars = Chars();
        const std::size_t size = chars ? HeaderOf_156c850(chars)->length : 0;
        std::memmove(chars, chars + trim, static_cast<std::uint32_t>(size) - trim + 1);
        if (text.data) {
            HeaderOf_156c850(Chars())->length = std::strlen(Chars());
        }
    }
}
