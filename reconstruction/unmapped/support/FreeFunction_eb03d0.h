// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb03d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FreeListEb03d0
{
	std::uint8_t* buffer00;
	std::uint8_t  head08;
	std::uint8_t  count09;
};
static_assert(offsetof(FreeListEb03d0, head08) == 0x08, "FreeListEb03d0::head08 offset");
static_assert(offsetof(FreeListEb03d0, count09) == 0x09, "FreeListEb03d0::count09 offset");

void* Functioneb03d0(FreeListEb03d0* a_list, std::size_t a_stride);
