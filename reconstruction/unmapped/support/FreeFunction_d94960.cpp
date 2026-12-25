// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd94960 Functiond94960
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_d94960.h"

// Forwards data00, count08 + 1, and a_extra to Helperd94a10.
void Functiond94960(const Objd94960* a_obj, void* a_extra)
{
	Helperd94a10(a_obj->data00, a_obj->count08 + 1u, a_extra);
}
