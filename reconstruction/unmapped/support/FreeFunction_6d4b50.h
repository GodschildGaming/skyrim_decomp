// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d4b50: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj6d4b50
{
	std::uint8_t unk00[0x1A8];
	void*        ptrs1A8[4];
	const void*  keys1C8[4];
};
static_assert(offsetof(Obj6d4b50, ptrs1A8) == 0x1A8, "Obj6d4b50::ptrs1A8 offset");
static_assert(offsetof(Obj6d4b50, keys1C8) == 0x1C8, "Obj6d4b50::keys1C8 offset");

void* Function6d4b50(const Obj6d4b50* a_obj, const void* a_key);
