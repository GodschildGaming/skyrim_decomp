// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, the same as this author's unit std/StdAllocator13d09b0.
// StdAllocator14577d0: GUESS(low) STANDIN; the allocator type is unknown
// Entry14575e0: declared in the included Entry14575e0.h, labelled there; the growth step moves the two strings of each element the way Entry14575e0 is moved
#pragma once

#include "../unmapped/support/Entry14575e0.h"

#include <cstddef>
#include <vector>

// The allocator of the vector. The program's one gets memory from the program's own heap functions. Only the growth
// step uses it, and that is declared only, so this view has no members for it.
template <class T>
struct StdAllocator14577d0
{
    using value_type = T;
};

template <>
void std::vector<Entry14575e0, StdAllocator14577d0<Entry14575e0>>::_Reallocate_exactly(std::size_t a_capacity);  // callee at 0x1455f70, declared only
