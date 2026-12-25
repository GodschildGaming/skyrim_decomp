// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf3050: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Spancf3050
{
	std::uint32_t* data00;
	std::uint8_t   unk08[0x08];
	std::uint32_t  count10;
};
static_assert(offsetof(Spancf3050, data00) == 0x00, "Spancf3050::data00 offset");
static_assert(offsetof(Spancf3050, count10) == 0x10, "Spancf3050::count10 offset");

struct OutPtrcf3050
{
	std::uint32_t* ptr00;
};
static_assert(offsetof(OutPtrcf3050, ptr00) == 0x00, "OutPtrcf3050::ptr00 offset");

OutPtrcf3050* Functioncf3050(const Spancf3050* a_span, OutPtrcf3050* a_out);
