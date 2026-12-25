// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the emptying of the first text follows the merged destructor 0x147c890 (unmapped/support/Buffer147c890.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ~ClearedText1432350, from Buffer147c890::~Buffer147c890 (unmapped/support/Buffer147c890.cpp)
// Obj1432350, Obj1432350::~Obj1432350, Text1432350, ClearedText1432350, ClearedText1432350::~ClearedText1432350, Target1432350: GUESS(low) STANDIN; only what the destructor frees is known
// Room, heap, length, text, text000, text070, text890, text8D0, holder918, unk928, holder930, unk940: GUESS(low)
// bnet::impl::StdAllocator, bnet::UniquePtr: EXE_RTTI; declared in the included headers, that these members are of those classes is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

// Narrow text with room for Room characters in place. guess: longer text lives in the vector.
template <std::size_t Room>
struct Text1432350
{
    std::vector<char, bnet::impl::StdAllocator<char>> heap;        // 00
    std::size_t                                       length;      // 18
    char                                              text[Room];  // 20
};

// The same text, but emptied before its memory goes back.
template <std::size_t Room>
struct ClearedText1432350 : Text1432350<Room>
{
    // Empties the text before the vector gives its memory back.
    ~ClearedText1432350()
    {
        if (!this->heap.empty()) {
            this->heap.clear();
        }
        this->length = 0;
    }
};

// What the two owning pointers point to; not identified.
class Target1432350;

// Four texts and two objects that are released through functions kept beside them. The merged HookedVector_12735a0.h has it as Item948.
struct Obj1432350
{
    ~Obj1432350();  // compared: 0x1432350

    ClearedText1432350<0x50>       text000;    // 000 (size 0x70)
    Text1432350<0x800>             text070;    // 070 (size 0x820)
    Text1432350<0x20>              text890;    // 890 (size 0x40)
    Text1432350<0x28>              text8D0;    // 8D0 (size 0x48)
    bnet::UniquePtr<Target1432350> holder918;  // 918
    std::uint64_t                  unk928;     // 928
    bnet::UniquePtr<Target1432350> holder930;  // 930
    std::uint64_t                  unk940;     // 940
};
static_assert(offsetof(Obj1432350, text070) == 0x070, "Obj1432350::text070 offset");
static_assert(offsetof(Obj1432350, text890) == 0x890, "Obj1432350::text890 offset");
static_assert(offsetof(Obj1432350, text8D0) == 0x8D0, "Obj1432350::text8D0 offset");
static_assert(offsetof(Obj1432350, holder918) == 0x918, "Obj1432350::holder918 offset");
static_assert(offsetof(Obj1432350, holder930) == 0x930, "Obj1432350::holder930 offset");
static_assert(sizeof(Obj1432350) == 0x948, "Obj1432350 size");
