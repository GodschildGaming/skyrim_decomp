// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x120840 Function120840
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_120840.h"

#include <intrin.h>

// Copies a ref-counted pointer from a_src to a_out, incrementing refCount08 if non-null.
Ptr120840* Function120840(const Ptr120840* a_src, Ptr120840* a_out)
{
	Ref120840* obj = a_src->ptr00;
	if (obj != nullptr) {
		// Atomic increment of the shared reference counter.
		_InterlockedExchangeAdd(&obj->refCount08, 1);
		obj = a_src->ptr00;
	}
	a_out->ptr00 = obj;
	return a_out;
}
