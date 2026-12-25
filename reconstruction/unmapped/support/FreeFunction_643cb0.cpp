// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x643cb0 Function643cb0
// Recipe: reconstruction/recipes/o2-fpfast.json

#include "FreeFunction_643cb0.h"

#include <cmath>

// Applies a radially attenuated impulse to a_dst if within a_radiusSq and above threshold.
void Function643cb0(
	void*              a_unused,
	Dst643cb0*         a_dst,
	const Vec3_643cb0* a_origin,
	float              a_scale,
	float              a_radiusSq)
{
	(void)a_unused;
	const float dx = a_dst->x54 - a_origin->x;
	const float dy = a_dst->y58 - a_origin->y;
	const float dz = a_dst->z5C - a_origin->z;
	const float distSq = dy * dy + dx * dx + dz * dz;
	if (distSq > a_radiusSq) {
		return;
	}
	const float impulse = ((a_radiusSq - distSq) / a_radiusSq) * a_scale;
	if (std::fabsf(impulse) > kMinImpulse643cb0) {
		Call69fc00_643cb0(a_dst, impulse, 0u);
	}
}
