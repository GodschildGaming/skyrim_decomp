// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39d710 Function39d710
// Adapted bodies: none.
#include "FreeFunction_39d710.h"

// Check that all three components agree.
bool Function39d710(const Triple39d710& left, const Triple39d710& right)
{
    bool equal = false;
    if (left.x == right.x && left.y == right.y && left.z == right.z)
        equal = true;
    return equal;
}
