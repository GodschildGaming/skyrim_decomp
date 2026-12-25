// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x197c20 Function197c20
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_197c20.h"

// Maps kind values 0, 1, and 2 to 1, 0, and 3 respectively, and all others to 8.
std::uint32_t Function197c20(void* /*a_unused*/, std::uint32_t a_kind)
{
	switch (a_kind) {
	case 0u:
		return 1u;
	case 1u:
		return 0u;
	case 2u:
		return 3u;
	default:
		return 8u;
	}
}
