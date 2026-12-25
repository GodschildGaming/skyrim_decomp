// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9e7e0, TreeNode_e9e7e0, ListNode_e9e7e0, SubMgr_e9e7e0, Manager_e9e7e0, FindInTree_e9e7e0, FindNode_e9e7e0, ProcessSubMgr_e9e7e0, OnMatch_e9e7e0, value00, left18, right20, prev00, next08, root10, sentinel48, subMgrA88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode_e9e7e0 {
    void* value00;
    std::uint8_t unk08[0x10];
    TreeNode_e9e7e0* left18;
    TreeNode_e9e7e0* right20;
};

static_assert(offsetof(TreeNode_e9e7e0, value00) == 0x00, "");
static_assert(offsetof(TreeNode_e9e7e0, left18) == 0x18, "");
static_assert(offsetof(TreeNode_e9e7e0, right20) == 0x20, "");

struct ListNode_e9e7e0 {
    ListNode_e9e7e0* prev00;
    ListNode_e9e7e0* next08;
    TreeNode_e9e7e0* root10;
};

static_assert(offsetof(ListNode_e9e7e0, prev00) == 0x00, "");
static_assert(offsetof(ListNode_e9e7e0, next08) == 0x08, "");
static_assert(offsetof(ListNode_e9e7e0, root10) == 0x10, "");

struct SubMgr_e9e7e0 {
    std::uint8_t unk00[0x48];
    ListNode_e9e7e0 sentinel48;
};

static_assert(offsetof(SubMgr_e9e7e0, sentinel48) == 0x48, "");

struct Manager_e9e7e0 {
    std::uint8_t unk00[0xA88];
    SubMgr_e9e7e0 subMgrA88;
};

static_assert(offsetof(Manager_e9e7e0, subMgrA88) == 0xA88, "");

TreeNode_e9e7e0* FindInTree_e9e7e0(TreeNode_e9e7e0* a_node, void* a_key);
void OnMatch_e9e7e0(SubMgr_e9e7e0* a_subMgr, ListNode_e9e7e0* a_node);

void Functione9e7e0(Manager_e9e7e0* a_mgr, void* a_key);
