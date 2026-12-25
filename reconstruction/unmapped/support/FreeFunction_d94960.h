// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond94960: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd94960
{
	void*         data00;
	std::uint64_t count08;
};
static_assert(offsetof(Objd94960, data00) == 0x00, "Objd94960::data00 offset");
static_assert(offsetof(Objd94960, count08) == 0x08, "Objd94960::count08 offset");

void Helperd94a10(void* a_data, std::uint64_t a_nextCount, void* a_extra);

void Functiond94960(const Objd94960* a_obj, void* a_extra);
