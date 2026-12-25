// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona87ec0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Suba87ec0
{
	std::uint8_t unk00[0x20];
	const char*  text20;
};
static_assert(offsetof(Suba87ec0, text20) == 0x20, "Suba87ec0::text20 offset");

struct Obja87ec0
{
	Suba87ec0* sub00;
};
static_assert(offsetof(Obja87ec0, sub00) == 0x00, "Obja87ec0::sub00 offset");

extern const char kEmptya87ec0[];

const char* Functiona87ec0(const Obja87ec0* a_obj);
