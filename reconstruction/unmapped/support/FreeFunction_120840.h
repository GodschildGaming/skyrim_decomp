// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120840: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref120840
{
	std::uint8_t  unk00[0x08];
	volatile long refCount08;  // volatile: required by _InterlockedExchangeAdd parameter type
};
static_assert(offsetof(Ref120840, refCount08) == 0x08, "Ref120840::refCount08 offset");

struct Ptr120840
{
	Ref120840* ptr00;
};
static_assert(offsetof(Ptr120840, ptr00) == 0x00, "Ptr120840::ptr00 offset");

Ptr120840* Function120840(const Ptr120840* a_src, Ptr120840* a_out);
