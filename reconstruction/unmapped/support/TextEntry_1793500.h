// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextEntry_1793500, TextKey_1793500, unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, g_textEntries3220e80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The destructor at 0x125ad10 frees both strings.
struct TextKey_1793500
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    char* unk08;           // 08, a string
    std::uint32_t unk10;   // 10
    char* unk18;           // 18, a string
    std::uint32_t unk20;   // 20
};
static_assert(sizeof(TextKey_1793500) == 0x28, "TextKey_1793500 size");

// The merged unmapped/support/Obj603ce0.h is a view of the same class; it ends at 0x30.
class TextEntry_1793500
{
public:
    ~TextEntry_1793500();  // callee at 0x603ce0, not compared here

    TextKey_1793500 unk00;  // 00
    std::uint32_t unk28;    // 28
    char* unk30;            // 30, a string
    std::uint32_t unk38;    // 38
};
static_assert(offsetof(TextEntry_1793500, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(TextEntry_1793500) == 0x40, "TextEntry_1793500 size");

extern TextEntry_1793500 g_textEntries3220e80[190];
