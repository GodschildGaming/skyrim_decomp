// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x144fb0 Function144fb0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_144fb0.h"

// Initializes the six float fields to {1, 0, 1, 0, 1, -1} and returns a_params.
Params144fb0* Function144fb0(Params144fb0* a_params)
{
	a_params->f00 = 1.0f;
	a_params->f04 = 0.0f;
	a_params->f08 = 1.0f;
	a_params->f0C = 0.0f;
	a_params->f10 = 1.0f;
	a_params->f14 = -1.0f;
	return a_params;
}
