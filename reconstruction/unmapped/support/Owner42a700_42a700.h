// Source exposure: mixed (community headers; the pinned image listing; the fo4-private sibling through the merged twin BSTArray_4d6730).
// Code origin: adapted from the merged unit bscore/BSTArray_4d6730; the release order follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:292
// BSTArray::~BSTArray: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through bscore/BSTArray_4d6730.h
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Clear, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, a_free: GUESS(low)
// Element42a700: GUESS(low) STANDIN; the element type is not identified
// Owner42a700: GUESS(low) STANDIN
// items: GUESS(low)
#pragma once

#include <cstdint>

struct Element42a700;

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// The merged header bscore/BSTArray.h has an array whose elements need no destructor; this one destroys them in Clear.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and frees the storage.
    ~BSTArray() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x42c550
};
static_assert(sizeof(BSTArray<Element42a700>) == 0x18, "BSTArray size");

class Owner42a700
{
public:
    ~Owner42a700();  // compared: 0x42a700

    BSTArray<Element42a700> items;  // 00
};
static_assert(sizeof(Owner42a700) == 0x18, "Owner42a700 size");
