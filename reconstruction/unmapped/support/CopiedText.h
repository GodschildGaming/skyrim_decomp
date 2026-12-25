// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the layout and Get follow InlineText in unmapped/support/ServiceRequest.h, with the vector of the merged FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Get, from InlineText in unmapped/support/ServiceRequest.h
// CopiedText, Char, Room, Append, Clear, Get, heap, length, inlineText, a_text, a_count, a_other: GUESS(low) STANDIN; the original name is unknown
// bnet::impl::StdAllocator: EXE_RTTI; declared in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "StdAllocator.h"

// Text with room for Room - 1 characters and the terminator in place; a longer one is in the heap block.
// The merged InlineText has the same layout, but its copy does not go through Append.
template <class Char, std::size_t Room>
class CopiedText
{
public:
    // Starts empty and appends the text of a_other.
    CopiedText(const CopiedText& a_other)
    {
        Clear();
        Append(a_other.Get(), a_other.length);
    }

    // Makes the text empty; a heap block is kept for later use.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Callees: 0x12ddcc0 (wide, Room 0x30) and 0x12ddef0 (wide, 0xFD0), which the merged FixedString_1349f30.h names append, and 0x13e5ca0 (narrow, 0xFA0), which is merged as InlineText13e5ca0::Append.
    // Presumably adds a_count characters of a_text at the end.
    void Append(const Char* a_text, std::size_t a_count);

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const Char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<Char, bnet::impl::StdAllocator<Char>> heap;              // 00
    std::size_t                                       length;            // 18
    Char                                              inlineText[Room];  // 20
};
static_assert(sizeof(CopiedText<wchar_t, 0x30>) == 0x80, "CopiedText<wchar_t, 0x30> size");
static_assert(sizeof(CopiedText<wchar_t, 0xFD0>) == 0x1FC0, "CopiedText<wchar_t, 0xFD0> size");
static_assert(sizeof(CopiedText<char, 0xFA0>) == 0xFC0, "CopiedText<char, 0xFA0> size");
