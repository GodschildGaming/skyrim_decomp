// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeMap_369ad10, g_nodeMap_369ad10, Clear_110680, head, count: GUESS(low) STANDIN; the owner and the element type are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../unmapped/support/Owner111580_111580.h"

// Releases every node of the map except its head node.
void Clear_110680();

// guess: a red-black tree map. An empty map still owns its head node, which marks the end of the tree.
class NodeMap_369ad10
{
public:
    NodeMap_369ad10() : head(nullptr), count(0) { head = Owner111580::Function111580(); }
    ~NodeMap_369ad10()
    {
        Clear_110680();
        delete head;
    }

    Node111580* head;      // 00
    std::uint64_t count;  // 08
};
static_assert(offsetof(NodeMap_369ad10, count) == 0x8, "NodeMap_369ad10::count offset");

// The merged accessors of this map return the address of its first member as Global369ad10::unk.
extern NodeMap_369ad10 g_nodeMap_369ad10;
