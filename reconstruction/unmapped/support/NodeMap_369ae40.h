// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after the unit of 0x78b0, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// NodeMap_369ae40, g_nodeMap_369ae40, Clear_124040, head, count: GUESS(low) STANDIN; the owner and the element type are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../unmapped/support/Owner124e50_124e50.h"

// Releases every node of the map except its head node.
void Clear_124040();

// guess: a red-black tree map. An empty map still owns its head node, which marks the end of the tree.
class NodeMap_369ae40
{
public:
    NodeMap_369ae40() : head(nullptr), count(0) { head = Owner124e50::Function124e50(); }
    ~NodeMap_369ae40()
    {
        Clear_124040();
        delete head;
    }

    Node124e50* head;      // 00
    std::uint64_t count;  // 08
};
static_assert(offsetof(NodeMap_369ae40, count) == 0x8, "NodeMap_369ae40::count offset");

// The merged accessors of this map return the address of its first member as Global369ae40::unk.
extern NodeMap_369ae40 g_nodeMap_369ae40;
