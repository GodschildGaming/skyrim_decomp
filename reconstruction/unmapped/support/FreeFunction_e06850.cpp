// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06850 Functione06850
// Adapted bodies: none.
#include "FreeFunction_e06850.h"

// Adjust the nonzero transverse terms when the squared difference vanishes.
void Functione06850(Terms_e06850* terms)
{
    terms->square = terms->x * terms->x;
    float difference = terms->square - (terms->y * terms->y + terms->z * terms->z);
    if (difference == 0.0f) {
        const float step = Step_e06850;
        if (terms->y != 0.0f) {
            if (terms->y < 0.0f)
                terms->y += step;
            else
                terms->y -= step;
        }
        if (terms->z != 0.0f) {
            if (terms->z < 0.0f)
                terms->z += step;
            else
                terms->z -= step;
        }
        difference = terms->square - (terms->y * terms->y + terms->z * terms->z);
    }
    terms->ratio = terms->x / difference;
}
