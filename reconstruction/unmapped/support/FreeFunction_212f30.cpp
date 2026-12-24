// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x212f30 Function212f30
// Adapted bodies: none.
#include "FreeFunction_212f30.h"

// Check whether the coordinates or identifier differ.
bool Function212f30(const Record_212f30* left, const Record_212f30* right)
{
    const Point_212f30 point{left->point.x, left->point.y, left->point.z};
    return point.x != right->point.x || point.y != right->point.y ||
           point.z != right->point.z || left->id != right->id;
}
