// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LocalizedText_1792af0, TextKey_1792af0, unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk50, unk78, unk80, unk88, unk90, g_localizedTexts3211bb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The destructor at 0x125ad10 frees both strings.
struct TextKey_1792af0
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    char* unk08;           // 08, a string
    std::uint32_t unk10;   // 10
    char* unk18;           // 18, a string
    std::uint32_t unk20;   // 20
};
static_assert(sizeof(TextKey_1792af0) == 0x28, "TextKey_1792af0 size");

// One text key for each group of languages. The merged unmapped/support/Obj6050d0.h is a view of the same class.
class LocalizedText_1792af0
{
public:
    ~LocalizedText_1792af0();  // callee at 0x6050d0, not compared here

    TextKey_1792af0 unk00;  // 00
    TextKey_1792af0 unk28;  // 28
    TextKey_1792af0 unk50;  // 50
    char* unk78;            // 78, a string
    std::uint32_t unk80;    // 80
    char* unk88;            // 88, a string
    std::uint32_t unk90;    // 90
};
static_assert(offsetof(LocalizedText_1792af0, unk78) == 0x78, "unk78 offset");
static_assert(sizeof(LocalizedText_1792af0) == 0x98, "LocalizedText_1792af0 size");

extern LocalizedText_1792af0 g_localizedTexts3211bb0[74];
