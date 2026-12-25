// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf27940 Functionf27940
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_f27940.h"

// Checks whether a scaled delta moves an out-of-range value back within bounds.
bool Functionf27940(
	const Objf27940* a_obj,
	float            a_minBound,
	float            a_maxBound,
	float            a_cur,
	float            a_altCur,
	float            a_delta)
{
	if (a_cur > a_maxBound) {
		if (a_delta * a_obj->scale24C + a_cur > a_maxBound) {
			return false;
		}
		return true;
	}
	if (a_altCur >= a_minBound) {
		return true;
	}
	if (a_delta * a_obj->scale24C + a_altCur >= a_minBound) {
		return true;
	}
	return false;
}
