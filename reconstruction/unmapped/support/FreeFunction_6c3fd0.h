// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c3fd0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Span6c3fd0
{
	void*         data00;
	std::uint8_t  unk08[0x08];
	std::uint32_t count10;
};
static_assert(offsetof(Span6c3fd0, data00) == 0x00, "Span6c3fd0::data00 offset");
static_assert(offsetof(Span6c3fd0, count10) == 0x10, "Span6c3fd0::count10 offset");

struct OutPtr6c3fd0
{
	void* ptr00;
};
static_assert(offsetof(OutPtr6c3fd0, ptr00) == 0x00, "OutPtr6c3fd0::ptr00 offset");

OutPtr6c3fd0* Function6c3fd0(const Span6c3fd0* a_span, OutPtr6c3fd0* a_out);
