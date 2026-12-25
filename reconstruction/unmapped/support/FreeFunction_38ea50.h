// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function38ea50: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj38ea50
{
	std::uint8_t  unk00[0x08];
	std::uint8_t  inner08;
	std::uint8_t  unk09[0x17];
	std::uint16_t state20;
};
static_assert(offsetof(Obj38ea50, inner08) == 0x08, "Obj38ea50::inner08 offset");
static_assert(offsetof(Obj38ea50, state20) == 0x20, "Obj38ea50::state20 offset");

void Helper20d150(void* a_inner, std::uint32_t a_value);

void Function38ea50(Obj38ea50* a_obj);
