// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1072ca0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Src1072ca0
{
	std::uint8_t  byte00;
	std::uint8_t  unk01[0x07];
	std::uint32_t val08;
	std::uint32_t val0C;
	std::uint32_t val10;
	std::uint32_t val14;
	std::uint32_t val18;
	std::uint32_t val1C;
	std::uint32_t val20;
	std::uint32_t val24;
	std::uint32_t val28;
	std::uint32_t val2C;
	std::uint32_t val30;
	std::uint32_t val34;
};
static_assert(offsetof(Src1072ca0, val08) == 0x08, "Src1072ca0::val08 offset");
static_assert(offsetof(Src1072ca0, val34) == 0x34, "Src1072ca0::val34 offset");

struct Dst1072ca0
{
	std::uint32_t d00;
	std::uint32_t d04;
	std::uint32_t d08;
	std::uint32_t d0C;
	std::uint32_t d10;
	std::uint32_t d14;
	std::uint32_t d18;
	std::uint32_t d1C;
	std::uint32_t d20;
	std::uint32_t d24;
	std::uint32_t d28;
	std::uint32_t d2C;
};
static_assert(offsetof(Dst1072ca0, d2C) == 0x2C, "Dst1072ca0::d2C offset");

struct Holder1072ca0
{
	Dst1072ca0* dst00;
};
static_assert(offsetof(Holder1072ca0, dst00) == 0x00, "Holder1072ca0::dst00 offset");

struct Sub1072ca0
{
	std::uint8_t      unk00[0x30];
	const Src1072ca0* ptr30;
};
static_assert(offsetof(Sub1072ca0, ptr30) == 0x30, "Sub1072ca0::ptr30 offset");

struct Obj1072ca0
{
	std::uint8_t   unk00[0x58];
	Holder1072ca0* holder58;
	std::uint8_t   unk60[0x2F8];
	Sub1072ca0*    sub358;
	std::uint8_t   unk360[0x16];
	std::uint8_t   flag376;
	std::uint8_t   byte377;
};
static_assert(offsetof(Obj1072ca0, holder58) == 0x58, "Obj1072ca0::holder58 offset");
static_assert(offsetof(Obj1072ca0, sub358) == 0x358, "Obj1072ca0::sub358 offset");
static_assert(offsetof(Obj1072ca0, flag376) == 0x376, "Obj1072ca0::flag376 offset");
static_assert(offsetof(Obj1072ca0, byte377) == 0x377, "Obj1072ca0::byte377 offset");

void Function1072ca0(Obj1072ca0* a_obj, const Src1072ca0* a_src);
