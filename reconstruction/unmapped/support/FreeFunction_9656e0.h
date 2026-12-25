// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9656e0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj9656e0
{
	std::uint8_t unk00[0x20];
	std::uint8_t field20;
};
static_assert(offsetof(Obj9656e0, field20) == 0x20, "Obj9656e0::field20 offset");

extern void* gContext9656e0;

void Helper14eeb00(void* a_context, const void* a_field);

void Function9656e0(const Obj9656e0* a_obj);
