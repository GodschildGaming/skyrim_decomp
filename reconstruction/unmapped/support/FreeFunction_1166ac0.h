// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1166ac0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1166ac0
{
	std::uint8_t  unk00[0x10];
	float         scale10;
	std::int32_t  field14;
	std::int32_t  field18;
	std::uint8_t  unk1C[0x04];
	std::uint32_t field20;
	std::uint8_t  unk24[0x1C];
	std::uint32_t field40;
};
static_assert(offsetof(Obj1166ac0, scale10) == 0x10, "Obj1166ac0::scale10 offset");
static_assert(offsetof(Obj1166ac0, field14) == 0x14, "Obj1166ac0::field14 offset");
static_assert(offsetof(Obj1166ac0, field18) == 0x18, "Obj1166ac0::field18 offset");
static_assert(offsetof(Obj1166ac0, field20) == 0x20, "Obj1166ac0::field20 offset");
static_assert(offsetof(Obj1166ac0, field40) == 0x40, "Obj1166ac0::field40 offset");

Obj1166ac0* Function1166ac0(Obj1166ac0* a_obj);
