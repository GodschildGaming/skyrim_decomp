// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function206530: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Span206530
{
	std::uint64_t* data00;
	std::uint8_t   unk08[0x08];
	std::uint32_t  count10;
};
static_assert(offsetof(Span206530, data00) == 0x00, "Span206530::data00 offset");
static_assert(offsetof(Span206530, count10) == 0x10, "Span206530::count10 offset");

struct OutPtr206530
{
	std::uint64_t* ptr00;
};
static_assert(offsetof(OutPtr206530, ptr00) == 0x00, "OutPtr206530::ptr00 offset");

OutPtr206530* Function206530(const Span206530* a_span, OutPtr206530* a_out);
