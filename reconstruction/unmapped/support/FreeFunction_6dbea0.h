// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6dbea0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Span6dbea0
{
	void*         data00;
	std::uint8_t  unk08[0x08];
	std::uint32_t count10;
};
static_assert(offsetof(Span6dbea0, data00) == 0x00, "Span6dbea0::data00 offset");
static_assert(offsetof(Span6dbea0, count10) == 0x10, "Span6dbea0::count10 offset");

struct OutPtr6dbea0
{
	void* ptr00;
};
static_assert(offsetof(OutPtr6dbea0, ptr00) == 0x00, "OutPtr6dbea0::ptr00 offset");

OutPtr6dbea0* Function6dbea0(const Span6dbea0* a_span, OutPtr6dbea0* a_out);
