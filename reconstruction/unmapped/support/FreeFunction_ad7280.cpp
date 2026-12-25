// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7280 EvaluateBlendCurvead7280
// CI hash: 0xad7280 ?EvaluateBlendCurvead7280@@YAMW4BlendCurvead7280@@M@Z
// Adapted bodies: none.
#include "FreeFunction_ad7280.h"

// Bends a fraction along the chosen curve and limits the result to the range from 0 to 1.
float EvaluateBlendCurvead7280(BlendCurvead7280 a_curve, float a_fraction)
{
    const float square = a_fraction * a_fraction;
    const float cube = square * a_fraction;
    float result = a_fraction;
    switch (a_curve) {
    case kSmooth:
        result = 3.0f * square - 2.0f * cube;
        break;
    case kFastStart:
        result = square - cube + a_fraction;
        break;
    case kFastEnd:
        result = 2.0f * square - cube;
        break;
    }
    if (result >= 0.0f) {
        return result < 1.0f ? result : 1.0f;
    }
    return 0.0f;
}
