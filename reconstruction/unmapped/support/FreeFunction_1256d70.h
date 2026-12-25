// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1256d70: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1256d70
{
	std::uint8_t unk00[0x48];
	void*        sub48;
};
static_assert(offsetof(Obj1256d70, sub48) == 0x48, "Obj1256d70::sub48 offset");

std::uint32_t Helper12b8000(void* a_sub);

std::uint32_t Function1256d70(const Obj1256d70* a_obj);
