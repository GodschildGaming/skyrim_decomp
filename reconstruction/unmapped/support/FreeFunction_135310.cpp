// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x135310 Function135310
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_135310.h"

// Calls Helper10ec50 with a_count * sizeof(std::uint64_t), saturating on overflow.
void* Function135310(void* /*a_unused*/, std::size_t a_count)
{
	std::size_t bytes = a_count * sizeof(std::uint64_t);
	if (a_count > static_cast<std::size_t>(-1) / sizeof(std::uint64_t)) {
		bytes = static_cast<std::size_t>(-1);
	}
	return Helper10ec50(bytes);
}
