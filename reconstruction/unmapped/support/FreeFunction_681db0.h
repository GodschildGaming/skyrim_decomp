// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function681db0, Function6f52d0, Owner_681db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_681db0 {
    std::uint8_t unk00[0xf8];
    void* target_f8;
};
static_assert(offsetof(Owner_681db0, target_f8) == 0xf8, "Owner_681db0::target_f8 offset");

void Function6f52d0(void* a_target, Owner_681db0* a_owner, std::uint32_t a_value);
void Function681db0(Owner_681db0* a_owner, std::uint32_t a_value);
