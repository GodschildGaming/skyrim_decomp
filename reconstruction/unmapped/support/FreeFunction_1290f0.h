// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1290f0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode1290f0
{
	TreeNode1290f0* left00;
	TreeNode1290f0* parent08;
	TreeNode1290f0* right10;
	std::uint8_t    unk18;
	std::uint8_t    isNil19;
	std::uint8_t    unk1A[0x06];
	std::uint64_t   key20;
};
static_assert(offsetof(TreeNode1290f0, left00) == 0x00, "TreeNode1290f0::left00 offset");
static_assert(offsetof(TreeNode1290f0, parent08) == 0x08, "TreeNode1290f0::parent08 offset");
static_assert(offsetof(TreeNode1290f0, right10) == 0x10, "TreeNode1290f0::right10 offset");
static_assert(offsetof(TreeNode1290f0, isNil19) == 0x19, "TreeNode1290f0::isNil19 offset");
static_assert(offsetof(TreeNode1290f0, key20) == 0x20, "TreeNode1290f0::key20 offset");

struct Tree1290f0
{
	TreeNode1290f0* head00;
};
static_assert(offsetof(Tree1290f0, head00) == 0x00, "Tree1290f0::head00 offset");

TreeNode1290f0* Function1290f0(const Tree1290f0* a_tree, const std::uint64_t* a_key);
