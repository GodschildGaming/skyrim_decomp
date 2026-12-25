// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1476660, Function13d67d0, Owner_1476660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_1476660 {
    std::uint8_t unk00[0x40];
    void* ptr40;
    std::uint8_t unk48[0x10];
    std::uint32_t value58;
};
static_assert(offsetof(Owner_1476660, ptr40) == 0x40, "Owner_1476660::ptr40 offset");
static_assert(offsetof(Owner_1476660, value58) == 0x58, "Owner_1476660::value58 offset");

void Function13d67d0(void* a_ptr, std::uint32_t a_value, void* a_arg);
void Function1476660(const Owner_1476660* a_owner, void* a_arg);
