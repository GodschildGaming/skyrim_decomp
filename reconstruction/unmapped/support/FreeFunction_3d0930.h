// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3d0930, Owner3d0930, FnNonNull3d0930, FnNull3d0930: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner3d0930 {
    std::uint8_t unk00[0x108];
    std::uint8_t sub108;
};
static_assert(offsetof(Owner3d0930, sub108) == 0x108, "");

void FnNonNull3d0930(void* a_sub, const void* a_arg, std::uint32_t a_flag);
void FnNull3d0930(void* a_sub);

void Function3d0930(Owner3d0930* a_owner, const void* a_arg);  // compared: 0x3d0930
