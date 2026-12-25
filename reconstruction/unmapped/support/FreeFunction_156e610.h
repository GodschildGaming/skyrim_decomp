// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e610, RefSlot_156e610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefSlot_156e610 {
    std::uint8_t* ptr00;
};
static_assert(offsetof(RefSlot_156e610, ptr00) == 0x00, "RefSlot_156e610::ptr00 offset");

void Function156e610(const RefSlot_156e610* a_slot);
