// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x9656e0 Function9656e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_9656e0.h"

// Forwards the address of field20 (or null when a_obj is null) to Helper14eeb00 with gContext9656e0.
void Function9656e0(const Obj9656e0* a_obj)
{
	if (a_obj != nullptr) {
		Helper14eeb00(gContext9656e0, &a_obj->field20);
	} else {
		Helper14eeb00(gContext9656e0, nullptr);
	}
}
