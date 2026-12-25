// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x202a60 (reconstruction/unmapped/support/PointerArray202a60.cpp, same change); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerArray203b60, PointerArray203b60::Iterator, PointerArray203b60::Iterator::current, PointerArray203b60::BeforeFirst, PointerArray203b60::items, PointerArray203b60::capacity, PointerArray203b60::unk0C, PointerArray203b60::count, a_current: GUESS(low); an array of pointers, the class it points at is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class PointerArray203b60
{
public:
    // A place in the array.
    struct Iterator
    {
        explicit Iterator(void** a_current) : current(a_current) {}

        void** current;  // 00
    };

    Iterator BeforeFirst() const;  // compared: 0x203b60

private:
    void**        items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(sizeof(PointerArray203b60) == 0x18, "PointerArray203b60 size");
