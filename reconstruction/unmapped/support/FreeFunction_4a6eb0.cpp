// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a6eb0 CompareValues4a6eb0
// CI hash: 0x4a6eb0 ?CompareValues4a6eb0@@YA_NW4CompareOperation4a6eb0@@MM@Z
// Adapted bodies: none.
#include "FreeFunction_4a6eb0.h"

// Applies one comparison to two values; true for an unknown comparison.
bool CompareValues4a6eb0(CompareOperation4a6eb0 a_operation, float a_left, float a_right)
{
    switch (a_operation) {
    case kEqual:
        if (a_left != a_right) {
            return false;
        }
        break;
    case kNotEqual:
        if (a_left == a_right) {
            return false;
        }
        break;
    case kGreater:
        if (a_left <= a_right) {
            return false;
        }
        break;
    case kGreaterOrEqual:
        if (a_left < a_right) {
            return false;
        }
        break;
    case kLess:
        if (a_left >= a_right) {
            return false;
        }
        break;
    case kLessOrEqual:
        if (a_left > a_right) {
            return false;
        }
        break;
    }
    return true;
}
