// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LanguageText_17b7d90, language, text, unk10, g_languageTexts20d4e40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A text for one language.
class LanguageText_17b7d90
{
public:
    ~LanguageText_17b7d90();  // callee at 0x126f100, not compared here

    std::uint32_t language;  // 00
    char* text;              // 08
    std::uint32_t unk10;     // 10
};
static_assert(offsetof(LanguageText_17b7d90, text) == 0x8, "text offset");
static_assert(sizeof(LanguageText_17b7d90) == 0x18, "LanguageText_17b7d90 size");

extern LanguageText_17b7d90 g_languageTexts20d4e40[6];
