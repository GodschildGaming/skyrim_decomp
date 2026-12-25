// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncdd670: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Subcdd670
{
	virtual ~Subcdd670();
	virtual void Slot08();
	virtual void Slot10(void** a_out);
};

struct Objcdd670
{
	std::uint8_t unk00[0x440];
	Subcdd670*   sub440;
};
static_assert(offsetof(Objcdd670, sub440) == 0x440, "Objcdd670::sub440 offset");

void Functioncdd670(const Objcdd670* a_obj, void** a_out);
