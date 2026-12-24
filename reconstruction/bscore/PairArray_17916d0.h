// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the array type comes from PairArray_58eb10.h
// SPDX-License-Identifier: CC0-1.0
// Element17916d0, Element17917d0, Element17a4d30, Array17916d0, Array17917d0, Array17a4d30, first, second, unk10, unk20, unk28: GUESS(low); only the sizes and the destroyed parts are known
#pragma once

#include <cstdint>

#include "PairArray_58eb10.h"

// Two destroyed parts with eight bytes after each.
struct Element17916d0
{
    Part10d6a0 first;     // 00
    std::uint64_t unk10;  // 10
    Part10d6a0 second;    // 18
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Element17916d0) == 0x30, "the step between two elements");
using Array17916d0 = PairArray<Element17916d0>;

// One destroyed part and sixteen bytes of unknown use.
struct Element17917d0
{
    Part10d6a0 first;        // 00
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(Element17917d0) == 0x20, "the step between two elements");
using Array17917d0 = PairArray<Element17917d0>;

// Two destroyed parts side by side and sixteen bytes of unknown use.
struct Element17a4d30
{
    Part10d6a0 first;        // 00
    Part10d6a0 second;       // 10
    std::uint64_t unk20[2];  // 20
};
static_assert(sizeof(Element17a4d30) == 0x30, "the step between two elements");
using Array17a4d30 = PairArray<Element17a4d30>;
