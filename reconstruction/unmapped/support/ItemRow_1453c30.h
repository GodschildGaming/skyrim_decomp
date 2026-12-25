// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included ItemRow_137e1f0.h, Obj1473040.h and FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the row and its member function are those of the merged ItemRow_137e1f0.h, the allocator is that of FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// Buffer1453c30, Item1453c30, Item1453d50, Item1453e60, List12a1970, PresentFlag1453d50, unk00, unk18, unk20, unk30, unk39, unkB8, unk1D8, firstBuffer, secondBuffer, thirdBuffer, firstList, secondList, buffer, object, present: GUESS(low) STANDIN; only what the code destroys is known
// ItemRow, HookAllocator1281c90, Obj1473040: declared and labelled in the included headers
// Adapted bodies: ItemRow::DestroyItems, included from unmapped/support/ItemRow_137e1f0.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"
#include "ItemRow_137e1f0.h"
#include "Obj1473040.h"

// A block of memory from the global hooks. guess: what it holds needs no destructor, so its elements are written as bytes.
using Buffer1453c30 = std::vector<char, HookAllocator1281c90<char>>;

// A list with room for some elements in place. Its destructor is only called here.
struct List12a1970
{
    ~List12a1970();  // callee at 0x12a1970, declared only

    std::uint8_t unk00[0x320];  // 000
};

// Tells whether the value kept before it exists.
struct PresentFlag1453d50
{
    // Forgets the value. guess: the value itself needs no destructor, so only the flag is cleared.
    ~PresentFlag1453d50()
    {
        if (present) {
            present = false;
        }
    }

    bool present;  // 00
};

// An item with three buffers and two lists.
struct Item1453c30
{
    std::uint64_t unk00;          // 000
    Buffer1453c30 firstBuffer;    // 008
    std::uint8_t  unk20[0x80];    // 020
    Buffer1453c30 secondBuffer;   // 0A0
    std::uint8_t  unkB8[0x108];   // 0B8
    Buffer1453c30 thirdBuffer;    // 1C0
    std::uint8_t  unk1D8[0xE8];   // 1D8
    List12a1970   firstList;      // 2C0
    List12a1970   secondList;     // 5E0
};
static_assert(offsetof(Item1453c30, firstBuffer) == 0x08, "Item1453c30::firstBuffer offset");
static_assert(offsetof(Item1453c30, secondBuffer) == 0xA0, "Item1453c30::secondBuffer offset");
static_assert(offsetof(Item1453c30, thirdBuffer) == 0x1C0, "Item1453c30::thirdBuffer offset");
static_assert(offsetof(Item1453c30, firstList) == 0x2C0, "Item1453c30::firstList offset");
static_assert(offsetof(Item1453c30, secondList) == 0x5E0, "Item1453c30::secondList offset");
static_assert(sizeof(Item1453c30) == 0x900, "Item1453c30 size");

// An item with one buffer and a value that may be missing.
struct Item1453d50
{
    std::uint8_t       unk00[0x18];  // 00
    Buffer1453c30      buffer;       // 18
    std::uint8_t       unk30[0x28];  // 30
    PresentFlag1453d50 present;      // 58
};
static_assert(offsetof(Item1453d50, buffer) == 0x18, "Item1453d50::buffer offset");
static_assert(offsetof(Item1453d50, present) == 0x58, "Item1453d50::present offset");
static_assert(sizeof(Item1453d50) == 0x60, "Item1453d50 size");

// An item with one buffer, an object and a value that may be missing.
struct Item1453e60
{
    std::uint64_t      unk00;         // 000
    Buffer1453c30      buffer;        // 008
    std::uint8_t       unk20[0x18];   // 020
    Obj1473040         object;        // 038, declared without members, so it counts as one byte
    std::uint8_t       unk39[0x257];  // 039
    PresentFlag1453d50 present;       // 290
};
static_assert(offsetof(Item1453e60, buffer) == 0x08, "Item1453e60::buffer offset");
static_assert(offsetof(Item1453e60, object) == 0x38, "Item1453e60::object offset");
static_assert(offsetof(Item1453e60, present) == 0x290, "Item1453e60::present offset");
static_assert(sizeof(Item1453e60) == 0x298, "Item1453e60 size");
