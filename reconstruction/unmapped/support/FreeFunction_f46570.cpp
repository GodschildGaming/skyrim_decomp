// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf46570 Functionf46570
// Adapted bodies: none
#include "FreeFunction_f46570.h"

// Returns true when all nine float elements of a_lhs and a_rhs are equal.
bool Functionf46570(const Mat3_f46570* a_lhs, const Mat3_f46570* a_rhs)
{
    return a_lhs->v[0] == a_rhs->v[0] &&
           a_lhs->v[1] == a_rhs->v[1] &&
           a_lhs->v[2] == a_rhs->v[2] &&
           a_lhs->v[3] == a_rhs->v[3] &&
           a_lhs->v[4] == a_rhs->v[4] &&
           a_lhs->v[5] == a_rhs->v[5] &&
           a_lhs->v[6] == a_rhs->v[6] &&
           a_lhs->v[7] == a_rhs->v[7] &&
           a_lhs->v[8] == a_rhs->v[8];
}
