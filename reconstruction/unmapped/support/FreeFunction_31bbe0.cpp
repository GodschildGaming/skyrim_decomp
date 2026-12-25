// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x31bbe0 Function31bbe0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_31bbe0.h"

// Searches g_table31bbe0 for a_key and returns its index, or 0x174 if absent.
std::uint32_t Function31bbe0(std::uint32_t a_key)
{
	constexpr std::uint32_t kCount = 0x174u;
	std::uint32_t           found = kCount;
	for (std::uint32_t i = 0u; i < kCount; ++i) {
		if (found != kCount) {
			break;
		}
		if (g_table31bbe0[i].key00 == a_key) {
			found = i;
		}
	}
	return found;
}
