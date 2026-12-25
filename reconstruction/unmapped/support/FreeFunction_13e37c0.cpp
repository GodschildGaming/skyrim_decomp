// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x13e37c0 Function13e37c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_13e37c0.h"

// Advances cursor18 by a_size when within base08 + capacity10, otherwise delegates to gFallback13e37c0.
void* Function13e37c0(Arena13e37c0* a_arena, std::uint64_t a_size)
{
	std::uint8_t* current = a_arena->cursor18;
	std::uint8_t* next = current + a_size;
	if (next > a_arena->base08 + a_arena->capacity10) {
		return gFallback13e37c0(a_size);
	}
	a_arena->cursor18 = next;
	return current;
}
