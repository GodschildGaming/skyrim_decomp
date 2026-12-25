// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1511ed0 Function1511ed0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1511ed0.h"

// Forwards a_obj to handler128->target70 when both pointers are non-null.
void Function1511ed0(Obj1511ed0* a_obj)
{
	if (a_obj == nullptr) {
		return;
	}
	Handler1511ed0* handler = a_obj->handler128;
	if (handler == nullptr) {
		return;
	}
	void* target = handler->target70;
	if (target == nullptr) {
		return;
	}
	Helper1568f90(target, a_obj);
}
