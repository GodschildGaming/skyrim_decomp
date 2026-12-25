// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4513f0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4513f0
{
	std::uint8_t  unk00[0x10];
	std::uint32_t field10;
	std::uint8_t  unk14[0x04];
	std::uint64_t field18;
	std::uint32_t field20;
	std::uint32_t field24;
	std::uint8_t  unk28[0x04];
	std::uint32_t field2C;
};
static_assert(offsetof(Obj4513f0, field10) == 0x10, "Obj4513f0::field10 offset");
static_assert(offsetof(Obj4513f0, field18) == 0x18, "Obj4513f0::field18 offset");
static_assert(offsetof(Obj4513f0, field20) == 0x20, "Obj4513f0::field20 offset");
static_assert(offsetof(Obj4513f0, field24) == 0x24, "Obj4513f0::field24 offset");
static_assert(offsetof(Obj4513f0, field2C) == 0x2C, "Obj4513f0::field2C offset");

Obj4513f0* Function4513f0(Obj4513f0* a_dst, const Obj4513f0* a_src);
