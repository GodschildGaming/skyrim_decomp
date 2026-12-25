// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function141750: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry141750
{
	std::uint8_t unk00[0x170];
};
static_assert(sizeof(Entry141750) == 0x170, "Entry141750 size");

struct List141750
{
	Entry141750* data00;
};
static_assert(offsetof(List141750, data00) == 0x00, "List141750::data00 offset");

struct OutPtr141750
{
	Entry141750* ptr00;
};
static_assert(offsetof(OutPtr141750, ptr00) == 0x00, "OutPtr141750::ptr00 offset");

OutPtr141750* Function141750(const List141750* a_list, OutPtr141750* a_out, std::int64_t a_index);
