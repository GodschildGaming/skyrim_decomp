// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd035c0 Functiond035c0
// Adapted bodies: none.
#include "FreeFunction_d035c0.h"

// Returns true when the 2D determinant (x0 * y1 - x1 * y0) is negative.
bool Functiond035c0(const Basis_d035c0* a_basis)
{
    const float det = (a_basis->y1 * a_basis->x0) - (a_basis->x1 * a_basis->y0);
    return det < 0.0f;
}
