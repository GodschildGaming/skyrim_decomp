// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function152d9b0, Function14ec0a0, Obj152d9b0, slots88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj152d9b0
{
    std::uint8_t unk00[0x88];
    void* slots88[1];
};
static_assert(offsetof(Obj152d9b0, slots88) == 0x88, "Obj152d9b0::slots88 offset");

void Function14ec0a0(void* a_target, bool a_flag, void** a_slot, std::uint32_t a_zero);
void Function152d9b0(Obj152d9b0* a_obj, std::uint32_t a_index, void* a_target);
