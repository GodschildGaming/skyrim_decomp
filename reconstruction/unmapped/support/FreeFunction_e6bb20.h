// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6bb20: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Imagee6bb20
{
	std::int32_t  format00;
	std::uint32_t width04;
	std::uint32_t height08;
	std::uint32_t stride0C;
	std::uint8_t* pixels10;
};
static_assert(offsetof(Imagee6bb20, format00) == 0x00, "Imagee6bb20::format00 offset");
static_assert(offsetof(Imagee6bb20, width04) == 0x04, "Imagee6bb20::width04 offset");
static_assert(offsetof(Imagee6bb20, height08) == 0x08, "Imagee6bb20::height08 offset");
static_assert(offsetof(Imagee6bb20, stride0C) == 0x0C, "Imagee6bb20::stride0C offset");
static_assert(offsetof(Imagee6bb20, pixels10) == 0x10, "Imagee6bb20::pixels10 offset");

void Functione6bb20(Imagee6bb20* a_image, std::int32_t a_x, std::uint32_t a_y, std::uint8_t a_value);
