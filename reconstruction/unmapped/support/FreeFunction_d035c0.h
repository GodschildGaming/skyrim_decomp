// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond035c0, Basis_d035c0: GUESS(low)
#pragma once

#include <cstddef>

struct Basis_d035c0 {
    float x0;
    float y0;
    float z0;
    float x1;
    float y1;
};
static_assert(offsetof(Basis_d035c0, y0) == 0x04, "Basis_d035c0::y0 offset");
static_assert(offsetof(Basis_d035c0, x1) == 0x0c, "Basis_d035c0::x1 offset");
static_assert(offsetof(Basis_d035c0, y1) == 0x10, "Basis_d035c0::y1 offset");

bool Functiond035c0(const Basis_d035c0* a_basis);
