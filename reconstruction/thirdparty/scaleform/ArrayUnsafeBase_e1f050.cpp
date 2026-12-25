// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_d_f4.cpp:6
// 0xe1f050 ArrayUnsafeBase<std::uint8_t, AllocatorGH_POD<std::uint8_t, 2>>::Resize
// CI hash: 0xe1f050 ?Resize@?$ArrayUnsafeBase@EU?$AllocatorGH_POD@E$01@@@@QEAAX_K0@Z
// Adapted bodies: Resize and the inline helpers in the header (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "ArrayUnsafeBase_e1f050.h"

// Sets the number of elements. A block that is too small is replaced by one with room for a_extraTail more elements;
// the old elements are lost then.
template <class T, class Allocator>
void ArrayUnsafeBase<T, Allocator>::Resize(std::size_t a_size, std::size_t a_extraTail)
{
    Reserve(a_size, a_extraTail);
    Size = a_size;
    Allocator::ConstructArray(Data, a_size);
}

template void ArrayUnsafeBase<std::uint8_t, AllocatorGH_POD<std::uint8_t, 2>>::Resize(std::size_t a_size, std::size_t a_extraTail);
