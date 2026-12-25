// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1342c0 Function1342c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1342c0.h"

// Returns true when minX00 <= maxX08 and minY04 <= maxY0C.
bool Function1342c0(const Rect1342c0* a_rect)
{
	if (a_rect->minX00 > a_rect->maxX08) {
		return false;
	}
	if (a_rect->minY04 > a_rect->maxY0C) {
		return false;
	}
	return true;
}
