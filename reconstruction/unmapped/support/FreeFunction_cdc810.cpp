// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xcdc810 Functioncdc810
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_cdc810.h"

#include <intrin.h>

// Resets the object's vtable pointer and atomically releases its target10 reference count.
void Functioncdc810(Objcdc810* a_obj)
{
	a_obj->vtable00 = kVtableCdc810;
	RefTargetCdc810* target = a_obj->target10;
	if (!target) {
		return;
	}
	long cur = target->count10;
	for (;;) {
		const long prev = cur;
		const long next = cur - 0x1000;
		// Atomically decrement packed reference count field.
		cur = _InterlockedCompareExchange(&target->count10, next, cur);
		if (cur == prev) {
			if ((next & static_cast<long>(0xFFFFF000u)) == 0) {
				delete target;
			}
			return;
		}
	}
}
