// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12541d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj12541d0
{
	std::uint8_t unk00[0x09];
	std::uint8_t flag09;
	std::uint8_t flag0A;
	std::uint8_t unk0B[0xD5];
	void*        subE0;
};
static_assert(offsetof(Obj12541d0, flag09) == 0x09, "Obj12541d0::flag09 offset");
static_assert(offsetof(Obj12541d0, flag0A) == 0x0A, "Obj12541d0::flag0A offset");
static_assert(offsetof(Obj12541d0, subE0) == 0xE0, "Obj12541d0::subE0 offset");

std::uint32_t Helper12c4e50(void* a_sub);

std::uint32_t Function12541d0(const Obj12541d0* a_obj);
