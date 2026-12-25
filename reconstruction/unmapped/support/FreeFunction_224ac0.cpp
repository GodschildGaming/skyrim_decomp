// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x224ac0 Function224ac0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_224ac0.h"

// Returns null if a_node is null, a_node itself if type1A is 0x3C, or delegates to Helper30e8d0.
Node224ac0* Function224ac0(Node224ac0* a_node)
{
	if (a_node == nullptr) {
		return nullptr;
	}
	if (a_node->type1A == 0x3Cu) {
		return a_node;
	}
	return Helper30e8d0(a_node);
}
