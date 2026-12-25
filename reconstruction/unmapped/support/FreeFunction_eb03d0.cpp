// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xeb03d0 Functioneb03d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_eb03d0.h"

// Pops a block from the byte-indexed free list using a_stride bytes per slot.
void* Functioneb03d0(FreeListEb03d0* a_list, std::size_t a_stride)
{
	if (a_list->count09 == 0u) {
		return nullptr;
	}
	std::uint8_t* const slot = a_list->buffer00 + static_cast<std::size_t>(a_list->head08) * a_stride;
	a_list->head08 = *slot;
	--a_list->count09;
	return slot;
}
