// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x212fe0 ExtentHolder_212fe0::SetExtent
// CI hash: 0x212fe0 ?SetExtent@ExtentHolder_212fe0@@QEAAXAEAUVector_212fe0@@@Z
// Adapted bodies: none.
#include "ExtentHolder_212fe0.h"

#include <cmath>

// Drops the sign of a number.
inline void MakePositive(float& a_value)
{
    a_value = std::fabs(a_value);
}

// Makes the caller's extent positive and flat, then keeps a copy of it.
void ExtentHolder_212fe0::SetExtent(Vector_212fe0& a_extent)
{
    MakePositive(a_extent.x);
    a_extent.y = 0.0f;
    MakePositive(a_extent.z);

    extent.x = a_extent.x;
    extent.y = a_extent.y;
    extent.z = a_extent.z;
}
