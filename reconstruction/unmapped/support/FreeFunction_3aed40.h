// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3aed40, Owner3aed40, unk00, flags20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner3aed40 {
    std::uint8_t unk00[0x20];
    std::uint8_t flags20;
};
static_assert(offsetof(Owner3aed40, flags20) == 0x20, "Owner3aed40::flags20 offset");

void Function3aed40(Owner3aed40* a_self, std::int32_t a_mode);  // compared: 0x3aed40
