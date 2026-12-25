// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and declarations through the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the text class is the one of the merged unmapped/support/Obj134ddb0_134ddb0.h with another allocator, and Entry1452b10 and List1452b10 follow ItemRow_1453c30.h and FreeFunction_1350fb0.h in unmapped/support of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: HookText1452b10::HookText1452b10 from InlineText134ddb0 (unmapped/support/Obj134ddb0_134ddb0.h); List1452b10::List1452b10 from InlineValues1350fb0 of that pull request
// Item1452b10, HookText1452b10, List1452b10, Entry1452b10: GUESS(low) STANDIN; the classes are not identified, only what the constructor writes and what the destructors free
// Item1452b10::Item1452b10, HookText1452b10::HookText1452b10, List1452b10::List1452b10, List1452b10::~List1452b10, Room, heap, length, text, entryCount, inlineEntries: GUESS(low)
// unk000, text008, flag078, unk080, unk088, unk090, unk098, text0A0, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, text1C0, unk2A8, unk2B0, unk2B8, list2C0, list5E0, unk00: GUESS(low)
// HookAllocator1281c90: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"

// Text with room for Room characters in place. guess: longer text lives in the vector, whose memory comes from the global hooks.
template <std::size_t Room>
struct HookText1452b10
{
    // Starts empty.
    HookText1452b10() : heap(), length(0)
    {
        text[0] = 0;
        heap.clear();
    }

    std::vector<char, HookAllocator1281c90<char>> heap;        // 00
    std::size_t                                   length;      // 18
    char                                          text[Room];  // 20
};

// One entry of the lists below. Its members are not established; only the size is, from the destructor at 0x12a1970.
struct Entry1452b10
{
    std::uint64_t unk00[0x0C];  // 00
};
static_assert(sizeof(Entry1452b10) == 0x60, "Entry1452b10 size");

// A list with room for eight entries in place.
struct List1452b10
{
    // Starts empty; no entry is made in place yet.
    List1452b10() : heap(), entryCount(0) {}
    // Destroys the entries; only called here.
    ~List1452b10();  // callee at 0x12a1970, declared only

    std::vector<Entry1452b10, HookAllocator1281c90<Entry1452b10>> heap;                                       // 000
    std::size_t                                                   entryCount;                                 // 018
    alignas(Entry1452b10) unsigned char                           inlineEntries[8 * sizeof(Entry1452b10)];  // 020
};
static_assert(sizeof(List1452b10) == 0x320, "List1452b10 size");

// Three texts, two lists and a row of numbers. The merged Owner14523a0_14523a0.h has the element it appends as Element14523a0, a view
// of the same memory from the function that calls this constructor.
struct Item1452b10
{
    // Makes an empty item.
    Item1452b10();  // compared: 0x1452b10

    std::uint64_t         unk000 = 0;       // 000
    HookText1452b10<0x50> text008;          // 008 (size 0x70)
    bool                  flag078 = false;  // 078
    std::uint64_t         unk080 = 0;       // 080
    std::uint64_t         unk088 = 0;       // 088
    std::uint64_t         unk090 = 0;       // 090
    std::uint64_t         unk098 = 0;       // 098
    HookText1452b10<0xC8> text0A0;          // 0A0 (size 0xE8)
    std::uint64_t         unk188 = 0;       // 188
    std::uint64_t         unk190 = 0;       // 190
    std::uint64_t         unk198 = 0;       // 198
    std::uint64_t         unk1A0 = 0;       // 1A0
    std::uint64_t         unk1A8 = 0;       // 1A8
    std::uint64_t         unk1B0 = 0;       // 1B0
    std::uint64_t         unk1B8 = 0;       // 1B8
    HookText1452b10<0xC8> text1C0;          // 1C0 (size 0xE8)
    std::uint64_t         unk2A8 = 0;       // 2A8
    std::uint64_t         unk2B0 = 0;       // 2B0
    std::uint64_t         unk2B8 = 0;       // 2B8
    List1452b10           list2C0;          // 2C0
    List1452b10           list5E0;          // 5E0
};
static_assert(offsetof(Item1452b10, text008) == 0x008, "Item1452b10::text008 offset");
static_assert(offsetof(Item1452b10, flag078) == 0x078, "Item1452b10::flag078 offset");
static_assert(offsetof(Item1452b10, unk080) == 0x080, "Item1452b10::unk080 offset");
static_assert(offsetof(Item1452b10, text0A0) == 0x0A0, "Item1452b10::text0A0 offset");
static_assert(offsetof(Item1452b10, unk188) == 0x188, "Item1452b10::unk188 offset");
static_assert(offsetof(Item1452b10, text1C0) == 0x1C0, "Item1452b10::text1C0 offset");
static_assert(offsetof(Item1452b10, unk2A8) == 0x2A8, "Item1452b10::unk2A8 offset");
static_assert(offsetof(Item1452b10, list2C0) == 0x2C0, "Item1452b10::list2C0 offset");
static_assert(offsetof(Item1452b10, list5E0) == 0x5E0, "Item1452b10::list5E0 offset");
static_assert(sizeof(Item1452b10) == 0x900, "Item1452b10 size");
