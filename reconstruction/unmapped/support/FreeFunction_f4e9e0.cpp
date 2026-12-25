// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xf4e990 (reconstruction/unmapped/support/FreeFunction_f4e990.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json; the recipe of the twin 0xf4e990
// 0xf4e9e0 Functionf4e9e0
// CI hash: 0xf4e9e0 ?Functionf4e9e0@@YA_NPEBUFloat6_f4e990@@0@Z
// Adapted bodies: the compared body, from its twin 0xf4e990 (reconstruction/unmapped/support/FreeFunction_f4e990.cpp).
#include "FreeFunction_f4e9e0.h"

// Compares the six floats in order and stops at the first difference.
bool Functionf4e9e0(const Float6_f4e990* a_lhs, const Float6_f4e990* a_rhs)
{
    if (a_lhs->v0 != a_rhs->v0 || a_lhs->v1 != a_rhs->v1 || a_lhs->v2 != a_rhs->v2 ||
        a_lhs->v3 != a_rhs->v3 || a_lhs->v4 != a_rhs->v4 || a_lhs->v5 != a_rhs->v5) {
        return true;
    }
    return false;
}
