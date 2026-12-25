// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51b400: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj51b400
{
	const void* const* vtable00;
	void*              owner08;
	std::uint32_t      mode10;
	std::uint8_t       flag14;
	std::uint8_t       unk15[0x03];
	void*              extra18;
};
static_assert(offsetof(Obj51b400, vtable00) == 0x00, "Obj51b400::vtable00 offset");
static_assert(offsetof(Obj51b400, owner08) == 0x08, "Obj51b400::owner08 offset");
static_assert(offsetof(Obj51b400, mode10) == 0x10, "Obj51b400::mode10 offset");
static_assert(offsetof(Obj51b400, flag14) == 0x14, "Obj51b400::flag14 offset");
static_assert(offsetof(Obj51b400, extra18) == 0x18, "Obj51b400::extra18 offset");

extern const void* const kVtable51b400[];

Obj51b400* Function51b400(Obj51b400* a_obj, void* a_owner);
