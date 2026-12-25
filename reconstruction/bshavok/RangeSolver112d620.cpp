// Source exposure: mixed (the pinned image listing; one name of the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x112d620 RangeSolver112d620::AdjustLimits
// CI hash: 0x112d620 ?AdjustLimits@RangeSolver112d620@@QEAAXPEBURangeInput112d620@@PEBURange112d620@@PEAU3@@Z
// Adapted bodies: none
#include "RangeSolver112d620.h"

// True when the previous size reached the limit and the current one no longer does.
static inline bool CrossesLimit(const Range112d620* a_previous, const Range112d620* a_current, std::uint32_t a_limit)
{
    return a_current->size38 < a_limit && a_previous->size38 >= a_limit;
}

// Keeps the previous start, unless the size fell below one of three limits after a long enough stretch:
// then the range starts at the input's position.
void RangeSolver112d620::AdjustLimits(const RangeInput112d620* a_input, const Range112d620* a_previous, Range112d620* a_current)
{
    a_current->start34 = a_previous->start34;
    const std::uint32_t length = a_current->size38 - a_previous->start34 + a_input->position28;
    if (length < 0x20 || (a_current->size38 <= 2 && length < 0x100)) {
        return;
    }
    if (CrossesLimit(a_previous, a_current, 0x20) || CrossesLimit(a_previous, a_current, 0x100) ||
        CrossesLimit(a_previous, a_current, 0x10000)) {
        a_current->start34 = a_input->position28;
    }
}
