// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x5edec0 Function5edec0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_5edec0.h"

// Resets cursor40 to &head18 and returns true if cursor40 and *cursor40 are non-null.
bool Function5edec0(Obj5edec0* a_obj)
{
	void** cursor = &a_obj->head18;
	a_obj->cursor40 = cursor;
	return cursor != nullptr && *cursor != nullptr;
}
