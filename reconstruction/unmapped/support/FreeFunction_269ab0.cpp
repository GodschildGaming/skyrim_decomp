// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x269ab0 Function269ab0
// Adapted bodies: none
#include "FreeFunction_269ab0.h"

// Initializes all four components of a_out to 0.2f and returns a_out.
Vec4_269ab0* Function269ab0(Vec4_269ab0* a_out)
{
    a_out->x00 = 0.2f;
    a_out->y04 = 0.2f;
    a_out->z08 = 0.2f;
    a_out->w0C = 0.2f;
    return a_out;
}
