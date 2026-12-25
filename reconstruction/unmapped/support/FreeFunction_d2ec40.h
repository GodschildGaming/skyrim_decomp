// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2ec40: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd2ec40
{
	std::uint8_t unk00[0x10];
	void*        slot10;
};
static_assert(offsetof(Objd2ec40, slot10) == 0x10, "Objd2ec40::slot10 offset");

void Helperd1ec80(void** a_slot);

void Functiond2ec40(Objd2ec40* a_obj);
