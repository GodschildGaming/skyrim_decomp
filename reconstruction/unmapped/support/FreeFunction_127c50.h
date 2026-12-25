// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127c50, SubData_127c50, Entry_127c50, TreeNode_127c50, TreeIter_127c50, Container_127c50, g_limit_127c50, Release_15d4d00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubData_127c50 {
    std::uint64_t unk00;
};
static_assert(sizeof(SubData_127c50) == 0x08, "SubData_127c50 size mismatch");

struct Entry_127c50 {
    std::uint8_t unk00[0x0C];
    std::uint8_t flag0C;
    SubData_127c50 sub10;
    std::uint32_t state;
    std::uint64_t timestamp;
};
static_assert(offsetof(Entry_127c50, flag0C) == 0x0C, "Entry_127c50::flag0C offset mismatch");
static_assert(offsetof(Entry_127c50, sub10) == 0x10, "Entry_127c50::sub10 offset mismatch");
static_assert(offsetof(Entry_127c50, state) == 0x18, "Entry_127c50::state offset mismatch");
static_assert(offsetof(Entry_127c50, timestamp) == 0x20, "Entry_127c50::timestamp offset mismatch");

struct TreeNode_127c50 {
    TreeNode_127c50* left;
    TreeNode_127c50* parent;
    TreeNode_127c50* right;
    std::uint8_t color;
    std::uint8_t isNil;
    std::uint8_t unk1A[0x0E];
    Entry_127c50* value;
};
static_assert(offsetof(TreeNode_127c50, left) == 0x00, "TreeNode_127c50::left offset mismatch");
static_assert(offsetof(TreeNode_127c50, parent) == 0x08, "TreeNode_127c50::parent offset mismatch");
static_assert(offsetof(TreeNode_127c50, right) == 0x10, "TreeNode_127c50::right offset mismatch");
static_assert(offsetof(TreeNode_127c50, isNil) == 0x19, "TreeNode_127c50::isNil offset mismatch");
static_assert(offsetof(TreeNode_127c50, value) == 0x28, "TreeNode_127c50::value offset mismatch");

struct TreeIter_127c50 {
    TreeNode_127c50* ptr;

    // Compares two red-black tree iterators for inequality.
    bool operator!=(const TreeIter_127c50& other) const
    {
        return ptr != other.ptr;
    }

    // Advances the red-black tree iterator to the next node in-order.
    TreeIter_127c50& operator++()
    {
        if (ptr->right->isNil != 0) {
            TreeNode_127c50* parent = ptr->parent;
            while (parent->isNil == 0 && ptr == parent->right) {
                ptr = parent;
                parent = parent->parent;
            }
            ptr = parent;
        } else {
            ptr = ptr->right;
            while (ptr->left->isNil == 0) {
                ptr = ptr->left;
            }
        }
        return *this;
    }
};

struct Container_127c50 {
    TreeNode_127c50* treeHead;
    std::uint8_t unk08[0x0C];
    std::uint32_t activeCount;

    // Returns an iterator to the leftmost node in the tree.
    TreeIter_127c50 Begin() const
    {
        return TreeIter_127c50{treeHead->left};
    }

    // Returns the sentinel end iterator for the tree.
    TreeIter_127c50 End() const
    {
        return TreeIter_127c50{treeHead};
    }
};
static_assert(offsetof(Container_127c50, treeHead) == 0x00, "Container_127c50::treeHead offset mismatch");
static_assert(offsetof(Container_127c50, activeCount) == 0x14, "Container_127c50::activeCount offset mismatch");

extern std::uint64_t g_limit_127c50;

void Release_15d4d00(SubData_127c50* sub);
void Function127c50(Container_127c50* self);
