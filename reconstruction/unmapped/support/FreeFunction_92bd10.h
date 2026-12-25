// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Part_92bd10, Item_92bd10, Singleton_92bd10, Local_92bd10, part30, items20, flagsBC0, InitLocal_92bd10, ApplyLocal_92bd10, Function92bd10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Part_92bd10
{
    std::uint8_t unk00[0x08];
};

struct Item_92bd10
{
    std::uint8_t unk00[0x30];
    Part_92bd10 part30;
};

static_assert(offsetof(Item_92bd10, part30) == 0x30, "layout");

struct Singleton_92bd10
{
    std::uint8_t unk00[0x20];
    Item_92bd10* items20[0x174];
    std::uint8_t flagsBC0[0x174];

    Singleton_92bd10();
    ~Singleton_92bd10();
};

static_assert(offsetof(Singleton_92bd10, items20) == 0x20, "layout");
static_assert(offsetof(Singleton_92bd10, flagsBC0) == 0xBC0, "layout");

struct Local_92bd10
{
    std::uint8_t unk00[0x08];
};

void InitLocal_92bd10(Local_92bd10* a_local, Part_92bd10* a_part);
void ApplyLocal_92bd10(Local_92bd10* a_local, std::uint16_t a_val1, std::uint16_t a_val2);

void Function92bd10(std::int32_t a_index, const std::uint16_t* a_val1, const std::uint16_t* a_val2);
