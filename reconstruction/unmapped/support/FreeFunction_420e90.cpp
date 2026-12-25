// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x420e90 Function420e90
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_420e90.h"

// Computes kScale420e90 * a_value + a_bias.
float Function420e90(float a_value, float a_bias)
{
	return kScale420e90 * a_value + a_bias;
}
