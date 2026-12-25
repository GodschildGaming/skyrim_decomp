// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128350, TreeNode_128350, Tree_128350, Iter_128350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode_128350
{
    TreeNode_128350* left00;    // 00
    TreeNode_128350* parent08;  // 08
    TreeNode_128350* right10;   // 10
    std::uint8_t unk18;         // 18
    std::uint8_t isNil19;       // 19
    std::uint64_t key20;        // 20
};
static_assert(offsetof(TreeNode_128350, isNil19) == 0x19, "TreeNode_128350::isNil19 offset");
static_assert(offsetof(TreeNode_128350, key20) == 0x20, "TreeNode_128350::key20 offset");

struct Tree_128350
{
    TreeNode_128350* head00;  // 00
};
static_assert(offsetof(Tree_128350, head00) == 0x00, "Tree_128350::head00 offset");

struct Iter_128350
{
    TreeNode_128350* node00;  // 00
};

Iter_128350* Function128350(const Tree_128350* a_tree, Iter_128350* a_out, const std::uint64_t* a_key);  // compared: 0x128350
