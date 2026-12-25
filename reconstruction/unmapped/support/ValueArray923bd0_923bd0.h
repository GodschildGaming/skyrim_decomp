// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ValueArray923bd0, ValueArray923bd0::Insert, Pair923bd0, Pair923bd0::unk00, Pair923bd0::unk04, a_index, a_value: GUESS(low); the storage, the count and the functor come from the merged unit leaves/ArrayInsert_01.h
#pragma once

#include <cstdint>

#include "leaves/ArrayInsert_01.h"

struct Pair923bd0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Pair923bd0) == 0x08, "the element size the insert passes on");

// An array in the scratch heap.
class ValueArray923bd0 : public ArrayInsert_01_ns::ScrapStorage<Pair923bd0>, public ArrayInsert_01_ns::ArrayBase
{
public:
    bool Insert(std::uint32_t a_index, const Pair923bd0& a_value);  // compared: 0x923bd0
};
