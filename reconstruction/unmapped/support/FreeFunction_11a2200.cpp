// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a2200 Function11a2200
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a2200.h"

// Returns &a_item->field24 when both pointers are non-null, otherwise null.
void* Function11a2200(const void* a_obj, Item11a2200* a_item)
{
	if (a_obj != nullptr && a_item != nullptr) {
		return &a_item->field24;
	}
	return nullptr;
}
