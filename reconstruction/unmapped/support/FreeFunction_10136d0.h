// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot_10136d0, SlotSet_10136d0, Function10136d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot_10136d0
{
    std::uint8_t unk00[0x08];
    void* ptr08;
    void* owner10;
    std::uint32_t stride18;
    std::uint32_t unk1C;
};

static_assert(offsetof(Slot_10136d0, ptr08) == 0x08, "layout");
static_assert(offsetof(Slot_10136d0, owner10) == 0x10, "layout");
static_assert(offsetof(Slot_10136d0, stride18) == 0x18, "layout");
static_assert(sizeof(Slot_10136d0) == 0x20, "layout");

struct SlotSet_10136d0
{
    Slot_10136d0 slots00[3];
};

static_assert(sizeof(SlotSet_10136d0) == 0x60, "layout");

void Function10136d0(SlotSet_10136d0* a_set, const std::uint8_t* a_counts, void* a_owner);
