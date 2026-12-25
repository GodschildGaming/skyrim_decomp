// Source exposure: binary-analysis (the pinned image listing).
// Code origin: EmplaceReallocate and the accessors follow VectorGrowth1361d0 (reconstruction/std/VectorGrowth1361d0.h), here for a vector of floats.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: EmplaceReallocate, First, Last and End, from reconstruction/std/VectorGrowth1361d0.h.
// VectorGrowth43dc30, EmplaceReallocate, First, Last, End, first, last, end, a_where, a_value: STANDIN GUESS(low); the three pointers of a standard vector of floats and its grow-and-insert step
// Function10ec50, Function43e210, a_size: GUESS(low) STANDIN; named by address, the first allocates and the second reports a vector that is too long
// myFirst, myLast, myEnd, oldVec, newVec, bytes, maxSize, newCapacity, newSize, oldCapacity, oldSize, whereOff: GUESS(low); after the names of the standard vector
// uninitialized_copy, allocator, deallocate: OBSERVED; the C++ standard library
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void* Function10ec50(std::size_t a_size);
[[noreturn]] void Function43e210();

class VectorGrowth43dc30
{
public:
    float* EmplaceReallocate(float* a_where, const float& a_value);  // compared: 0x43dc30

    // The start of the storage.
    float*& First() { return first; }

    // The end of the elements.
    float*& Last() { return last; }

    // The end of the storage.
    float*& End() { return end; }

    float* first;  // 00
    float* last;   // 08
    float* end;    // 10
};
static_assert(sizeof(VectorGrowth43dc30) == 0x18, "VectorGrowth43dc30 size");
