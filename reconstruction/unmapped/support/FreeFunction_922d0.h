// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function922d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Global922d0
{
	std::uint8_t  unk00[0x08];
	std::uint64_t field08;
};
static_assert(offsetof(Global922d0, field08) == 0x08, "Global922d0::field08 offset");

extern Global922d0 gState922d0;
void Callback922d0();

void Helperce0970(Global922d0* a_state);
void Helper15a7930(void (*a_callback)());

void Function922d0();
