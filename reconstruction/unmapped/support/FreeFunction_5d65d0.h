// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5d65d0, Item5d65d0, Arg5d65d0, FnFind5d65d0, FnReset5d65d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item5d65d0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Item5d65d0, kind1A) == 0x1A, "");

struct Arg5d65d0 {
    Item5d65d0* item00;
    void* const* keyPtr08;
};
static_assert(offsetof(Arg5d65d0, item00) == 0x0, "");
static_assert(offsetof(Arg5d65d0, keyPtr08) == 0x8, "");

void* FnFind5d65d0(Item5d65d0* a_item, void* a_key);
void FnReset5d65d0(void* a_found, std::uint32_t a_flag);

std::uint32_t Function5d65d0(void* a_unused, const Arg5d65d0* a_arg);  // compared: 0x5d65d0
