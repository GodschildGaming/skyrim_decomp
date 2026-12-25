// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextPair146f1f0, Text146f1f0: GUESS(low) STANDIN; the classes are unknown
// CopyTextPairs146f1f0, unk00, unk02, first, second, begin, active, capacity, length, local, a_first, a_last, a_dest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A wide text that keeps short contents in place. The accepted unit unmapped/support/FreeFunction_146f5d0 has
// the assignment as a free function on a view of the same layout.
struct Text146f1f0
{
    Text146f1f0& operator=(const Text146f1f0& a_other);  // callee at 0x146f5d0

    char16_t*   begin;     // 00
    char16_t*   active;    // 08
    std::size_t capacity;  // 10
    std::size_t length;    // 18
    char16_t    local[8];  // 20
};
static_assert(sizeof(Text146f1f0) == 0x30, "Text146f1f0 size");

struct TextPair146f1f0
{
    std::uint16_t unk00;   // 00
    std::uint16_t unk02;   // 02
    Text146f1f0   first;   // 08
    Text146f1f0   second;  // 38
};
static_assert(sizeof(TextPair146f1f0) == 0x68, "TextPair146f1f0 size");

TextPair146f1f0* CopyTextPairs146f1f0(const TextPair146f1f0* a_first, const TextPair146f1f0* a_last, TextPair146f1f0* a_dest);
