// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function496a50: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data496a50
{
	std::uint32_t field00;
	std::uint8_t  unk04[0x04];
	std::uint16_t field08;
	std::uint16_t field0A;
};
static_assert(offsetof(Data496a50, field00) == 0x00, "Data496a50::field00 offset");
static_assert(offsetof(Data496a50, field08) == 0x08, "Data496a50::field08 offset");
static_assert(offsetof(Data496a50, field0A) == 0x0A, "Data496a50::field0A offset");

void Function496a50(Data496a50* a_data);
