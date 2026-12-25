// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_7_o2.cpp:1028
// 0xecca80 PageBasics::ShiftRight
// CI hash: 0xecca80 ?ShiftRight@PageBasics@@SAXPEAUInteriorNode@1@II@Z
// Adapted bodies: follows the cited ShiftRight of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PageBasics_ecca80.h"

#include <string.h>

// The first child stays, because it lies in front of every key.
void PageBasics::ShiftRight(InteriorNode* a_node, std::uint32_t a_pos, std::uint32_t a_end)
{
    std::uint32_t count = a_end - a_pos;
    if (count)
    {
        std::uint32_t keyBytes = count * sizeof(PageKeyecca80);
        std::uint32_t childBytes = count * sizeof(std::uint64_t);
        memmove_s(a_node->KeyA + a_pos + 1, keyBytes, a_node->KeyA + a_pos, keyBytes);
        memmove_s(a_node->ChildPageA + a_pos + 2, childBytes, a_node->ChildPageA + a_pos + 1, childBytes);
    }
}
