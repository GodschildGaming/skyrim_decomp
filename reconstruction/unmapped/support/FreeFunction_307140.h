// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function307140, SlotGroup_307140, DispatchSlot_307140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotGroup_307140
{
    std::uint8_t unk00[0x78];
    std::uint8_t slot78[0x10];
    std::uint8_t slot88[0x10];
    std::uint8_t slot98[0x10];
    std::uint8_t slotA8[0x10];
};
static_assert(offsetof(SlotGroup_307140, slot78) == 0x78, "SlotGroup_307140::slot78 offset");
static_assert(offsetof(SlotGroup_307140, slot88) == 0x88, "SlotGroup_307140::slot88 offset");
static_assert(offsetof(SlotGroup_307140, slot98) == 0x98, "SlotGroup_307140::slot98 offset");
static_assert(offsetof(SlotGroup_307140, slotA8) == 0xA8, "SlotGroup_307140::slotA8 offset");

void DispatchSlot_307140(void* slot, void* value);

void Function307140(SlotGroup_307140* group, std::int32_t index, void* value);  // compared: 0x307140
