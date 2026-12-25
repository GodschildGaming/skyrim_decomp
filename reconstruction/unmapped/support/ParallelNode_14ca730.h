// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ParallelNode_14ca730::CopyFrom, ParallelNode_14ca730: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// keys, unk20, values, a_index, a_source, a_sourceIndex, a_count: GUESS(low); copies keys and values between two nodes
#pragma once

#include <cstddef>
#include <cstdint>


// Partial view of ParallelNode_14ca730: the first of its numbers and the first of its pointers.
struct ParallelNode_14ca730
{
    // Copies a run of numbers and the pointers at the same places from another node.
    void CopyFrom(std::uint32_t a_index, const ParallelNode_14ca730* a_source, std::uint32_t a_sourceIndex, std::uint32_t a_count);

    std::uint32_t keys[8];    // 00
    std::uint64_t unk20;      // 20
    void*         values[8];  // 28
};
