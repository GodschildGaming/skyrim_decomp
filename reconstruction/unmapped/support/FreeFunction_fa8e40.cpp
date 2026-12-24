// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa8e40 Functionfa8e40
// CI hash: 0xfa8e40 ?Functionfa8e40@@YAPEAUVectorfa8e40@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_fa8e40.h"

// Initialize the first three components from the shared values and clear the fourth.
Vectorfa8e40* Functionfa8e40(Vectorfa8e40* result)
{
    result->x = g_sourcefa8e40[0];
    result->y = g_sourcefa8e40[1];
    result->z = g_sourcefa8e40[2];
    result->w = 0.0f;
    return result;
}
