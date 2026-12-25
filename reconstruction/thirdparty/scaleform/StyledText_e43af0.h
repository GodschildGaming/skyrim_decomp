// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_4_o2.cpp:598
// StyledText, ParseHtml, ParseHtmlImpl, StyleManagerBase, TextFormat, ParagraphFormat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Scaleform, Render, Text: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HtmlImageArraye43af0: GUESS(low) STANDIN
// a_html, a_size, a_images, a_multiline, a_condenseWhite, a_styles, a_textFormat, a_paragraphFormat: GUESS(low) STANDIN; parameter names
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScaleformHeape43af0_e43af0.h"

struct HtmlImageArraye43af0;

namespace Scaleform
{
namespace Render
{
namespace Text
{
class StyleManagerBase;
class TextFormat;
class ParagraphFormat;

// A text made of formatted paragraphs.
class StyledText
{
public:
    // Reads UTF-8 markup into the text.
    bool ParseHtml(const char* a_html, std::size_t a_size, HtmlImageArraye43af0* a_images, bool a_multiline, bool a_condenseWhite,
        const StyleManagerBase* a_styles, const TextFormat* a_textFormat, const ParagraphFormat* a_paragraphFormat);

private:
    bool ParseHtmlImpl(const wchar_t* a_html, std::size_t a_size, HtmlImageArraye43af0* a_images, bool a_multiline, bool a_condenseWhite,
        const StyleManagerBase* a_styles, const TextFormat* a_textFormat, const ParagraphFormat* a_paragraphFormat);  // callee at 0xe38050
};
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
