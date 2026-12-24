// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f49e0 Function4f49e0
// Adapted bodies: none.
#include "FreeFunction_4f49e0.h"

// Check whether the first point is closer than the second.
bool Function4f49e0(const Pair4f49e0* pair, const Point4f49e0* point)
{
    return distanceSquared4f49e0(pair->first, *point) < distanceSquared4f49e0(pair->second, *point);
}
