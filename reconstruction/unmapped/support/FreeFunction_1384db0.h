// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1384db0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1384db0
{
	std::uint8_t unk00[0x448];
};
static_assert(sizeof(Entry1384db0) == 0x448, "Entry1384db0 size");

Entry1384db0* Function1384db0(Entry1384db0* a_base, std::int32_t a_index);
