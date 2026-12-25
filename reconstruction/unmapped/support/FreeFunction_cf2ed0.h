// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf2ed0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Spancf2ed0
{
	std::uint32_t* data00;
	std::uint8_t   unk08[0x08];
	std::uint32_t  count10;
};
static_assert(offsetof(Spancf2ed0, data00) == 0x00, "Spancf2ed0::data00 offset");
static_assert(offsetof(Spancf2ed0, count10) == 0x10, "Spancf2ed0::count10 offset");

struct OutPtrcf2ed0
{
	std::uint32_t* ptr00;
};
static_assert(offsetof(OutPtrcf2ed0, ptr00) == 0x00, "OutPtrcf2ed0::ptr00 offset");

OutPtrcf2ed0* Functioncf2ed0(const Spancf2ed0* a_span, OutPtrcf2ed0* a_out);
