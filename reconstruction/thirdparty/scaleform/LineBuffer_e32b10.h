// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:285
// LineBuffer, FindLineAtOffset, FindLineAtYOffset, Lines, IsStaticText, LineData32, LineData8, Line, Data32, Data8, MemSize, IsData8: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLeading, GetWidth, GetHeight, GetOffsetX, GetOffsetY, GlyphsCount, TextPos, OffsetX, OffsetY, Width, Height, ParagraphId, TextLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ParagraphModId, BaseLineOffset, Leading, TextPosAndLength, Iterator, pLineBuffer, pHighlight, CurrentPos, YOffset, StaticText, Highlighter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineYOffsetComparator, Compare, Less, Flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineArraye32b10, Pointe32b10, LineArraye32b10::Data, LineArraye32b10::Size, LineArraye32b10::Capacity, Pointe32b10::x, Pointe32b10::y: GUESS(low) STANDIN
// LineArraye32b10::GetSize, LineArraye32b10::LowerBound, first, half, middle: GUESS(low) STANDIN; named as in the sibling
// Scaleform, Render, Text: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_line, a_offsetY, a_index, a_lineBuffer, a_pos, a_yOffset, a_other, a_point: GUESS(low) STANDIN; parameter names
// kShortLine, kStaticTextFlag, count, top, unk18: GUESS(low) STANDIN
// Adapted bodies: the accessors of Line and LineArraye32b10, LineYOffsetComparator, LowerBound, the constructors of Iterator and IsStaticText follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14228b630.cpp:278 resembles IsData8 (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:496 resembles LowerBound (found by a later review; the drafter was shown only the blocks at lines 9 and 285 of that file; comments at line 496 attribute that block to an SDK, so it is no source).
// The source cited next has a body of the same shape as GetLeading.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_b_o2.cpp:606
#pragma once

#include <cstddef>
#include <cstdint>

// A point in the text view.
struct Pointe32b10
{
    float x;  // 00
    float y;  // 04
};

namespace Scaleform
{
namespace Render
{
namespace Text
{
class Highlighter;

// The laid out lines of a text view, from top to bottom.
class LineBuffer
{
public:
    // A line whose sizes need full width fields.
    struct LineData32
    {
        std::uint32_t GlyphsCount;     // 04 in Line
        std::uint32_t TextPos;         // 08
        std::int32_t  OffsetX;         // 0C
        std::int32_t  OffsetY;         // 10
        std::uint32_t Width;           // 14
        std::uint32_t Height;          // 18
        std::uint32_t ParagraphId;     // 1C
        std::uint32_t TextLength;      // 20
        std::uint16_t ParagraphModId;  // 24
        std::uint16_t BaseLineOffset;  // 26
        std::int16_t  Leading;         // 28
    };

    // A line whose sizes fit in narrow fields.
    struct LineData8
    {
        std::uint32_t ParagraphId;       // 04 in Line
        std::uint32_t TextPosAndLength;  // 08
        std::int32_t  OffsetX;           // 0C
        std::int32_t  OffsetY;           // 10
        std::uint16_t Width;             // 14
        std::uint16_t Height;            // 16
        std::uint16_t ParagraphModId;    // 18
        std::uint16_t BaseLineOffset;    // 1A
        std::uint8_t  GlyphsCount;       // 1C
        std::int8_t   Leading;           // 1D
    };

    // One line, stored in either of the two formats.
    class Line
    {
    public:
        static constexpr std::uint32_t kShortLine = 0x80000000;

        // Tells whether the line uses the narrow format.
        bool IsData8() const { return (MemSize & kShortLine) != 0; }

        // Returns the space below the line.
        int GetLeading() const { return IsData8() ? Data8.Leading : Data32.Leading; }

        // Returns the width of the line.
        int GetWidth() const { return IsData8() ? static_cast<int>(Data8.Width) : static_cast<int>(Data32.Width); }

        // Returns the height of the line.
        int GetHeight() const { return IsData8() ? static_cast<int>(Data8.Height) : static_cast<int>(Data32.Height); }

