// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4c1240: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Span4c1240
{
	std::uint8_t   unk00[0x08];
	std::uint16_t* data08;
	std::uint8_t   unk10[0x08];
	std::uint32_t  count18;
};
static_assert(offsetof(Span4c1240, data08) == 0x08, "Span4c1240::data08 offset");
static_assert(offsetof(Span4c1240, count18) == 0x18, "Span4c1240::count18 offset");

struct OutPtr4c1240
{
	std::uint16_t* ptr00;
};
static_assert(offsetof(OutPtr4c1240, ptr00) == 0x00, "OutPtr4c1240::ptr00 offset");

OutPtr4c1240* Function4c1240(const Span4c1240* a_span, OutPtr4c1240* a_out);
