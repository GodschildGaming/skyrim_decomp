// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerArray202a60, PointerArray202a60::Iterator, PointerArray202a60::Iterator::current, PointerArray202a60::BeforeFirst, PointerArray202a60::items, PointerArray202a60::capacity, PointerArray202a60::unk0C, PointerArray202a60::count, a_current: GUESS(low); an array of pointers, the class it points at is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class PointerArray202a60
{
public:
    // A place in the array.
    struct Iterator
    {
        explicit Iterator(void** a_current) : current(a_current) {}

        void** current;  // 00
    };

    Iterator BeforeFirst() const;  // compared: 0x202a60

private:
    void**        items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(sizeof(PointerArray202a60) == 0x18, "PointerArray202a60 size");
