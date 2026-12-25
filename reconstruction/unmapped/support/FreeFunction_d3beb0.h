// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3beb0, Functiond3ca80, Owner_d3beb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_d3beb0 {
    std::uint8_t unk00[0x08];
    void* ptr08;
};
static_assert(offsetof(Owner_d3beb0, ptr08) == 0x08, "Owner_d3beb0::ptr08 offset");

void Functiond3ca80(Owner_d3beb0* a_owner, std::uint32_t a_zero, void* a_ptr08, std::uint32_t a_flag);
void Functiond3beb0(Owner_d3beb0* a_owner, std::uint8_t a_flag);
