// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13cdc0, Vec_13cdc0, Elem_13cdc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_13cdc0 {
    std::uint8_t unk00[0x58];
};
static_assert(sizeof(Elem_13cdc0) == 0x58, "Elem_13cdc0 size");

struct Vec_13cdc0 {
    Elem_13cdc0* first00;
    Elem_13cdc0* last08;
    Elem_13cdc0* end10;
};
static_assert(offsetof(Vec_13cdc0, end10) == 0x10, "Vec_13cdc0::end10 offset");

std::size_t Function13cdc0(const Vec_13cdc0* a_vec, std::size_t a_new_size);
