// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NodeVisitor_21d9c0, NodeState_21d9c0, VisitContext_21d9c0, SceneNode_21d9c0, Visit21e7a0, VisitNode, a_node, a_context, a_value, a_state, a_unk2770, Handle_21d9c0, raw, a_other: GUESS(low) STANDIN
// unk00, state, unk2770, value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class SceneNode_21d9c0;

struct NodeState_21d9c0
{
    std::uint8_t unk00[0x2760];  // 00
};

// Names a reference without keeping it alive.
class Handle_21d9c0
{
public:
    Handle_21d9c0(const Handle_21d9c0& a_other) : raw(a_other.raw) {}

    std::uint32_t raw;  // 00
};

// What every visited node is told.
struct VisitContext_21d9c0
{
    VisitContext_21d9c0(std::uint32_t a_value, NodeState_21d9c0* a_state, Handle_21d9c0 a_unk2770) :
        value(a_value), state(a_state), unk2770(a_unk2770)
    {
    }

    std::uint32_t     value;    // 00
    NodeState_21d9c0* state;    // 08
    Handle_21d9c0     unk2770;  // 10
};

// Goes through a node and everything below it.
void Visit21e7a0(SceneNode_21d9c0* a_node, VisitContext_21d9c0* a_context);  // callee at 0x21e7a0

class NodeVisitor_21d9c0
{
public:
    void VisitNode(SceneNode_21d9c0* a_node, std::uint32_t a_value);

    std::uint8_t     unk00[0x10];  // 0000
    NodeState_21d9c0 state;        // 0010
    Handle_21d9c0    unk2770;      // 2770
};
static_assert(offsetof(NodeVisitor_21d9c0, unk2770) == 0x2770, "unk2770 offset");
