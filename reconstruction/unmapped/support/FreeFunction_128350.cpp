// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128350 Function128350
// Adapted bodies: none
#include "FreeFunction_128350.h"

// Looks up a_key in the ordered tree and stores the matching or sentinel iterator in a_out.
Iter_128350* Function128350(const Tree_128350* a_tree, Iter_128350* a_out, const std::uint64_t* a_key)
{
    TreeNode_128350* head = a_tree->head00;
    TreeNode_128350* result = head;
    TreeNode_128350* cur = head->parent08;
    while (!cur->isNil19)
    {
        if (cur->key20 < *a_key)
        {
            cur = cur->right10;
        }
        else
        {
            result = cur;
            cur = cur->left00;
        }
    }
    if (result == head || *a_key < result->key20)
    {
        a_out->node00 = head;
        return a_out;
    }
    a_out->node00 = result;
    return a_out;
}
