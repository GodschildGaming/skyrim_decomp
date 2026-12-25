// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14f070: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14f070
{
	std::uint8_t  unk00[0x14];
	std::uint32_t key14;
};
static_assert(offsetof(Obj14f070, key14) == 0x14, "Obj14f070::key14 offset");

std::uint64_t Function14f070(const Obj14f070* a_lhs, const Obj14f070* a_rhs);
