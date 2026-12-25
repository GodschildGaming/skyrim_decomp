// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xdd5ea0 Functiondd5ea0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_dd5ea0.h"

// Invokes virtual slot 0x350 on sub18->target08 when target08 is non-null.
void Functiondd5ea0(const Objdd5ea0* a_obj)
{
	// NOTE: original dereferences sub18 without a null check before checking target08.
	Targetdd5ea0* target = a_obj->sub18->target08;
	if (target != nullptr) {
		target->Slot350();
	}
}
