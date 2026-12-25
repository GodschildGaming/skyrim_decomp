// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127d70: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj127d70
{
	std::uint8_t  unk00[0x10];
	void*         result10;
	std::uint8_t  unk18[0x08];
	std::uint64_t id20;
};
static_assert(offsetof(Obj127d70, result10) == 0x10, "Obj127d70::result10 offset");
static_assert(offsetof(Obj127d70, id20) == 0x20, "Obj127d70::id20 offset");

extern std::uint64_t gNextId127d70;

void* Function127d70(Obj127d70* a_obj);
