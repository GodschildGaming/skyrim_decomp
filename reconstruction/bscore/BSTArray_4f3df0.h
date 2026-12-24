// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_4f3df0, BSTArray_5adbf0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local views of BSTArray
// Resize, Reserve, Grow, Construct, Destruct, DestroyRange_4f3df0, data, capacity, unk0C, size, unk00: GUESS(low)
// Element_4f3df0, Element_5adbf0, Element_5adce0, Element_6417f0, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

struct Element_4f3df0
{
    ~Element_4f3df0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Element_4f3df0) == 0x30, "Element_4f3df0 size");

struct Element_5adbf0
{
    ~Element_5adbf0();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element_5adbf0) == 0x28, "Element_5adbf0 size");

struct Element_5adce0
{
    ~Element_5adce0();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element_5adce0) == 0x28, "Element_5adce0 size");

struct Element_6417f0
{
    ~Element_6417f0();  // callee at 0x148380

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element_6417f0) == 0x28, "Element_6417f0 size");

// Destroys a run of elements.
template <class T>
inline void DestroyRange_4f3df0(T* a_first, std::uint32_t a_count)
{
    if (a_count != 0) {
        std::uint64_t left = a_count;
        do {
            a_first->~T();
            ++a_first;
        } while (--left != 0);
    }
}

// Partial view of BSTArray: the heap storage, its capacity and the element count.
template <class T>
class BSTArray_4f3df0
{
public:
    bool Resize(std::uint32_t a_size);
    bool Reserve(std::uint32_t a_size, std::uint32_t a_stride);  // callee at 0xce0cd0
    bool Grow(std::uint32_t a_size, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_stride);  // callee at 0xce0d50
    void Construct(std::uint32_t a_first, std::uint32_t a_count);
    void Destruct(std::uint32_t a_first, std::uint32_t a_count);

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// Partial view of the owner of the array at 0x08, which has the same resize.
template <class T>
class BSTArray_5adbf0
{
public:
    bool Resize(std::uint32_t a_size);
    bool Reserve(std::uint32_t a_size, std::uint32_t a_stride);  // callee at 0xce1010
    bool Grow(std::uint32_t a_size, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_stride);  // callee at 0xce10a0
    void Construct(std::uint32_t a_first, std::uint32_t a_count);
    void Destruct(std::uint32_t a_first, std::uint32_t a_count);

    std::uint64_t unk00;     // 00
    T*            data;      // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk0C;     // 14
    std::uint32_t size;      // 18
};
