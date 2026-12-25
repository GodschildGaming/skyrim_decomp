// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ad080: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Primary2ad080
{
	std::uint8_t  unk00[0x49B8];
	std::uint32_t value49B8;
};
static_assert(offsetof(Primary2ad080, value49B8) == 0x49B8, "Primary2ad080::value49B8 offset");

struct Obj2ad080
{
	std::uint8_t   unk00[0x30];
	void*          fallback30;
	std::uint8_t   unk38[0x08];
	Primary2ad080* primary40;
};
static_assert(offsetof(Obj2ad080, fallback30) == 0x30, "Obj2ad080::fallback30 offset");
static_assert(offsetof(Obj2ad080, primary40) == 0x40, "Obj2ad080::primary40 offset");

std::uint32_t Helper2bc620(void* a_fallback);

std::uint32_t Function2ad080(const Obj2ad080* a_obj);
