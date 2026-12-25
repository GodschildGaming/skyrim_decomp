// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x13ca60 Function13ca60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_13ca60.h"

// Computes 1.5x geometric growth capacity for a vector of 0xE8-byte elements.
std::size_t Function13ca60(const Vec13ca60* a_vec, std::size_t a_newSize)
{
	const std::size_t oldCapacity = static_cast<std::size_t>(a_vec->end10 - a_vec->begin00);
	const std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(Elem13ca60);
	if (oldCapacity > maxSize - oldCapacity / 2) {
		return a_newSize;
	}
	const std::size_t geometric = oldCapacity + oldCapacity / 2;
	if (geometric < a_newSize) {
		return a_newSize;
	}
	return geometric;
}
