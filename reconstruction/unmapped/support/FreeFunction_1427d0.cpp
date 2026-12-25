// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1427d0 Function1427d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1427d0.h"

// Returns the signed element count between a_begin and a_end.
std::ptrdiff_t Function1427d0(const Entry1427d0* a_begin, const Entry1427d0* a_end)
{
	return a_end - a_begin;
}
