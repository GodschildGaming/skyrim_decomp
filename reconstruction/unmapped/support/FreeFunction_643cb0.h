// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function643cb0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_643cb0
{
	float x;
	float y;
	float z;
};
static_assert(offsetof(Vec3_643cb0, x) == 0x00, "Vec3_643cb0::x offset");
static_assert(offsetof(Vec3_643cb0, y) == 0x04, "Vec3_643cb0::y offset");
static_assert(offsetof(Vec3_643cb0, z) == 0x08, "Vec3_643cb0::z offset");

struct Dst643cb0
{
	std::uint8_t unk00[0x54];
	float        x54;
	float        y58;
	float        z5C;
};
static_assert(offsetof(Dst643cb0, x54) == 0x54, "Dst643cb0::x54 offset");
static_assert(offsetof(Dst643cb0, y58) == 0x58, "Dst643cb0::y58 offset");
static_assert(offsetof(Dst643cb0, z5C) == 0x5C, "Dst643cb0::z5C offset");

extern const float kMinImpulse643cb0;

void Call69fc00_643cb0(Dst643cb0* a_dst, float a_impulse, std::uint32_t a_flags);

void Function643cb0(
	void*              a_unused,
	Dst643cb0*         a_dst,
	const Vec3_643cb0* a_origin,
	float              a_scale,
	float              a_radiusSq);
