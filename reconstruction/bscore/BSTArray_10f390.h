// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the body of BSTArray::Resize follows ScriptValueArray::Resize of the merged unit bsscript/SkyrimVM_9d5630.cpp (0x9d5630); the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::Resize from ScriptValueArray::Resize (reconstruction/bsscript/SkyrimVM_9d5630.cpp, the matched 0x9d5630); BSTArray::~BSTArray from the merged reconstruction/bscore/BSTArray.h
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/BSTArray.h declares its array without the storage functions and without a way to destroy elements
// Allocate, Reallocate: GUESS(low); named after the two functions of the allocator functor in the community headers, which seem to do the same
// BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size, a_newSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue: from bsscaleform/GFxValue.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// ArrayItem_c42f90: STANDIN GUESS(low); an element that ends in an array of its own
// Resize, ConstructItems, DestroyItems, DestroyElements, ~BSTArray, ~BSTArrayBase, ~BSTArrayHeapAllocator, ~BSString, FreeText, Free: GUESS(low)
// allocator, unk00, unk04, unk0C, unk14, text, length, room, items, T, Allocator: GUESS(low)
// a_first, a_number, a_item, a_room, a_frontCount, a_shift, a_backCount, a_itemSize, a_text, oldText, success, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bsscaleform/GFxValue.h"
#include "MemoryManager.h"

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

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_room, std::uint32_t a_itemSize);  // callee at 0xce1010
    bool Reallocate(std::uint32_t a_room, std::uint32_t a_frontCount, std::uint32_t a_shift,
        std::uint32_t a_backCount, std::uint32_t a_itemSize);  // callee at 0xce10a0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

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

// A string that owns its text.
struct BSString
{
    // Gives the text back to the process allocator.
    ~BSString()
    {
        char* const oldText = text;
        if (oldText) {
            FreeText(oldText);
            text = nullptr;
        }
    }

    // Gives a block back to the process allocator.
    // noexcept: the exception data has a terminate state that covers this call
    static void FreeText(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }

    char*         text;    // 00
    std::uint16_t length;  // 08
    std::uint16_t room;    // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// An element that holds an array; what the outer and the inner elements are is not known.
struct ArrayItem_c42f90
{
    std::uint64_t                                  unk00;  // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> items;  // 08
};
static_assert(sizeof(ArrayItem_c42f90) == 0x20, "ArrayItem_c42f90 size");
static_assert(offsetof(ArrayItem_c42f90, items) == 0x8, "ArrayItem_c42f90::items offset");
