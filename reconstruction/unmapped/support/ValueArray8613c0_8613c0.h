// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ValueArray8613c0, ValueArray8613c0::Insert, Pair8613c0, Pair8613c0::unk00, Pair8613c0::unk04, Handle8613c0, Handle8613c0::value, a_rhs, a_index, a_value: GUESS(low); the storage, the count and the functor come from the merged unit leaves/ArrayInsert_01.h
#pragma once

#include <cstdint>

#include "leaves/ArrayInsert_01.h"

// The number that names an object; it has its own assignment.
struct Handle8613c0
{
    Handle8613c0& operator=(const Handle8613c0& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

struct Pair8613c0
{
    Handle8613c0 unk00;  // 00
    float        unk04;  // 04
};
static_assert(sizeof(Pair8613c0) == 0x08, "the element size the insert passes on");

// An array in the scratch heap.
class ValueArray8613c0 : public ArrayInsert_01_ns::ScrapStorage<Pair8613c0>, public ArrayInsert_01_ns::ArrayBase
{
public:
    bool Insert(std::uint32_t a_index, const Pair8613c0& a_value);  // compared: 0x8613c0
};
