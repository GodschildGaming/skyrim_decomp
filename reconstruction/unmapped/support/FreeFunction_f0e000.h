// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vectorf0e000, x, y, z, operator=, other, Matrixf0e000, elements, g_originf0e000, Statef0e000, basis, position, weight, offset, flags, owner, index, g_basisf0e000, Functionf0e000, state: GUESS(low)
#pragma once

struct Vectorf0e000 {
    float x, y, z;

    inline Vectorf0e000& operator=(const Vectorf0e000& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct Matrixf0e000 {
    float elements[9];
};

extern "C" const Vectorf0e000 g_originf0e000;

struct Statef0e000 {
    Matrixf0e000 basis;
    Vectorf0e000 position;
    float weight;
    Vectorf0e000 offset;
    unsigned flags;
    void* owner;
    unsigned short index;
};

extern "C" const Matrixf0e000 g_basisf0e000;

Statef0e000* Functionf0e000(Statef0e000* state);
