// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423f0000_1_o2.cpp:238
// IMEStyle, SC_MaxNum, HighlightStyles, PresenceMask, HasElement, SetElement, GetElement, Unite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMEStyleOwnere53ae0, IMEStyleOwnere53ae0::UniteStyle, IMEStyleOwnere53ae0::style, IMEHighlighte53ae0, Colore53ae0, unk00: GUESS(low) STANDIN
// IMEHighlighte53ae0::BackgroundColor, IMEHighlighte53ae0::TextColor, IMEHighlighte53ae0::UnderlineColor, IMEHighlighte53ae0::Flags: GUESS(low) STANDIN; named as in the sibling
// Colore53ae0::Raw: GUESS(low) STANDIN; named as in the sibling
// Adapted bodies: HasElement, SetElement, GetElement, Unite and the assignment of the colour follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423f0000_1_o2.cpp:238 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_e_o2.cpp:677 resembles SetElement (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
#pragma once

#include <cstddef>
#include <cstdint>

// A packed colour.
class Colore53ae0
{
public:
    // Copies the colour.
    Colore53ae0& operator=(const Colore53ae0& a_other)
    {
        Raw = a_other.Raw;
        return *this;
    }

    std::uint32_t Raw;  // 00
};

// The colours and the underline of one kind of highlighted text.
struct IMEHighlighte53ae0
{
    Colore53ae0  BackgroundColor;  // 00
    Colore53ae0  TextColor;        // 04
    Colore53ae0  UnderlineColor;   // 08
    std::uint8_t Flags;            // 0C
};
static_assert(sizeof(IMEHighlighte53ae0) == 0x10, "IMEHighlighte53ae0 size");

// The looks of the parts of a text that is still being composed.
struct IMEStyle
{
    static constexpr std::uint32_t SC_MaxNum = 5;

    // Tells whether a look is set.
    bool HasElement(std::size_t a_index) const { return (PresenceMask & (1 << a_index)) != 0; }

    // Sets a look.
    void SetElement(std::size_t a_index, const IMEHighlighte53ae0& a_highlight)
    {
        PresenceMask |= static_cast<std::uint8_t>(1 << a_index);
        HighlightStyles[a_index] = a_highlight;
    }

    // Returns a look.
    const IMEHighlighte53ae0& GetElement(std::size_t a_index) const { return HighlightStyles[a_index]; }

    // Takes over every look that the other style sets.
    void Unite(const IMEStyle& a_other)
    {
        for (std::uint32_t i = 0; i < SC_MaxNum; ++i)
        {
            if (a_other.HasElement(i))
            {
                SetElement(i, a_other.GetElement(i));
            }
        }
    }

    IMEHighlighte53ae0 HighlightStyles[SC_MaxNum];  // 00
    std::uint8_t       PresenceMask;                // 50
};
static_assert(offsetof(IMEStyle, PresenceMask) == 0x50, "IMEStyle::PresenceMask offset");

// A partial view of the class that holds the style.
class IMEStyleOwnere53ae0
{
public:
    // Adds the looks of a style to the held one.
    void UniteStyle(const IMEStyle& a_style);

    std::uint8_t unk00[0x7C];  // 00
    IMEStyle     style;        // 7C
};
static_assert(offsetof(IMEStyleOwnere53ae0, style) == 0x7C, "IMEStyleOwnere53ae0::style offset");
