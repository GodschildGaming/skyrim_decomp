// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x14f070 Function14f070
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_14f070.h"

// Packs max(key14) in the upper 32 bits and min(key14) in the lower 32 bits.
std::uint64_t Function14f070(const Obj14f070* a_lhs, const Obj14f070* a_rhs)
{
	const std::uint32_t lhs = a_lhs->key14;
	const std::uint32_t rhs = a_rhs->key14;
	const std::uint32_t high = (lhs >= rhs) ? lhs : rhs;
	const std::uint32_t low = (lhs >= rhs) ? rhs : lhs;
	return (static_cast<std::uint64_t>(high) << 32) | static_cast<std::uint64_t>(low);
}
