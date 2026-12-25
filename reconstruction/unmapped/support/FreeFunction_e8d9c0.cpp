// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe8d9c0 Functione8d9c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e8d9c0.h"

// Returns data40[a_index] != 0 when a_index < count48, otherwise a_index != 0.
bool Functione8d9c0(const Obje8d9c0* a_obj, std::uint32_t a_index)
{
	if (a_index < a_obj->count48) {
		return a_obj->data40[a_index];
	}
	return a_index != 0u;
}
