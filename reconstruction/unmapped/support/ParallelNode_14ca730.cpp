// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ParallelNode_14ca730::CopyFrom.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14ca730 ParallelNode_14ca730::CopyFrom
// CI hash: 0x14ca730 ?CopyFrom@ParallelNode_14ca730@@QEAAXIPEBU1@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_3_o2.cpp:758
// Adapted bodies: ParallelNode_14ca730::CopyFrom.
#include "ParallelNode_14ca730.h"

#include <cstring>

// Uses the checked copy for both arrays.
void ParallelNode_14ca730::CopyFrom(std::uint32_t a_index, const ParallelNode_14ca730* a_source, std::uint32_t a_sourceIndex, std::uint32_t a_count)
{
    if (a_count != 0) {
        memcpy_s(&keys[a_index], a_count * sizeof(std::uint32_t), &a_source->keys[a_sourceIndex], a_count * sizeof(std::uint32_t));
        memcpy_s(&values[a_index], a_count * sizeof(void*), &a_source->values[a_sourceIndex], a_count * sizeof(void*));
    }
}
