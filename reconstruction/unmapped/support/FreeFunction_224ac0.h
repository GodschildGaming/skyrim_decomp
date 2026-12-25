// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function224ac0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node224ac0
{
	std::uint8_t unk00[0x1A];
	std::uint8_t type1A;
};
static_assert(offsetof(Node224ac0, type1A) == 0x1A, "Node224ac0::type1A offset");

Node224ac0* Helper30e8d0(Node224ac0* a_node);

Node224ac0* Function224ac0(Node224ac0* a_node);
