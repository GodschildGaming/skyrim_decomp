// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xec9580 Functionec9580
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_ec9580.h"

// Returns &a_obj->entries28[a_index] for 0x18-byte elements.
Entryec9580* Functionec9580(const Objec9580* a_obj, std::uint32_t a_index)
{
	return a_obj->entries28 + a_index;
}
