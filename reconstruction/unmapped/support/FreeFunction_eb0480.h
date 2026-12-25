// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0480: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Baseeb0480
{
	std::uint64_t base00;
};
static_assert(offsetof(Baseeb0480, base00) == 0x00, "Baseeb0480::base00 offset");

bool Functioneb0480(const Baseeb0480* a_base, std::uint64_t a_value, std::uint64_t a_size);
