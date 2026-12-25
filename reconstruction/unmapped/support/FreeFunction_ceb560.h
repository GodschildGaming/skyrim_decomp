// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionceb560: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objceb560
{
	const void* const* vtable00;
	std::uint8_t       inner08;
};
static_assert(offsetof(Objceb560, vtable00) == 0x00, "Objceb560::vtable00 offset");
static_assert(offsetof(Objceb560, inner08) == 0x08, "Objceb560::inner08 offset");

extern const void* const kVtableceb560[];
extern void*             gInstanceceb560;

void Helperceb4a0(void* a_inner);

void Functionceb560(Objceb560* a_obj);
