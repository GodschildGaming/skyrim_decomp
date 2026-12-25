// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ItemStore_1378c70, ItemList137a2a0, ItemBlock137a220, StoreItem137a220, first, last, end, StoreSlot1378c70, Clear137a2a0, Free137a220, heap, count, room, unk00, unk08, items, slot0, slot1, slot2, slot3, object: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// An item of the list. The merged HookedVector_12735a0.h shows its parts as Item2040.
struct StoreItem137a220
{
    std::uint64_t unk00[0x408];  // 0000
};
static_assert(sizeof(StoreItem137a220) == 0x2040, "StoreItem137a220 size");

// The memory for items beyond the room in place. The merged HookedVector_12735a0.h has the destructor as a template.
class ItemBlock137a220
{
public:
    ~ItemBlock137a220() { Free137a220(); }

    void Free137a220();  // callee at 0x137a220

    StoreItem137a220* first;  // 00
    StoreItem137a220* last;   // 08
    StoreItem137a220* end;    // 10
};

// A list with room for sixteen items in place.
class ItemList137a2a0
{
public:
    ~ItemList137a2a0() { Clear137a2a0(); }

    // noexcept: the terminate state in the target's exception data starts at the call after this one, and the callee has no exception data.
    void Clear137a2a0() noexcept;  // callee at 0x137a2a0

    ItemBlock137a220 heap;   // 00
    std::size_t      count;  // 18
    // The items in place are only built when they are used.
    alignas(void*) std::uint8_t room[16 * sizeof(StoreItem137a220)];  // 20
};
static_assert(sizeof(ItemList137a2a0) == 0x20420, "ItemList137a2a0 size");

// One of the slots that follow the list.
struct StoreSlot1378c70
{
    ~StoreSlot1378c70() { object = nullptr; }

    void*         object;         // 000, not owned
    std::uint64_t unk08[0x3C];  // 008
};
static_assert(sizeof(StoreSlot1378c70) == 0x1E8, "StoreSlot1378c70 size");

// Keeps the items and four slots.
class ItemStore_1378c70
{
public:
    ~ItemStore_1378c70();

    std::uint64_t    unk00[4];  // 00000
    ItemList137a2a0  items;     // 00020
    StoreSlot1378c70 slot0;     // 20440
    StoreSlot1378c70 slot1;     // 20628
    StoreSlot1378c70 slot2;     // 20810
    StoreSlot1378c70 slot3;     // 209F8
};
static_assert(offsetof(ItemStore_1378c70, slot0) == 0x20440, "ItemStore_1378c70::slot0 offset");
static_assert(offsetof(ItemStore_1378c70, slot3) == 0x209F8, "ItemStore_1378c70::slot3 offset");
