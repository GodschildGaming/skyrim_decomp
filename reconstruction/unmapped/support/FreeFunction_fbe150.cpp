// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xfbe150 Functionfbe150
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_fbe150.h"

// Returns the address of element a_index inside group slot a_group * 5 of groupsA8.
Entryfbe150* Functionfbe150(const Tablefbe150* a_table, std::uint16_t a_group, std::uint16_t a_index)
{
	return a_table->groupsA8[static_cast<std::size_t>(a_group) * 5u] + a_index;
}
