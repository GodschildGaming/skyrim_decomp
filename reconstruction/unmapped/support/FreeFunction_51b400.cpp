// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x51b400 Function51b400
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_51b400.h"

// Initializes an Obj51b400 with its vtable, owner pointer, mode 2, cleared flag14, and null extra18.
Obj51b400* Function51b400(Obj51b400* a_obj, void* a_owner)
{
	a_obj->flag14 = 0u;
	a_obj->vtable00 = kVtable51b400;
	a_obj->extra18 = nullptr;
	a_obj->mode10 = 2u;
	a_obj->owner08 = a_owner;
	return a_obj;
}
