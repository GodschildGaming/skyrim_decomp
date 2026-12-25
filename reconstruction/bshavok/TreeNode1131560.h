// Source exposure: mixed (community declarations through FreeFunction_11234f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4_11234f0: from bshavok/FreeFunction_11234f0.h, labelled there
// TreeNode1131560, TreeNode1131560::operator=, Index, ChildPair, a_other: GUESS(low) STANDIN; named after the address, that this is a node of the bounding box tree next to it in the image is a guess
// low, high, children, first, second, value, unk28, unkAfter28: GUESS(low); offsets and widths from the image, purposes are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11234f0.h"

// Presumably a node of a bounding box tree whose nodes are numbered with Index: a box, then either the numbers of the
// two child nodes or a stored value, then two more numbers.
template <class Index>
struct TreeNode1131560
{
    // The numbers of the two child nodes.
    struct ChildPair
    {
        Index first;
        Index second;
    };

    TreeNode1131560& operator=(const TreeNode1131560& a_other);

    hkVector4_11234f0 low;   // 00
    hkVector4_11234f0 high;  // 10
    union
    {
        ChildPair     children;  // 20
        std::uint64_t value;     // 20
    };
    Index unk28;       // 28
    Index unkAfter28;  // 2A or 2C, right after unk28
};
static_assert(sizeof(TreeNode1131560<std::uint16_t>) == 0x30, "the 16-bit node size");
static_assert(offsetof(TreeNode1131560<std::uint16_t>, unkAfter28) == 0x2A, "the last number of the 16-bit node");
static_assert(sizeof(TreeNode1131560<std::uint32_t>) == 0x30, "the 32-bit node size");
static_assert(offsetof(TreeNode1131560<std::uint32_t>, unkAfter28) == 0x2C, "the last number of the 32-bit node");
