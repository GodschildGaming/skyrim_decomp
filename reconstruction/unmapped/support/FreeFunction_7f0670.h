// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f0670: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7f0670
{
	std::uint8_t unk00[0x30];
	void*        context30;
};
static_assert(offsetof(Obj7f0670, context30) == 0x30, "Obj7f0670::context30 offset");

void Helper7f0690(void* a_first, void* a_second, void* a_context, float a_weight);

void Function7f0670(const Obj7f0670* a_obj, void* a_first, void* a_second);
