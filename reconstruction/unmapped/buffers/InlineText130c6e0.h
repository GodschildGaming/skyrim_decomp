// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText130c6e0, Append, Clear, HasHeap, TakeFrom, TextCapacity, Reserve, Format, Data, BufferSize, count, a_size, a_format, a_arguments, needed, written, a_text, a_count, a_other, heap, length, inlineText: GUESS(low) STANDIN; the text classes are not identified
// Capacity, Tag: GUESS(low) STANDIN
// Adapted bodies: the member layout follows the merged unmapped/buffers/InlineText1270740.h (this project, CC0-1.0).
#pragma once

#include <cstdarg>
#include <cstddef>
#include <utility>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../support/TextFormat128f170.h"
#include "../support/WarningLog12586a0.h"
#include "InlineTextShared.h"

// Text with room for Capacity characters in place; longer text lives in a heap block.
// Tag keeps apart the text types that have the same capacity.
template <std::size_t Capacity, class Tag>
class InlineText130c6e0
{
public:
    InlineText130c6e0() { Clear(); }

    // noexcept: the target's exception data ends the program when an exception leaves this constructor.
    InlineText130c6e0(InlineText130c6e0&& a_other) noexcept
    {
        Clear();
        TakeFrom(a_other);
    }

    // Takes over the heap block of a_other, or copies its characters when they are held in place; a_other ends up empty.
    // noexcept: the target's exception data has a terminate state of its own around the copy.
    void TakeFrom(InlineText130c6e0& a_other) noexcept
    {
        if (a_other.HasHeap()) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
    }

    // True when the text lives in the heap block.
    // noexcept: guess; it only reads the block's size. The move constructor's exception data has the terminate states of the
    // constructor and of TakeFrom and none for this test.
    bool HasHeap() const noexcept { return heap.capacity() > 0; }

    // Empties the text and keeps the heap block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Adds a_count characters at the end.
    void Append(const char* a_text, std::size_t a_count);

    // The number of characters that fit without another heap block.
    std::size_t TextCapacity() const { return HasHeap() ? heap.capacity() - 1 : Capacity; }

    // Makes room for a_size characters with the final zero.
    void Reserve(std::size_t a_size)
    {
        if (a_size > Capacity + 1) {
            WRITE_WARNING_LOG(Text_1acd380, InlineTextShared::text1acfa70);
            heap.reserve(a_size);
        }
    }

    // The characters and the size of the block that holds them.
    char* Data() { return HasHeap() ? heap.data() : inlineText; }
    std::size_t BufferSize() const { return HasHeap() ? heap.capacity() : Capacity + 1; }

    // Replaces the text with formatted text. Returns its length, or a negative number when formatting
    // failed or the text was cut off.
    int Format(const char* a_format, std::va_list a_arguments)
    {
        const int needed = TextFormat128f170::Write(nullptr, 0, a_format, a_arguments);
        if (needed < 0) {
            return needed;
        }
        const std::size_t count = needed;
        if (count > TextCapacity()) {
            Reserve(count + 1);
        }
        const int written = TextFormat128f170::Write(Data(), BufferSize(), a_format, a_arguments);
        if (written >= 0 && static_cast<std::size_t>(written) <= TextCapacity()) {
            length = written;
            return written;
        }
        length = TextCapacity();
        return -1;
    }

    std::vector<char, HookAllocator12655f0<char>> heap;  // 00
    std::size_t length;                                  // 18
    char inlineText[Capacity + 1];                       // 20
};
