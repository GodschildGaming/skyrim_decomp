// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf79740 Functionf79740
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_f79740.h"

// Returns value40 when a_flag is zero, otherwise kFallbackf79740.
float Functionf79740(const Objf79740* a_obj, std::uint16_t a_flag)
{
	if (a_flag != 0u) {
		return kFallbackf79740;
	}
	return a_obj->value40;
}
