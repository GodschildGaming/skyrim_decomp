// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x148ab70 Function148ab70
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_148ab70.h"

#include <cstring>

// Returns the length of the null-terminated string text00 plus 2.
std::uint32_t Function148ab70(const Obj148ab70* a_obj)
{
	return static_cast<std::uint32_t>(std::strlen(a_obj->text00)) + 2u;
}
