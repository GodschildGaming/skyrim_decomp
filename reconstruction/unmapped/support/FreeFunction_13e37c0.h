// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e37c0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arena13e37c0
{
	std::uint8_t  unk00[0x08];
	std::uint8_t* base08;
	std::uint64_t capacity10;
	std::uint8_t* cursor18;
};
static_assert(offsetof(Arena13e37c0, base08) == 0x08, "Arena13e37c0::base08 offset");
static_assert(offsetof(Arena13e37c0, capacity10) == 0x10, "Arena13e37c0::capacity10 offset");
static_assert(offsetof(Arena13e37c0, cursor18) == 0x18, "Arena13e37c0::cursor18 offset");

extern void* (*gFallback13e37c0)(std::uint64_t a_size);

void* Function13e37c0(Arena13e37c0* a_arena, std::uint64_t a_size);
