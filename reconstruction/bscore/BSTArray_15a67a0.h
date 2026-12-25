// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the array template and Resize follow BSTArray_10f390.h and .cpp of the open PR #4082 at 94f73a4b0a (same contributor, MIT), whose Resize follows the merged bsscript/SkyrimVM_9d5630.cpp (0x9d5630); the elements are from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::Resize from ScriptValueArray::Resize (reconstruction/bsscript/SkyrimVM_9d5630.cpp, the matched 0x9d5630) through the open PR #4082 at 94f73a4b0a (same contributor, MIT); BSTArray::~BSTArray, in the header, from the merged reconstruction/bscore/BSTArray.h
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/BSTArray.h declares its array without the storage functions and without a way to destroy elements
// Allocate, Reallocate: GUESS(low); named after the two functions of the allocator functor in the community headers, which seem to do the same
// data, capacity, size, a_newSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayItem_15a67a0, ArrayItem_15a68d0: STANDIN GUESS(low); elements that own a text and an array, seen only through their release
// BSTArray::~BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Resize, ConstructItems, DestroyItems, DestroyElements, ~BSTArrayBase, ~BSTArrayHeapAllocator, ~BSFixedString, Free: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk28, text, items, T, Allocator: GUESS(low)
// a_first, a_number, a_item, a_room, a_frontCount, a_shift, a_backCount, a_itemSize, success, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0
    bool Allocate(std::uint32_t a_room, std::uint32_t a_itemSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_room, std::uint32_t a_frontCount, std::uint32_t a_shift,
        std::uint32_t a_backCount, std::uint32_t a_itemSize);  // callee at 0xce0d50

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An engine array; Allocator says where its elements live.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Gives the storage back. Only used here for elements that need no destructor.
    ~BSTArray()
    {
        if (this->data) {
            this->Free();
            this->size = 0;
        }
    }

    bool Resize(std::uint32_t a_newSize);

private:
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_number);
    void DestroyItems(std::uint32_t a_first, std::uint32_t a_number);
    static void DestroyElements(T* a_item, std::uint32_t a_number);
};

// A shared text.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// An element with a text and an array; what the array holds is not known.
struct ArrayItem_15a67a0
{
    BSFixedString                                  unk00;     // 00
    std::uint64_t                                  unk08;     // 08
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> items;     // 10
    std::uint64_t                                  unk28[2];  // 28
};
static_assert(offsetof(ArrayItem_15a67a0, items) == 0x10, "ArrayItem_15a67a0::items offset");
static_assert(sizeof(ArrayItem_15a67a0) == 0x38, "ArrayItem_15a67a0 size");

// The same with the array further back.
struct ArrayItem_15a68d0
{
    BSFixedString                                  unk00;  // 00
    std::uint64_t                                  unk08;  // 08
    std::uint64_t                                  unk10;  // 10
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> items;  // 18
};
static_assert(offsetof(ArrayItem_15a68d0, items) == 0x18, "ArrayItem_15a68d0::items offset");
static_assert(sizeof(ArrayItem_15a68d0) == 0x30, "ArrayItem_15a68d0 size");
