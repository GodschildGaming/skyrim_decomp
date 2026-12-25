// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item types and the choice of vector members follow unmapped/support/HookAllocator139b460 and unmapped/support/Item1403f10 of open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator1273970, HookedVector1273970, allocate, rebind, other, a_count, a_other: GUESS(low)
// Item1273970, Item1402d40, Item1402ee0, Item13e38c0, Item13f6620, Item140fb10, Item1418f70: GUESS(low) STANDIN; the size of each item, and the members that its move, its making and its destruction show
// Texts1410540, Part1383fd0, Part13d2c80, Part134f4e0, List134fe40, Text1418f70, Room: GUESS(low) STANDIN; members whose moves, constructors or destructors are only called here
// unk00, unk968, unk96C, unkA8, texts, part000, part448, part, list, elements, first, second, block, length, text: GUESS(low)
// HookAllocator1382db0, g_allocator3356368, Element1264e70, Element1264f50: from the included headers, labelled there
// noexcept: the exception data of the four growing functions never enters the try block around the moves, nor around the making of the new item except in 0x1418f70, so the members marked below cannot throw
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "Allocator3356368.h"
#include "Element1264e70.h"
#include "Element1264f50.h"
#include "HookAllocator1382db0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator1273970 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator1273970<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

template <class T>
using HookedVector1273970 = std::vector<T, HookAllocator1273970<T>>;
static_assert(sizeof(HookedVector1273970<std::uint8_t>) == 0x18, "HookedVector1273970 size");

// An item with a text of limited length in place. Nothing is done to destroy it.
struct Item1273970
{
    Item1273970(Item1273970&& a_other);  // declared only

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[0x50];  // 10
};
static_assert(offsetof(Item1273970, length) == 0x08, "Item1273970::length offset");
static_assert(offsetof(Item1273970, text) == 0x10, "Item1273970::text offset");
static_assert(sizeof(Item1273970) == 0x60, "Item1273970 size");

// The merged element whose range is destroyed by 0x1264e70, with the move that the vector needs.
struct Item1402d40 : Element1264e70
{
    // noexcept: the exception data of 0x130c6e0 marks it as a function that cannot throw.
    Item1402d40(Item1402d40&& a_other) noexcept;  // callee at 0x130c6e0, declared only
};
static_assert(sizeof(Item1402d40) == 0x48, "Item1402d40 size");

// The merged element whose range is destroyed by 0x1264f50, with the move that the vector needs.
struct Item1402ee0 : Element1264f50
{
    Item1402ee0(Item1402ee0&& a_other);  // callee at 0x13f99c0, declared only
};
static_assert(sizeof(Item1402ee0) == 0xA0, "Item1402ee0 size");

// The two parts of the item below. The merged Entry13e5350.h declares the same two moves without the noexcept that the exception data
// shows here, so its types are not used.
struct Part1383fd0
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Part1383fd0(Part1383fd0&& a_other) noexcept;  // callee at 0x1383fd0, declared only
    ~Part1383fd0();                               // callee at 0x12f9f40, declared only

    std::uint64_t unk00[0x448 / 8];  // 000
};
static_assert(sizeof(Part1383fd0) == 0x448, "Part1383fd0 size");

struct Part13d2c80
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Part13d2c80(Part13d2c80&& a_other) noexcept;  // callee at 0x13d2c80, declared only
    ~Part13d2c80();                               // callee at 0x13d2cf0, declared only

    std::uint64_t unk00[0x238 / 8];  // 000
};
static_assert(sizeof(Part13d2c80) == 0x238, "Part13d2c80 size");

// An item made of these two parts.
struct Item13e38c0
{
    Part1383fd0 part000;  // 000
    Part13d2c80 part448;  // 448
};
static_assert(offsetof(Item13e38c0, part448) == 0x448, "Item13e38c0::part448 offset");
static_assert(sizeof(Item13e38c0) == 0x680, "Item13e38c0 size");

// The large first part of the item below.
struct Part134f4e0
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Part134f4e0() noexcept;                       // callee at 0x134f4e0, declared only
    Part134f4e0(Part134f4e0&& a_other) noexcept;  // callee at 0x13fadc0, declared only
    ~Part134f4e0();                               // callee at 0x126eab0, declared only

    std::uint64_t unk00[0x5750 / 8];  // 0000
};
static_assert(sizeof(Part134f4e0) == 0x5750, "Part134f4e0 size");

// A vector whose destructor is only called here. The type of its elements is not established, so they are written as bytes.
struct List134fe40
{
    List134fe40() = default;
    List134fe40(List134fe40&& a_other) = default;
    ~List134fe40();  // callee at 0x134fe40, declared only

    HookedVector1273970<std::uint8_t> elements;  // 00
};
static_assert(sizeof(List134fe40) == 0x18, "List134fe40 size");

// An item with a large part and a vector.
struct Item13f6620
{
    Part134f4e0 part;  // 0000
    List134fe40 list;  // 5750
};
static_assert(offsetof(Item13f6620, list) == 0x5750, "Item13f6620::list offset");
static_assert(sizeof(Item13f6620) == 0x5768, "Item13f6620 size");

// Four texts that are made, moved and destroyed together.
struct Texts1410540
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Texts1410540() noexcept;                        // callee at 0x1410540, declared only
    Texts1410540(Texts1410540&& a_other) noexcept;  // callee at 0x137ce20, declared only
    ~Texts1410540();                                // callee at 0x137d4a0, declared only

    std::uint64_t unk00[0x968 / 8];  // 000
};
static_assert(sizeof(Texts1410540) == 0x968, "Texts1410540 size");

// An item made of the four texts and two numbers.
struct Item140fb10
{
    Texts1410540  texts;   // 000
    std::uint32_t unk968;  // 968
    std::uint32_t unk96C;  // 96C
};
static_assert(offsetof(Item140fb10, unk968) == 0x968, "Item140fb10::unk968 offset");
static_assert(offsetof(Item140fb10, unk96C) == 0x96C, "Item140fb10::unk96C offset");
static_assert(sizeof(Item140fb10) == 0x970, "Item140fb10 size");

// Text with room for Room characters in place; longer text is kept in a block. The item below destroys its texts itself.
template <std::size_t Room>
struct Text1418f70
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Text1418f70(Text1418f70&& a_other) noexcept;  // declared only

    void*       block[3];    // 00
    std::size_t length;      // 18
    char        text[Room];  // 20
};

// An item with two texts that can be copied.
struct Item1418f70
{
    Item1418f70(const Item1418f70& a_other);  // callee at 0x1418e50, declared only
    Item1418f70(Item1418f70&& a_other) = default;
    ~Item1418f70();  // callee at 0x12fad10, declared only

    Text1418f70<0x28> first;   // 00, moved by 0x130c6e0
    Text1418f70<0x40> second;  // 48, moved by 0x137c470
    std::uint16_t     unkA8;   // A8
};
static_assert(offsetof(Item1418f70, second) == 0x48, "Item1418f70::second offset");
static_assert(offsetof(Item1418f70, unkA8) == 0xA8, "Item1418f70::unkA8 offset");
static_assert(sizeof(Item1418f70) == 0xB0, "Item1418f70 size");
