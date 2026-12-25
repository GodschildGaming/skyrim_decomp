// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde05b0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objde05b0
{
	const void* const* vtable00;
	std::uint8_t       unk08[0x18];
	const void* const* vtable20;
};
static_assert(offsetof(Objde05b0, vtable00) == 0x00, "Objde05b0::vtable00 offset");
static_assert(offsetof(Objde05b0, vtable20) == 0x20, "Objde05b0::vtable20 offset");

extern const void* const kVtableAde05b0[];
extern const void* const kVtableBde05b0[];

void Helperddd750(Objde05b0* a_obj);

void Functionde05b0(Objde05b0* a_obj);
