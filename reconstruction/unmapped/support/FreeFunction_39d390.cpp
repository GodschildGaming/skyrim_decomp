// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x39d390 Function39d390
#include "FreeFunction_39d390.h"

// Compares two Data39d390 records for inequality across their header words and three vector fields.
bool Function39d390(const Data39d390* a_lhs, const Data39d390* a_rhs)
{
// NOTE: original dereferences a_lhs and a_rhs without null checks.
    bool differs = true;
    if (a_lhs->w00 == a_rhs->w00 &&
        a_lhs->w02 == a_rhs->w02 &&
        a_lhs->v1C.x == a_rhs->v1C.x &&
        a_lhs->v1C.y == a_rhs->v1C.y &&
        a_lhs->v1C.z == a_rhs->v1C.z &&
        a_lhs->v10.x == a_rhs->v10.x &&
        a_lhs->v10.y == a_rhs->v10.y &&
        a_lhs->v10.z == a_rhs->v10.z &&
        a_lhs->v04.x == a_rhs->v04.x &&
        a_lhs->v04.y == a_rhs->v04.y &&
        a_lhs->v04.z == a_rhs->v04.z) {
        differs = false;
    }
    return differs;
}
