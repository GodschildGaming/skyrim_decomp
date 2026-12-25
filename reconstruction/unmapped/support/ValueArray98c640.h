// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x202a60 (unmapped/support/PointerArray202a60, this author's own unit): source copied, names and the element type replaced.
// SPDX-License-Identifier: CC0-1.0
// ValueArray98c640, ValueArray98c640::Iterator, ValueArray98c640::Iterator::current, ValueArray98c640::BeforeFirst, ValueArray98c640::items, ValueArray98c640::capacity, ValueArray98c640::unk0C, ValueArray98c640::count, a_current: GUESS(low); an array of 4-byte elements, what they hold is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class ValueArray98c640
{
public:
    // A place in the array.
    struct Iterator
    {
        explicit Iterator(std::uint32_t* a_current) : current(a_current) {}

        std::uint32_t* current;  // 00
    };

    Iterator BeforeFirst() const;  // compared: 0x98c640

private:
    std::uint32_t* items;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(sizeof(ValueArray98c640) == 0x18, "ValueArray98c640 size");
