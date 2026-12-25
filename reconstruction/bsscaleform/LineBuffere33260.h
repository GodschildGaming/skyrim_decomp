// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:882
// LineBuffer::GetMinLineHeight, Line::GetHeight, Line::IsCompact, LineBuffer::GetSize, LineBuffer::Lines, LineArray::data, LineArray::size, Iterator, Iterator::IsFinished: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineArray, Iterator::buffer, Iterator::index, Line::sizeAndFlags, LineBuffer::Line, compactLine, fullLine, Minimum: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineBuffere33260, unk04: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The laid-out lines of a text view; a partial view with only the line list.
class LineBuffere33260
{
public:
    // One line, stored in a compact or in a full form.
    class Line
    {
    public:
        // The compact form keeps its height in 16 bits.
        bool IsCompact() const { return static_cast<std::uint8_t>(sizeAndFlags >> 31) != 0; }

        int GetHeight() const { return IsCompact() ? compactLine.height : fullLine.height; }

    private:
        std::uint32_t sizeAndFlags;  // 00
        union
        {
            struct
            {
                std::uint8_t  unk04[0x12];  // 04
                std::uint16_t height;       // 16
            } compactLine;
            struct
            {
                std::uint8_t unk04[0x14];  // 04
                std::int32_t height;       // 18
            } fullLine;
        };
    };

    struct LineArray
    {
        Line**      data;  // 00
        std::size_t size;  // 08
    };

    // Walks the lines from the first to the last.
    class Iterator
    {
    public:
        explicit Iterator(const LineBuffere33260* a_buffer) : buffer(a_buffer), index(0) {}

        bool  IsFinished() const { return index >= buffer->Lines.size || static_cast<int>(index) < 0; }
        Line* operator->() const { return buffer->Lines.data[index]; }
        void  operator++() { ++index; }

    private:
        const LineBuffere33260* buffer;
        std::uint32_t           index;
    };

    std::uint32_t GetSize() const { return static_cast<std::uint32_t>(Lines.size); }
    int           GetMinLineHeight() const;

private:
    LineArray Lines;  // 00
};
