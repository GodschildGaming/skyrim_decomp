// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe6bb20 Functione6bb20
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e6bb20.h"

// Writes a single byte channel at (a_x, a_y) for supported image formats 1 and 9.
void Functione6bb20(Imagee6bb20* a_image, std::int32_t a_x, std::uint32_t a_y, std::uint8_t a_value)
{
	if (static_cast<std::uint32_t>(a_x) >= a_image->width04 || a_y >= a_image->height08) {
		return;
	}
	const std::int32_t format = a_image->format00;
	if (format >= 10) {
		return;
	}
	std::uint8_t* row = a_image->pixels10 + (a_y * a_image->stride0C);
	switch (format) {
	case 1:
		row[a_x * 4 + 3] = a_value;
		break;
	case 9:
		row[a_x] = a_value;
		break;
	default:
		break;
	}
}
