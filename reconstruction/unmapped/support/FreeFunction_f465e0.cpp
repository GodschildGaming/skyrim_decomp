// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf465e0 Functionf465e0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_f465e0.h"

// Returns true when any of the 9 float elements differ between a_lhs and a_rhs.
bool Functionf465e0(const Mat3_f465e0* a_lhs, const Mat3_f465e0* a_rhs)
{
    if (a_lhs->values[0] != a_rhs->values[0]) {
        return true;
    }
    if (a_lhs->values[1] != a_rhs->values[1]) {
        return true;
    }
    if (a_lhs->values[2] != a_rhs->values[2]) {
        return true;
    }
    if (a_lhs->values[3] != a_rhs->values[3]) {
        return true;
    }
    if (a_lhs->values[4] != a_rhs->values[4]) {
        return true;
    }
    if (a_lhs->values[5] != a_rhs->values[5]) {
        return true;
    }
    if (a_lhs->values[6] != a_rhs->values[6]) {
        return true;
    }
    if (a_lhs->values[7] != a_rhs->values[7]) {
        return true;
    }
    if (a_lhs->values[8] != a_rhs->values[8]) {
        return true;
    }
    return false;
}
