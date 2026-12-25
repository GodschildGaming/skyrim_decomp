// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1256d70 Function1256d70
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1256d70.h"

// Delegates sub48 to Helper12b8000 when non-null, otherwise returns 3.
std::uint32_t Function1256d70(const Obj1256d70* a_obj)
{
	void* sub = a_obj->sub48;
	if (sub != nullptr) {
		return Helper12b8000(sub);
	}
	return 3u;
}
