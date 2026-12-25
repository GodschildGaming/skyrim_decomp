// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x119cf0 Function119cf0
// Adapted bodies: none
#include "FreeFunction_119cf0.h"

// Return true when a_point lies inclusively within the bounds of a_box.
bool Function119cf0(const Box119cf0* a_box, const Point119cf0* a_point)
{
    if (a_point->x > a_box->maxX || a_point->x < a_box->minX ||
        a_point->y > a_box->maxY || a_point->y < a_box->minY) {
        return false;
    }
    return true;
}
