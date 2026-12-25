// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x665fe0 Function665fe0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_665fe0.h"

// Resets gCounter665fe0, sets gState665fe0->flag211 to 1, and clears gState665fe0->value218.
void Function665fe0()
{
	State665fe0* state = gState665fe0;
	gCounter665fe0 = 0u;
	state->flag211 = 1u;
	state->value218 = 0u;
}
