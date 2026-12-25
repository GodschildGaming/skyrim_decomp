// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xeb0480 Functioneb0480
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_eb0480.h"

// Returns true when a_value falls within the half-open range [base00, base00 + a_size).
bool Functioneb0480(const Baseeb0480* a_base, std::uint64_t a_value, std::uint64_t a_size)
{
	const std::uint64_t begin = a_base->base00;
	return begin <= a_value && a_value < (begin + a_size);
}
