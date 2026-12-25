// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xef2ec0 Functionef2ec0
// Recipe: reconstruction/recipes/o2-fpfast.json

#include "FreeFunction_ef2ec0.h"

// Scales the vector down if its largest component exceeds kMaxComponent_ef2ec0.
void Functionef2ec0(Vec3_ef2ec0* a_vec)
{
	float maxComp = (a_vec->x > a_vec->y) ? a_vec->x : a_vec->y;
	maxComp = (maxComp > a_vec->z) ? maxComp : a_vec->z;
	if (maxComp > kMaxComponent_ef2ec0) {
		const float scale = kMaxComponent_ef2ec0 / maxComp;
		a_vec->x *= scale;
		a_vec->y *= scale;
		a_vec->z *= scale;
	}
}
