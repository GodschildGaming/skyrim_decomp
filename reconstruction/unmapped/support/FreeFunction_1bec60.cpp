// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1bec60 Function1bec60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1bec60.h"

// Counts nodes with non-null item00 in the linked list starting at headD60.
std::uint32_t Function1bec60(const Obj1bec60* a_obj)
{
	std::uint32_t         count = 0u;
	const ListNode1bec60* node = &a_obj->headD60;
	while (node != nullptr) {
		if (node->item00 != nullptr) {
			++count;
		}
		node = node->next08;
	}
	return count;
}
