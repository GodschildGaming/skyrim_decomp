// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function516700, Function518c90, Obj516700, target10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj516700
{
    std::uint8_t unk00[0x10];
    void* target10;
};
static_assert(offsetof(Obj516700, target10) == 0x10, "Obj516700::target10 offset");

void* Function518c90(void* a_target, void* a_arg1, std::uint32_t a_value);
void* Function516700(const Obj516700* a_obj, void* a_arg1, const std::uint32_t* a_valuePtr);
