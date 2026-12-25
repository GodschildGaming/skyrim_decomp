// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function52d240, Function1a2610, Holder_52d240, gDefault_52d240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Holder_52d240 {
    std::uint8_t unk00[0xa8];
    void* value_a8;
};
static_assert(offsetof(Holder_52d240, value_a8) == 0xa8, "Holder_52d240::value_a8 offset");

extern void* gDefault_52d240;

void* Function1a2610(void* a_arg);
void* Function52d240(const Holder_52d240* a_holder);
