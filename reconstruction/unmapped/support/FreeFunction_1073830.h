// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1073830, Item_1073830, Info_1073830, Holder_1073830, Array16_1073830, Table_1073830, State_1073830, Owner_1073830, ActivateItem_1073830, DeactivateItem_1073830, GetItem, Find, unk00, unk18, unk38, unk58, count, items, indices, info, data, capacity, idArray, table, holder, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1073830;

struct Info_1073830
{
    std::uint8_t unk00[0x30];  // 0x00
    std::int32_t count;        // 0x30
};
static_assert(offsetof(Info_1073830, count) == 0x30, "count offset");

struct Holder_1073830
{
    std::uint8_t   unk00[0x10];  // 0x00
    Item_1073830** items;        // 0x10
    std::uint8_t   unk18[0x18];  // 0x18
    std::int32_t*  indices;      // 0x30
    std::uint64_t  unk38;        // 0x38
    Info_1073830*  info;         // 0x40

    Item_1073830* GetItem(std::int32_t index) const
    {
        std::int32_t slot = indices[index];
        return slot >= 0 ? items[slot] : nullptr;
    }
};
static_assert(offsetof(Holder_1073830, items) == 0x10, "items offset");
static_assert(offsetof(Holder_1073830, indices) == 0x30, "indices offset");
static_assert(offsetof(Holder_1073830, info) == 0x40, "info offset");

struct Array16_1073830
{
    std::uint16_t* data;      // 0x00
    std::uint64_t  capacity;  // 0x08
    std::uint32_t  count;     // 0x10

    std::uint32_t Find(const std::uint16_t& id) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t j = 0; j < count && found == 0xFFFFFFFFu; ++j) {
            if (data[j] == id) {
                found = j;
            }
        }
        return found;
    }
};
static_assert(offsetof(Array16_1073830, count) == 0x10, "count offset");

struct Table_1073830
{
    std::uint8_t    unk00[0x40];  // 0x00
    Array16_1073830 idArray;      // 0x40
};
static_assert(offsetof(Table_1073830, idArray) == 0x40, "idArray offset");

struct State_1073830
{
    std::uint8_t   unk00[0x30];  // 0x00
    Table_1073830* table;        // 0x30
};
static_assert(offsetof(State_1073830, table) == 0x30, "table offset");

struct Owner_1073830
{
    std::uint8_t    unk00[0x50];    // 0x000
    Holder_1073830* holder;         // 0x050
    std::uint8_t    unk58[0x300];   // 0x058
    State_1073830*  state;          // 0x358
};
static_assert(offsetof(Owner_1073830, holder) == 0x50, "holder offset");
static_assert(offsetof(Owner_1073830, state) == 0x358, "state offset");

void ActivateItem_1073830(Item_1073830* item);
void DeactivateItem_1073830(Item_1073830* item);

void Function1073830(Owner_1073830* self);
