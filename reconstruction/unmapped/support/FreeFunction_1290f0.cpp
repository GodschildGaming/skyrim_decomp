// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1290f0 Function1290f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1290f0.h"

// Performs a lower-bound search for *a_key in the red-black tree.
TreeNode1290f0* Function1290f0(const Tree1290f0* a_tree, const std::uint64_t* a_key)
{
	TreeNode1290f0* result = a_tree->head00;
	TreeNode1290f0* node = result->parent08;
	while (node->isNil19 == 0u) {
		if (node->key20 < *a_key) {
			node = node->right10;
		} else {
			result = node;
			node = node->left00;
		}
	}
	return result;
}
