// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x430890 Function430890
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_430890.h"

// Initializes Obj430890 with kVtable430890, value08 set to a_value, and flags0C cleared.
Obj430890* Function430890(Obj430890* a_obj, std::uint32_t a_value)
{
	a_obj->value08 = a_value;
	a_obj->vtable00 = kVtable430890;
	a_obj->flags0C = 0u;
	return a_obj;
}
