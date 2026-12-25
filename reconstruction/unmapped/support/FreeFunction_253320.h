// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function253320: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj253320
{
	std::uint8_t  unk00[0x10];
	std::uint64_t value10;
};
static_assert(offsetof(Obj253320, value10) == 0x10, "Obj253320::value10 offset");

bool Function253320(Obj253320* a_obj, std::uint64_t a_value);
