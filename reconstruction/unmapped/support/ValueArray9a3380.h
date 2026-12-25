// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x202a60 (unmapped/support/PointerArray202a60, this author's own unit): source copied, names and the element type replaced.
// SPDX-License-Identifier: CC0-1.0
// ValueArray9a3380, ValueArray9a3380::Iterator, ValueArray9a3380::Iterator::current, ValueArray9a3380::BeforeFirst, ValueArray9a3380::items, ValueArray9a3380::capacity, ValueArray9a3380::unk0C, ValueArray9a3380::count, a_current, Element9a3380, Element9a3380::unk00, Element9a3380::unk08: GUESS(low); an array of 16-byte elements, what they hold is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an element of two words.
struct Element9a3380
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element9a3380) == 0x10, "Element9a3380 size");

class ValueArray9a3380
{
public:
    // A place in the array.
    struct Iterator
    {
        explicit Iterator(Element9a3380* a_current) : current(a_current) {}

        Element9a3380* current;  // 00
    };

    Iterator BeforeFirst() const;  // compared: 0x9a3380

private:
    Element9a3380* items;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(sizeof(ValueArray9a3380) == 0x18, "ValueArray9a3380 size");
