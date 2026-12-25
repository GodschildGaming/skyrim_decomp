// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15611d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node15611d0
{
	std::uint8_t unk00[0x30];
	Node15611d0* next30;
};
static_assert(offsetof(Node15611d0, next30) == 0x30, "Node15611d0::next30 offset");

struct ListTable15611d0
{
	Node15611d0*  buckets00[5];
	std::uint32_t mask28;
};
static_assert(offsetof(ListTable15611d0, buckets00) == 0x00, "ListTable15611d0::buckets00 offset");
static_assert(offsetof(ListTable15611d0, mask28) == 0x28, "ListTable15611d0::mask28 offset");

void Function15611d0(ListTable15611d0* a_table, std::int32_t a_index, Node15611d0* a_node);
