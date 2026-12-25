// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf08270 Functionf08270
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_f08270.h"

// Returns the byte at (a_row * 4 + a_col) * 3 + channel42 from kTablef08270.
std::uint8_t Functionf08270(const Objf08270* a_obj, std::uint32_t a_row, std::uint32_t a_col)
{
	const std::size_t index = (static_cast<std::size_t>(a_row) * 4u + a_col) * 3u + a_obj->channel42;
	return kTablef08270[index];
}
