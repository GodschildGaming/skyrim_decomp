// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd2ec40 Functiond2ec40
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_d2ec40.h"

// Initializes slot10 via Helperd1ec80 when slot10 is null.
void Functiond2ec40(Objd2ec40* a_obj)
{
	void** slot = &a_obj->slot10;
	if (*slot == nullptr) {
		Helperd1ec80(slot);
	}
}
