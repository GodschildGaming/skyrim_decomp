// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xd038e0 Matrixd038e0::GetRotationd038e0
// CI hash: 0xd038e0 ?GetRotationd038e0@Matrixd038e0@@QEBANXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Matrixd038e0.h"

#include <math.h>

// Returns the rotation angle of the matrix.
double Matrixd038e0::GetRotationd038e0() const
{
    return atan2(static_cast<double>(b), static_cast<double>(a));
}
