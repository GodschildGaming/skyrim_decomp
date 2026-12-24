// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1530990 Function1530990
// Adapted bodies: none.
#include "FreeFunction_1530990.h"

// Return whether all twelve corresponding components compare equal.
bool Function1530990(const Values1530990& left, const Values1530990& right)
{
    return left.values1530990[0] == right.values1530990[0] &&
           left.values1530990[1] == right.values1530990[1] &&
           left.values1530990[2] == right.values1530990[2] &&
           left.values1530990[3] == right.values1530990[3] &&
           left.values1530990[4] == right.values1530990[4] &&
           left.values1530990[5] == right.values1530990[5] &&
           left.values1530990[6] == right.values1530990[6] &&
           left.values1530990[7] == right.values1530990[7] &&
           left.values1530990[8] == right.values1530990[8] &&
           left.values1530990[9] == right.values1530990[9] &&
           left.values1530990[10] == right.values1530990[10] &&
           left.values1530990[11] == right.values1530990[11];
}
