// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe70710 Functione70710
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e70710.h"

// Stores a_value into both a_obj->value40 and a_obj->sub58->valueE88.
void Functione70710(Obje70710* a_obj, std::uint32_t a_value)
{
	// NOTE: original dereferences a_obj and sub58 without null checks.
	Sube70710* sub = a_obj->sub58;
	a_obj->value40 = a_value;
	sub->valueE88 = a_value;
}
