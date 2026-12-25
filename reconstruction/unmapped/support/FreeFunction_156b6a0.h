// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156b6a0, RefSlot_156b6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefSlot_156b6a0 {
    std::uint8_t* ptr00;
};
static_assert(offsetof(RefSlot_156b6a0, ptr00) == 0x00, "RefSlot_156b6a0::ptr00 offset");

RefSlot_156b6a0* Function156b6a0(RefSlot_156b6a0* a_dst, const RefSlot_156b6a0* a_src);
