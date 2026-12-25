// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IdTree_14ca5b0::Contains, IdTree_14ca5b0, IdTreeNode_14ca5b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// keys, children, count, unk00, unk08, root, a_key: GUESS(low); a search tree of numbers with up to eight in a node
#pragma once

#include <cstdint>


// A node: sorted numbers and the children between them.
struct IdTreeNode_14ca5b0
{
    std::uint32_t       keys[8];      // 00
    IdTreeNode_14ca5b0* children[9];  // 20
    std::uint32_t       count;        // 68
};

// The tree.
struct IdTree_14ca5b0
{
    bool Contains(const std::uint32_t& a_key) const;

    std::uint64_t       unk00;  // 00
    std::uint64_t       unk08;  // 08
    IdTreeNode_14ca5b0* root;   // 10
};
