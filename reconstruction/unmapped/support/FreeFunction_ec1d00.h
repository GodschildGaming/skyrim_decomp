// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1d00, g_dispatchEc1d00, SlotEc1d00, Objec1d00, a_obj, a_slotIndex, a_entryIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotEc1d00
{
    void** entries00;  // 00
};

struct Objec1d00
{
    std::uint8_t unk00[0x08];  // 00
    SlotEc1d00** slots08;      // 08
};
static_assert(offsetof(Objec1d00, slots08) == 0x08, "slots08 offset");

extern void (*g_dispatchEc1d00)(void* a_entry, std::int32_t a_value);

void Functionec1d00(const Objec1d00* a_obj, std::uint32_t a_slotIndex, std::uint32_t a_entryIndex);  // compared: 0xec1d00
