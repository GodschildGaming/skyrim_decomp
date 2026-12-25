// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x39d300 Function39d300
// Adapted bodies: none.

#include "FreeFunction_39d300.h"

// Compares two records for exact equality across two 16-bit headers and three 3-float vectors.
bool Function39d300(const Record_39d300* a_lhs, const Record_39d300* a_rhs)
{
// NOTE: original dereferences a_lhs and a_rhs without null check.
    bool equal = false;
    if (a_lhs->field00 == a_rhs->field00 &&
        a_lhs->field02 == a_rhs->field02 &&
        a_lhs->field1C == a_rhs->field1C &&
        a_lhs->field20 == a_rhs->field20 &&
        a_lhs->field24 == a_rhs->field24 &&
        a_lhs->field10 == a_rhs->field10 &&
        a_lhs->field14 == a_rhs->field14 &&
        a_lhs->field18 == a_rhs->field18 &&
        a_lhs->field04 == a_rhs->field04 &&
        a_lhs->field08 == a_rhs->field08 &&
        a_lhs->field0C == a_rhs->field0C) {
        equal = true;
    }
    return equal;
}
