// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TreeNodeInsert_61b730::MakeRoom, TreeNodeInsert_61b730, NodeEntry_61b730: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// entries, children, count, key, value, unk0C, a_position, a_count: GUESS(low); a tree node with four entries and five children
#pragma once

#include <cstddef>
#include <cstdint>


// One key of the node with its value.
struct NodeEntry_61b730
{
    std::uint64_t key;    // 00
    std::uint32_t value;  // 08
    std::uint32_t unk0C;  // 0C
};

// A node of a search tree.
struct TreeNodeInsert_61b730
{
    // Moves the entries from a position on, and the children to their right, up by one place.
    void MakeRoom(std::uint32_t a_position, std::uint32_t a_count);

    NodeEntry_61b730 entries[4];   // 00
    void*            children[5];  // 40
    std::uint32_t    count;        // 68
};
static_assert(sizeof(TreeNodeInsert_61b730) == 0x70, "TreeNodeInsert_61b730 size");
