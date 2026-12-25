// Source exposure: mixed (the pinned image listing; one name of the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RangeSolver112d620, RangeInput112d620, Range112d620: GUESS(low) STANDIN
// AdjustLimits: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the accepted bshavok/E07510Solver_112c260.h declares it on its solver class, which is probably this one
// CrossesLimit, position28, start34, size38, a_input, a_previous, a_current, a_limit: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RangeInput112d620
{
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t position28;  // 28
};

struct Range112d620
{
    std::uint8_t unk00[0x34];  // 00
    std::uint32_t start34;     // 34
    std::uint32_t size38;      // 38
};
static_assert(offsetof(Range112d620, start34) == 0x34, "range start offset");

class RangeSolver112d620
{
public:
    void AdjustLimits(const RangeInput112d620* a_input, const Range112d620* a_previous, Range112d620* a_current);  // compared: 0x112d620
};
