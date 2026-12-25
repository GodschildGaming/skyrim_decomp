// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x6d4b50 Function6d4b50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_6d4b50.h"

// Finds the first non-null entry in ptrs1A8 whose parallel key in keys1C8 equals a_key.
void* Function6d4b50(const Obj6d4b50* a_obj, const void* a_key)
{
	void* result = nullptr;
	for (std::uint32_t i = 0u; i < 4u; ++i) {
		if (result != nullptr) {
			break;
		}
		void* const entry = a_obj->ptrs1A8[i];
		if (entry != nullptr && a_obj->keys1C8[static_cast<std::int32_t>(i)] == a_key) {
			result = entry;
		}
	}
	return result;
}
