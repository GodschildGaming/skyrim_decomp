// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8b8c30, SaveBuffer8b8c30, Sub8b8c30, ItemSub8b8c30, Item8b8c30, Owner8b8c30, SaveDataEndian, SavePtr, Save, unk00, sub28, field00, field04, sub08, entries18, unk20, count28, unk2C, field34, ptr38, a_self, a_buffer, a_data, a_size, a_elementSize, a_flags, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveBuffer8b8c30
{
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);
    void SavePtr(void* a_ptr);
};

struct Sub8b8c30
{
    void Save(SaveBuffer8b8c30* a_buffer);

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Sub8b8c30) == 0x10, "Sub8b8c30 size");

struct ItemSub8b8c30
{
    void Save(SaveBuffer8b8c30* a_buffer);

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(ItemSub8b8c30) == 0x08, "ItemSub8b8c30 size");

struct Item8b8c30
{
    std::uint8_t unk00[0x28];  // 00
    ItemSub8b8c30 sub28;       // 28
};
static_assert(sizeof(Item8b8c30) == 0x30, "Item8b8c30 size");

struct Owner8b8c30
{
    std::uint32_t field00;    // 00
    std::uint32_t field04;    // 04
    Sub8b8c30 sub08;          // 08
    Item8b8c30* entries18;    // 18
    std::uint64_t unk20;      // 20
    std::uint32_t count28;    // 28
    std::uint8_t unk2C[0x08]; // 2C
    std::uint32_t field34;    // 34
    void* ptr38;              // 38
};
static_assert(offsetof(Owner8b8c30, entries18) == 0x18, "entries18 offset");
static_assert(offsetof(Owner8b8c30, count28) == 0x28, "count28 offset");
static_assert(offsetof(Owner8b8c30, field34) == 0x34, "field34 offset");
static_assert(offsetof(Owner8b8c30, ptr38) == 0x38, "ptr38 offset");

void Function8b8c30(Owner8b8c30* a_self, SaveBuffer8b8c30* a_buffer);  // compared: 0x8b8c30
