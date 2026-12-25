// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncddcc0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objcddcc0
{
	std::uint8_t  unk00[0x02];
	std::uint16_t count02;
	std::uint16_t count04;
	std::uint8_t  unk06[0x02];
	void**        arr08;
	std::uint8_t  unk10[0x408];
	void**        arr418;
};
static_assert(offsetof(Objcddcc0, count02) == 0x02, "Objcddcc0::count02 offset");
static_assert(offsetof(Objcddcc0, count04) == 0x04, "Objcddcc0::count04 offset");
static_assert(offsetof(Objcddcc0, arr08) == 0x08, "Objcddcc0::arr08 offset");
static_assert(offsetof(Objcddcc0, arr418) == 0x418, "Objcddcc0::arr418 offset");

void* Functioncddcc0(const Objcddcc0* a_obj, std::uint32_t a_index);
