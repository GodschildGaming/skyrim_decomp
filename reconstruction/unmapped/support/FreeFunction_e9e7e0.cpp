// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe9e7e0 Functione9e7e0
// Adapted bodies: none.

#include "FreeFunction_e9e7e0.h"

// Searches a tree node and its left/right subtrees for a_key.
static inline TreeNode_e9e7e0* FindNode_e9e7e0(TreeNode_e9e7e0* a_root, void* a_key)
{
    if (!a_root) {
        return nullptr;
    }
    if (a_root->value00 == a_key) {
        return a_root;
    }
    TreeNode_e9e7e0* found = FindInTree_e9e7e0(a_root->left18, a_key);
    if (!found) {
        found = FindInTree_e9e7e0(a_root->right20, a_key);
    }
    return found;
}

// Processes a sub-manager's intrusive list, moving entries matching a_key to the front.
static inline void ProcessSubMgr_e9e7e0(SubMgr_e9e7e0* a_subMgr, void* a_key)
{
    ListNode_e9e7e0* cur = a_subMgr->sentinel48.next08;
    ListNode_e9e7e0* sentinel = &a_subMgr->sentinel48;
    while (cur != sentinel) {
        TreeNode_e9e7e0* root = cur->root10;
        ListNode_e9e7e0* next = cur->next08;
        if (FindNode_e9e7e0(root, a_key)) {
            OnMatch_e9e7e0(a_subMgr, cur);
            cur->prev00->next08 = cur->next08;
            cur->next08->prev00 = cur->prev00;
            cur->next08 = sentinel->next08;
            cur->prev00 = sentinel;
            sentinel->next08->prev00 = cur;
            sentinel->next08 = cur;
        }
        cur = next;
    }
}

// Traverses the intrusive list in subMgrA88, notifying and moving any node whose tree contains a_key to the front.
void Functione9e7e0(Manager_e9e7e0* a_mgr, void* a_key)
{
    // NOTE: original dereferences a_mgr and intrusive list links without null checks.
    ProcessSubMgr_e9e7e0(&a_mgr->subMgrA88, a_key);
}
