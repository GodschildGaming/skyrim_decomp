// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x863810 Function863810
// Adapted bodies: none
#include "FreeFunction_863810.h"

// Returns true when a_point lies in front of a_plane along its normal.
bool Function863810(const Plane863810* a_plane, const Vec3_863810* a_point)
{
    const float dx = a_point->x - a_plane->origin18.x;
    const float dy = a_point->y - a_plane->origin18.y;
    const float dz = a_point->z - a_plane->origin18.z;
    const float dot = (dy * a_plane->normal58.y + dx * a_plane->normal58.x) + dz * a_plane->normal58.z;
    return dot > 0.0f;
}
