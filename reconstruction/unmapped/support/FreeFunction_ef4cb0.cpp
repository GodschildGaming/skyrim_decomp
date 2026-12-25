// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef4cb0 Functionef4cb0
// Adapted bodies: none
#include "FreeFunction_ef4cb0.h"

// Computes the effective child entry count for a tree node by adding node data count and subtracting populated children.
std::uint32_t Functionef4cb0(const TreeHost_ef4cb0* a_host, std::int32_t a_index)
{
    const TreeNode_ef4cb0* const nodes = a_host->nodes130;
    const TreeNode_ef4cb0& node = nodes[a_index];
    std::uint32_t count = node.baseCount6C;
    if (node.data70) {
        count += node.data70->extra124;
        for (std::int32_t child = node.firstChild6A; child >= 0; child = nodes[child].nextSibling6E) {
            if (nodes[child].data70) {
                --count;
            }
        }
    }
    return count;
}
