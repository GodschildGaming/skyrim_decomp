// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1214e0 Function1214e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1214e0.h"

// Appends *a_value at gCursor1214e0 and advances the cursor by one element.
void Function1214e0(void* /*a_unused*/, const std::uint64_t* a_value)
{
	*gCursor1214e0++ = *a_value;
}
