// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2580e0 Function2580e0
// Adapted bodies: none
#include "FreeFunction_2580e0.h"

// Returns true when a_target equals a_node, or recurses through next40 when requested.
bool Function2580e0(const Node2580e0* a_node, const Node2580e0* a_target, bool a_recurse)
{
    if (a_target == nullptr) {
        return false;
    }
    if (a_node == a_target) {
        return true;
    }
    if (!a_recurse) {
        return false;
    }
    return FindChild258c00(a_node->next40, a_target, true, 0u);
}
