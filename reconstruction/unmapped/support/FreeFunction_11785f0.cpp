// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11785f0 Function11785f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11785f0.h"

// Toggles gFlag11785f0 and forwards execution to Helper1178610.
void Function11785f0()
{
	gFlag11785f0 = !gFlag11785f0;
	Helper1178610();
}
