// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after the unit of 0x78b0, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// NodeMap_369ad38, g_nodeMap_369ad38, Clear_113b70, head, count: GUESS(low) STANDIN; the owner and the element type are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../unmapped/support/Owner1150f0_1150f0.h"

// Releases every node of the map except its head node.
void Clear_113b70();

// guess: a red-black tree map. An empty map still owns its head node, which marks the end of the tree.
class NodeMap_369ad38
{
public:
    NodeMap_369ad38() : head(nullptr), count(0) { head = Owner1150f0::Function1150f0(); }
    ~NodeMap_369ad38()
    {
        Clear_113b70();
        delete head;
    }

    Node1150f0* head;      // 00
    std::uint64_t count;  // 08
};
static_assert(offsetof(NodeMap_369ad38, count) == 0x8, "NodeMap_369ad38::count offset");

// The merged accessors of this map return the address of its first member as Global369ad38::unk.
extern NodeMap_369ad38 g_nodeMap_369ad38;
