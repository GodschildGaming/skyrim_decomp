// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4044e0 Function4044e0
// Adapted bodies: none
#include "FreeFunction_4044e0.h"

// Resolve the material identifier from the node's material holder, terrain lookup, or fallback query.
std::uint32_t Function4044e0(QueryContext_4044e0* ctx, void* pos)
{
    TreeNode_4044e0* node = &ctx->node20;
    MaterialHolder_4044e0* holder = node->holder00;
    if (holder && holder->rec10)
    {
        return holder->rec10->materialId20;
    }

    TreeNode_4044e0* root = node;
    for (TreeNode_4044e0* next = root->parent18; next; next = next->parent18)
    {
        root = next;
    }

    if ((root->flags2C & 0x7Fu) == 0x11u)
    {
        return GetLandMaterial_4044e0(gWorld_4044e0, pos);
    }

    return GetDefaultMaterial_4044e0(node, pos);
}
