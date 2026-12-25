// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbf3b0, HelperDED460, SlotDbf3b0, SubDbf3b0, Objdbf3b0, a_obj, a_arg, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotDbf3b0
{
    std::uint8_t unk00[0x688];  // 00
};
static_assert(sizeof(SlotDbf3b0) == 0x688, "SlotDbf3b0 size");

struct SubDbf3b0
{
    std::uint8_t unk00[0xA80];  // 00
    SlotDbf3b0 slotsA80[4];     // A80
};
static_assert(offsetof(SubDbf3b0, slotsA80) == 0xA80, "slotsA80 offset");

struct Objdbf3b0
{
    std::uint8_t unk00[0x138];  // 00
    SubDbf3b0* sub138;          // 138
};
static_assert(offsetof(Objdbf3b0, sub138) == 0x138, "sub138 offset");

bool HelperDED460(SlotDbf3b0* a_slot, void* a_arg);
bool Functiondbf3b0(const Objdbf3b0* a_obj, void* a_arg, std::uint32_t a_index);  // compared: 0xdbf3b0
