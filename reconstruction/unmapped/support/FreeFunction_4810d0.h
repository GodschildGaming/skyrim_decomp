// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4810d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4810d0
{
	std::uint8_t  unk00[0xA0];
	std::uint32_t stateA0;
	std::uint8_t  unkA4[0x09];
	std::uint8_t  flagAD;
	std::uint8_t  flagAE;
};
static_assert(offsetof(Obj4810d0, stateA0) == 0xA0, "Obj4810d0::stateA0 offset");
static_assert(offsetof(Obj4810d0, flagAD) == 0xAD, "Obj4810d0::flagAD offset");
static_assert(offsetof(Obj4810d0, flagAE) == 0xAE, "Obj4810d0::flagAE offset");

void Function4810d0(Obj4810d0* a_obj);
