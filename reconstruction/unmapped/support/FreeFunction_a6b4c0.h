// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6b4c0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja6b4c0
{
	std::uint8_t unk00[0x10];
	std::uint8_t payload10;
};
static_assert(offsetof(Obja6b4c0, payload10) == 0x10, "Obja6b4c0::payload10 offset");

void Helpera76bb0(void* a_target, const void* a_payload, std::uint8_t a_flag);

void Functiona6b4c0(const Obja6b4c0* a_obj, void* a_target);
