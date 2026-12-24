// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the shape follows the solved unit reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30, and the span names follow GFxEditTextCharacter_d99230 there
// SPDX-License-Identifier: CC0-1.0
// Owner, guessed: the function uses `this` only as a cursor over a growable array, so the file's class name is not evidence of the owner.
// GFxEditTextCharacter, SpanCursor, SpanCursor::RemoveCurrent, SpanArray, SpanArray::RemoveAt, SpanArray::Resize, Span, unk00, items, count, capacity, array, index, at, wanted: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Holder named after the unit's file only; nesting the compared type under it is a guess, and the
// function uses only the cursor.
class GFxEditTextCharacter
{
public:
    // One entry; the function moves whole entries, so only the size is known.
    struct Span
    {
        std::uint64_t unk00[3];
    };
    static_assert(0x18 == sizeof(Span), "entry stride in the listing");

    struct SpanArray
    {
        void Resize(std::size_t wanted);

        // Drops one entry; the last one goes through a full resize.
        void RemoveAt(std::size_t at)
        {
            if (count == 1) {
                Resize(0);
            } else {
                std::memmove(items + at, items + at + 1, (count - at - 1) * sizeof(Span));
                --count;
            }
        }

        // 00
        Span* items;
        // 08
        std::size_t count;
        // 10
        std::size_t capacity;
    };

    // A position in a span array; a negative index points at nothing.
    struct SpanCursor
    {
        void RemoveCurrent();

        // 00
        SpanArray* array;
        // 08
        std::ptrdiff_t index;
    };
};
