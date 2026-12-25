// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x922d0 Function922d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_922d0.h"

// Initializes gState922d0, clears field08, and registers Callback922d0 via Helper15a7930.
void Function922d0()
{
	Helperce0970(&gState922d0);
	gState922d0.field08 = 0u;
	Helper15a7930(&Callback922d0);
}
