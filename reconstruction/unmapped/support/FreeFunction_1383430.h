// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Function1383430, Entry1383430, EntryVec1383430, Lock1383430, Slot1383430, Queue1383430, Enter, Leave, EmplaceReallocate, GetCount, first, last, end, ptr0, ptr8, data, lock, entries, unk00, activeIndex, unk0C, slots, unk90, maxCount, a_self, a_item, a_where, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

struct Lock1383430
{
    void Enter();
    void Leave();

    std::uint8_t data[0x28];  // 00
};
static_assert(sizeof(Lock1383430) == 0x28, "Lock1383430 size");

struct Entry1383430
{
    Entry1383430(Entry1383430&& a_other) :
        ptr0(a_other.ptr0),
        ptr8(a_other.ptr8)
    {
        a_other.ptr0 = nullptr;
        a_other.ptr8 = nullptr;
    }

    void* ptr0;  // 00
    void* ptr8;  // 08
};
static_assert(sizeof(Entry1383430) == 0x10, "Entry1383430 size");

struct EntryVec1383430
{
    Entry1383430* EmplaceReallocate(Entry1383430* a_where, Entry1383430&& a_other);

    Entry1383430* first;  // 00
    Entry1383430* last;   // 08
    Entry1383430* end;    // 10
};
static_assert(sizeof(EntryVec1383430) == 0x18, "EntryVec1383430 size");

struct Slot1383430
{
    Lock1383430 lock;         // 00
    EntryVec1383430 entries;  // 28
};
static_assert(sizeof(Slot1383430) == 0x40, "Slot1383430 size");

struct Queue1383430
{
    std::size_t GetCount();

    std::uint8_t unk00[0x08];  // 00
    std::int32_t activeIndex;  // 08
    std::uint32_t unk0C;       // 0C
    Slot1383430 slots[2];      // 10
    std::uint8_t unk90[0x30];  // 90
    std::size_t maxCount;      // C0
};
static_assert(offsetof(Queue1383430, slots) == 0x10, "slots offset");
static_assert(offsetof(Queue1383430, maxCount) == 0xC0, "maxCount offset");

void Function1383430(Queue1383430* a_self, Entry1383430* a_item);  // compared: 0x1383430
