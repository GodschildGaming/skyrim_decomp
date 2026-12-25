// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione425f0, HelperE42610, Obje425f0, a_obj, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje425f0
{
    void* target00;       // 00
    std::uint64_t val08;  // 08
};
static_assert(offsetof(Obje425f0, val08) == 0x8, "val08 offset");

void HelperE42610(void* a_target, std::uint64_t a_index, void* a_arg);

void Functione425f0(const Obje425f0* a_obj, void* a_arg);  // compared: 0xe425f0
