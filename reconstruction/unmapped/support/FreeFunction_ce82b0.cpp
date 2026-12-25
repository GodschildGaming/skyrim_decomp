// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xce82b0 Functionce82b0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_ce82b0.h"

// Compares two nullable-sentinel (0xFFFFFFFF maps to 0) indices with <= semantics.
bool Functionce82b0(const std::uint32_t* a_lhs, const std::uint32_t* a_rhs)
{
	const std::uint32_t lhs = *a_lhs;
	const std::uint32_t rhs = *a_rhs;
	const std::uint32_t normRhs = (rhs == 0xFFFFFFFFu) ? 0u : rhs;
	const std::uint32_t normLhs = (lhs == 0xFFFFFFFFu) ? 0u : lhs;
	return normLhs < normRhs || lhs == rhs;
}
