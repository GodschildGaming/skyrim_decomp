// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x21d9c0 NodeVisitor_21d9c0::VisitNode
// CI hash: 0x21d9c0 ?VisitNode@NodeVisitor_21d9c0@@QEAAXPEAVSceneNode_21d9c0@@I@Z
// Adapted bodies: none.
#include "NodeVisitor_21d9c0.h"

// Starts the walk at a node with this visitor's state.
void NodeVisitor_21d9c0::VisitNode(SceneNode_21d9c0* a_node, std::uint32_t a_value)
{
    VisitContext_21d9c0 context(a_value, &state, unk2770);
    Visit21e7a0(a_node, &context);
}
