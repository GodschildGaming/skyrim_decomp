// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe70610 Functione70610
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e70610.h"

// Stores a_value into both a_obj->value48 and a_obj->sub58->valueE90.
void Functione70610(Obje70610* a_obj, float a_value)
{
	// NOTE: original dereferences a_obj and sub58 without null checks.
	Sube70610* sub = a_obj->sub58;
	a_obj->value48 = a_value;
	sub->valueE90 = a_value;
}
