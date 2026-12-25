// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TreeNodeInsert_61b730::MakeRoom.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x61b730 TreeNodeInsert_61b730::MakeRoom
// CI hash: 0x61b730 ?MakeRoom@TreeNodeInsert_61b730@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_1_o2.cpp:460
// Adapted bodies: TreeNodeInsert_61b730::MakeRoom.
#include "TreeNodeInsert_61b730.h"

#include <cstring>

// Shifts both arrays by one place; the caller fills the gap.
void TreeNodeInsert_61b730::MakeRoom(std::uint32_t a_position, std::uint32_t a_count)
{
    const std::uint32_t moved = a_count - a_position;
    if (moved == 0) {
        return;
    }
    memmove_s(&entries[a_position] + 1, moved * sizeof(NodeEntry_61b730), &entries[a_position], moved * sizeof(NodeEntry_61b730));
    void** const child = children + a_position + 1;
    void** const target = children + a_position + 2;
    memmove_s(target, moved * sizeof(void*), child, moved * sizeof(void*));
}
