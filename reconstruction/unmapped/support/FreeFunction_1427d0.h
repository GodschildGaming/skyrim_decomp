// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1427d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1427d0
{
	std::uint8_t unk00[0x170];
};
static_assert(sizeof(Entry1427d0) == 0x170, "Entry1427d0 size");

std::ptrdiff_t Function1427d0(const Entry1427d0* a_begin, const Entry1427d0* a_end);
