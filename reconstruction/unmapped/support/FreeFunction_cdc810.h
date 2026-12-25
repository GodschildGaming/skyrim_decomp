// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncdc810: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefTargetCdc810
{
	virtual ~RefTargetCdc810() = default;

	std::uint8_t unk08[0x08];
	long         count10;
};
static_assert(offsetof(RefTargetCdc810, count10) == 0x10, "RefTargetCdc810::count10 offset");

struct Objcdc810
{
	const void*      vtable00;
	std::uint8_t     unk08[0x08];
	RefTargetCdc810* target10;
};
static_assert(offsetof(Objcdc810, vtable00) == 0x00, "Objcdc810::vtable00 offset");
static_assert(offsetof(Objcdc810, target10) == 0x10, "Objcdc810::target10 offset");

extern const void* const kVtableCdc810[];

void Functioncdc810(Objcdc810* a_obj);
