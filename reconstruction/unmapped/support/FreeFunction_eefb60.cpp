// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeefb60 Functioneefb60
// Adapted bodies: none.
#include "FreeFunction_eefb60.h"

// Preserve the center while resizing one axis to the requested aspect ratio.
void Functioneefb60(Boundseefb60* bounds, float aspect, bool adjustHeight)
{
    if (adjustHeight) {
        float radius = (bounds->right - bounds->left) / aspect * 0.5f;
        float center = (bounds->top + bounds->bottom) * 0.5f;
        bounds->top = radius + center;
        bounds->bottom = center - radius;
    } else {
        float radius = (bounds->top - bounds->bottom) * aspect * 0.5f;
        float center = (bounds->left + bounds->right) * 0.5f;
        bounds->right = radius + center;
        bounds->left = center - radius;
    }
}
