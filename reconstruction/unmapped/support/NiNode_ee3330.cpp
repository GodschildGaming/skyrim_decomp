// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee3330 NiNode::dtor_deleting
// CI hash: 0xee3330 ??_GNiNode@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiNode_ee3330.h"
#include <intrin.h>

// Detach every child before releasing any of the node's references.
NiNode::~NiNode()
{
    for (unsigned i = 0; i < children.size; ++i) {
        if (auto* child = children.slots[i].child) {
            child->parent = nullptr;
            child->parentIndex = 0xffffffffu;
        }
    }

    for (std::uint16_t i = 0; i < children.size; ++i) {
        auto& slot = children.slots[i];
        if (auto* child = slot.child) {
            slot.child = nullptr;
// Only the last owner destroys the shared child.
            const long remaining = _InterlockedDecrement(&child->references);
            if (remaining == 0) {
                child->destroy();
            }
        }
    }
    children.size = 0;
    children.occupied = 0;
}
