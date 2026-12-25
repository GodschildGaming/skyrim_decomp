// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x15611d0 Function15611d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_15611d0.h"

// Prepends a_node to buckets00[a_index] and sets the corresponding bit in mask28.
void Function15611d0(ListTable15611d0* a_table, std::int32_t a_index, Node15611d0* a_node)
{
	const std::int32_t bit = 1 << a_index;
	a_node->next30 = a_table->buckets00[a_index];
	a_table->buckets00[a_index] = a_node;
	a_table->mask28 |= static_cast<std::uint32_t>(bit);
}
