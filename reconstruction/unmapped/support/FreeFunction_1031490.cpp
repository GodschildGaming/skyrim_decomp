// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1031490 Function1031490
// Adapted bodies: none.
#include "FreeFunction_1031490.h"

// Round to the nearest integer with halfway cases going to even.
float Function1031490(float value)
{
    float lower = floorf(value);
    value -= lower;
    if (value >= 0.5f) {
        float integral;
        if (value > 0.5f)
            lower += 1.0f;
        else {
            modff(lower * 0.5f, &integral);
            if (integral * 2.0f != lower)
                lower += 1.0f;
        }
    }
    return lower;
}
