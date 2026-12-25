// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond94ab0, Functiond94980, Pair_d94ab0, first00, second08, a_pair, a_arg: GUESS(low)
#pragma once

#include <cstddef>

struct Pair_d94ab0
{
    void* first00;
    void* second08;
};
static_assert(offsetof(Pair_d94ab0, first00) == 0x00, "first00 offset");
static_assert(offsetof(Pair_d94ab0, second08) == 0x08, "second08 offset");

void Functiond94980(void* a_first, void* a_second, void* a_arg);
void Functiond94ab0(const Pair_d94ab0* a_pair, void* a_arg);  // compared: 0xd94ab0
