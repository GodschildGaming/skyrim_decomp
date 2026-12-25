// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1fd80 Function1fd80
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1fd80.h"

// Resets both 64-bit global slots to all-bits-set (-1).
void Function1fd80()
{
	gSlotA1fd80 = static_cast<std::uint64_t>(-1);
	gSlotB1fd80 = static_cast<std::uint64_t>(-1);
}
