// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe92800 Functione92800
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e92800.h"

// Pops the front slot from a_node and clears the corresponding back-pointer.
void Functione92800(Obje92800* a_obj, NodeE92800* a_node)
{
	const std::uint32_t front = a_node->slot08;
	if (front == 0xFFFFFFFFu) {
		return;
	}
	const std::uint64_t count = a_obj->count298;
	if (front == count - 1u && count != 0u) {
		a_obj->count298 = count - 1u;
	}
	const std::uint32_t next0C = a_node->slot0C;
	const std::uint32_t next10 = a_node->slot10;
	a_node->slot08 = next0C;
	a_node->slot0C = next10;
	a_node->slot10 = 0xFFFFFFFFu;
	if (next0C == 0xFFFFFFFFu) {
		a_node->ptr00 = nullptr;
		return;
	}
	a_obj->pages2B0[next0C >> 10][next0C & 0x3FFu].ptr08 = nullptr;
}
