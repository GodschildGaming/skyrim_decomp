// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TreeNode_11b1340, TreeRoot_11b1340, Function11b1340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode_11b1340 {
    std::uint8_t unk00[0x28];
    TreeNode_11b1340* parent28;
    TreeNode_11b1340* left30;
    TreeNode_11b1340* right38;
};
static_assert(offsetof(TreeNode_11b1340, parent28) == 0x28, "TreeNode_11b1340::parent28 offset");
static_assert(offsetof(TreeNode_11b1340, left30) == 0x30, "TreeNode_11b1340::left30 offset");
static_assert(offsetof(TreeNode_11b1340, right38) == 0x38, "TreeNode_11b1340::right38 offset");

struct TreeRoot_11b1340 {
    TreeNode_11b1340* root00;
};

void Function11b1340(TreeRoot_11b1340* tree, TreeNode_11b1340* node);
