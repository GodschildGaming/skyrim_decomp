// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione46d40: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WideStrE46d40
{
	std::uint16_t* data00;
	std::int64_t   len08;
};
static_assert(offsetof(WideStrE46d40, data00) == 0x00, "WideStrE46d40::data00 offset");
static_assert(offsetof(WideStrE46d40, len08) == 0x08, "WideStrE46d40::len08 offset");

void Functione46d40(WideStrE46d40* a_str);
