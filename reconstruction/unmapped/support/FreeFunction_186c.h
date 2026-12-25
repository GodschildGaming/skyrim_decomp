// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function186c: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

struct Obj186c
{
	union
	{
		__m128i raw00;
		struct
		{
			std::uint32_t code00;
			std::uint32_t unk04;
			std::uint32_t unk08;
			std::uint32_t unk0C;
		};
	};
};
static_assert(offsetof(Obj186c, code00) == 0x00, "Obj186c::code00 offset");
static_assert(sizeof(Obj186c) == 0x10, "Obj186c size");

extern const Obj186c kDefault186c;

Obj186c* Function186c(Obj186c* a_out, std::uint16_t a_code);
