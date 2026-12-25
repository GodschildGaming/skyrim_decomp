// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c4620: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry7c4620
{
	float        value00;
	std::uint8_t unk04[0x04];
};
static_assert(offsetof(Entry7c4620, value00) == 0x00, "Entry7c4620::value00 offset");
static_assert(sizeof(Entry7c4620) == 0x08, "Entry7c4620 size");

extern const Entry7c4620 kTable7c4620[];

float Function7c4620(void* a_unused, std::int32_t a_index);
