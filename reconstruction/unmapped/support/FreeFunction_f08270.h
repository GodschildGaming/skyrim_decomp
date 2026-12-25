// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf08270: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objf08270
{
	std::uint8_t unk00[0x42];
	std::uint8_t channel42;
};
static_assert(offsetof(Objf08270, channel42) == 0x42, "Objf08270::channel42 offset");

extern const std::uint8_t kTablef08270[];

std::uint8_t Functionf08270(const Objf08270* a_obj, std::uint32_t a_row, std::uint32_t a_col);
