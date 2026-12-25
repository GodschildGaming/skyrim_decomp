// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x141750 Function141750
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_141750.h"

// Writes &a_list->data00[a_index] into a_out->ptr00 and returns a_out.
OutPtr141750* Function141750(const List141750* a_list, OutPtr141750* a_out, std::int64_t a_index)
{
	a_out->ptr00 = a_list->data00 + a_index;
	return a_out;
}
