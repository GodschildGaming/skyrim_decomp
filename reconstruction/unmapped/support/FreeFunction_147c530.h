// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function147c530: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj147c530
{
	const void* const* vtable00;
	void*              owner08;
};
static_assert(offsetof(Obj147c530, vtable00) == 0x00, "Obj147c530::vtable00 offset");
static_assert(offsetof(Obj147c530, owner08) == 0x08, "Obj147c530::owner08 offset");

extern const void* const kVtable147c530[];

Obj147c530* Function147c530(Obj147c530* a_obj, void* a_owner);