        // Returns the left edge of the line.
        int GetOffsetX() const { return IsData8() ? Data8.OffsetX : Data32.OffsetX; }

        // Returns the top edge of the line.
        int GetOffsetY() const { return IsData8() ? Data8.OffsetY : Data32.OffsetY; }

        std::uint32_t MemSize;  // 00
        union
        {
            LineData32 Data32;  // 04
            LineData8  Data8;   // 04
        };
    };
    static_assert(offsetof(Line, Data32) + offsetof(LineData32, Leading) == 0x28, "leading of a full width line");
    static_assert(offsetof(Line, Data8) + offsetof(LineData8, Leading) == 0x1D, "leading of a narrow line");

    // Orders a line against a height in the view.
    struct LineYOffsetComparator
    {
        // Returns zero when the height is inside the line, else the signed distance to its top.
        static int Compare(const Line* a_line, float a_offsetY)
        {
            float top = static_cast<float>(a_line->GetOffsetY());
            if (a_offsetY >= top && a_offsetY < top + a_line->GetHeight() + a_line->GetLeading())
            {
                return 0;
            }
            return static_cast<int>(top - a_offsetY);
        }

        // Tells whether the line lies above the height.
        static bool Less(const Line* a_line, float a_offsetY) { return Compare(a_line, a_offsetY) < 0; }
    };

    // The growing array of line pointers.
    struct LineArraye32b10
    {
        // Returns the number of lines.
        std::size_t GetSize() const { return Size; }

        // Returns the line at an index.
        Line* operator[](std::size_t a_index) const { return Data[a_index]; }

        // Finds the first line that does not lie above the height, by halving the range.
        std::size_t LowerBound(const float& a_offsetY) const
        {
            std::ptrdiff_t first = 0;
            std::ptrdiff_t count = static_cast<std::ptrdiff_t>(GetSize());
            while (count > 0)
            {
                std::ptrdiff_t half = count >> 1;
                std::ptrdiff_t middle = first + half;
                if (LineYOffsetComparator::Less(Data[middle], a_offsetY))
                {
                    first = middle + 1;
                    count = count - half - 1;
                }
                else
                {
                    count = half;
                }
            }
            return static_cast<std::size_t>(first);
        }

        Line**      Data;      // 00
        std::size_t Size;      // 08
        std::size_t Capacity;  // 10
    };

    // A position in the list of lines.
    class Iterator
    {
    public:
        // Starts nowhere.
        Iterator() : pLineBuffer(nullptr), pHighlight(nullptr), CurrentPos(0), YOffset(0.0f), StaticText(false) {}

        // Starts at a line of the buffer.
        Iterator(LineBuffer& a_lineBuffer, std::uint32_t a_pos, float a_yOffset = 0.0f) :
            pLineBuffer(&a_lineBuffer), pHighlight(nullptr), CurrentPos(a_pos), YOffset(a_yOffset), StaticText(a_lineBuffer.IsStaticText())
        {
        }

        // Copies the position.
        Iterator(const Iterator& a_other) :
            pLineBuffer(a_other.pLineBuffer), pHighlight(a_other.pHighlight), CurrentPos(a_other.CurrentPos), YOffset(a_other.YOffset), StaticText(a_other.StaticText)
        {
        }

        LineBuffer*        pLineBuffer;  // 00
        const Highlighter* pHighlight;   // 08
        std::uint32_t      CurrentPos;   // 10
        float              YOffset;      // 14
        bool               StaticText;   // 18
    };

    static constexpr std::uint8_t kStaticTextFlag = 4;

    // Tells whether the text cannot be edited.
    bool IsStaticText() const { return (Flags & kStaticTextFlag) != 0; }

    // Finds the line under a point.
    Iterator FindLineAtOffset(const Pointe32b10& a_point);

    // Finds the line at a height.
    Iterator FindLineAtYOffset(float a_offsetY);

    LineArraye32b10 Lines;        // 00
    std::uint8_t    unk18[0x70];  // 18
    std::uint8_t    Flags;        // 88
};
static_assert(offsetof(LineBuffer, Flags) == 0x88, "LineBuffer::Flags offset");
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
