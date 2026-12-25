// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item38, Item68, Item130, Part1402290, Buffer1390c40: GUESS(low) STANDIN; the size of each item, and the members its destructor shows
// first, last, end, second, unk00, unk08, unk10, unk18, unk28, unk30, unk38, unk58: GUESS(low)
// HookedVector, HookedVector::Change, HookedMemory, HookedMemory::DestroyItem, a_item: GUESS(low); the array and its memory are declared in the included header HookedVector_12735a0.h
// Owner12fad10, Function12fad10: GUESS(low); declared in the included header FreeFunction_12fad10.h
// DataA144c4a0, Callee13fbf60: GUESS(low); declared in the included header Obj144c4a0.h
// Obj126e6c0, Buffer1390cc0: GUESS(low); declared in the included headers of the same names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer1390cc0.h"
#include "FreeFunction_12fad10.h"
#include "HookedVector_12735a0.h"
#include "Obj126e6c0.h"
#include "Obj144c4a0.h"

// More items of the merged HookedVector: the functions here are its Change for five other item types.

// An array inside an item. Its destructor is the merged one at 0x126e6c0, which declares no members; the three pointers
// are those that the function it calls, at 0x1273c80, works on.
struct Part1402290 : Obj126e6c0
{
    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(Part1402290) == 0x18, "Part1402290 size");

// 0x38 bytes
struct Item38
{
    Part1402290   first;   // 00
    Part1402290   second;  // 18
    std::uint64_t unk30;   // 30
};
static_assert(offsetof(Item38, second) == 0x18, "Item38::second offset");
static_assert(sizeof(Item38) == 0x38, "the distance between two items");

// 0x68 bytes
struct Item68
{
    std::uint64_t  unk00;                // 00
    Buffer1390cc0  first;                // 08
    std::uint64_t  unk28[0x10 / 8];      // 28
    Buffer1390cc0  second;               // 38
    std::uint64_t  unk58[0x10 / 8];      // 58
};
static_assert(offsetof(Item68, first) == 0x08, "Item68::first offset");
static_assert(offsetof(Item68, second) == 0x38, "Item68::second offset");
static_assert(sizeof(Item68) == 0x68, "the distance between two items");

// A member with the layout of Buffer1390cc0, for another type of element.
struct Buffer1390c40
{
    ~Buffer1390c40();  // callee at 0x1390c40, declared only

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
    void* unk18;  // 18, cleared by the destructor
};
static_assert(sizeof(Buffer1390c40) == 0x20, "Buffer1390c40 size");

// 0x130 bytes
struct Item130
{
    std::uint64_t unk00[0x10 / 8];    // 00
    Buffer1390c40 first;              // 10
    std::uint64_t unk30[0x100 / 8];   // 30
};
static_assert(offsetof(Item130, first) == 0x10, "Item130::first offset");
static_assert(sizeof(Item130) == 0x130, "the distance between two items");

// The merged Function12fad10 destroys an item of this type; its zero argument keeps the storage.
template <>
inline void HookedMemory::DestroyItem<Owner12fad10>(Owner12fad10* a_item)
{
    if (a_item) {
        Function12fad10(a_item, 0);
    }
}

// The same for the other item type that is destroyed through a function with that argument.
template <>
inline void HookedMemory::DestroyItem<DataA144c4a0>(DataA144c4a0* a_item)
{
    if (a_item) {
        Callee13fbf60(a_item, 0);
    }
}
static_assert(sizeof(DataA144c4a0) == 0x380, "the distance between two items");
