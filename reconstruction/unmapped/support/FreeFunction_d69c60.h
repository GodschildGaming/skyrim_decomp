// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond69c60, Functiond6a0a0, Owner_d69c60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_d69c60 {
    std::uint8_t unk00[0x08];
    void* ptr08;
};
static_assert(offsetof(Owner_d69c60, ptr08) == 0x08, "Owner_d69c60::ptr08 offset");

void Functiond6a0a0(Owner_d69c60* a_owner, std::uint32_t a_flag, void* a_ptr08, void* a_arg);
void Functiond69c60(Owner_d69c60* a_owner, void* a_arg);
