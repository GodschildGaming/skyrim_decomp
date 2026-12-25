// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec9580: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryec9580
{
	std::uint8_t unk00[0x18];
};
static_assert(sizeof(Entryec9580) == 0x18, "Entryec9580 size");

struct Objec9580
{
	std::uint8_t unk00[0x28];
	Entryec9580* entries28;
};
static_assert(offsetof(Objec9580, entries28) == 0x28, "Objec9580::entries28 offset");

Entryec9580* Functionec9580(const Objec9580* a_obj, std::uint32_t a_index);
