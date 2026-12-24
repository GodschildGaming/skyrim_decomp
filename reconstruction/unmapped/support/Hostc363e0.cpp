// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc363e0 Hostc363e0::SetScalec363e0
// CI hash: 0xc363e0 ?SetScalec363e0@Hostc363e0@@QEAAXM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostc363e0.h"

// Changes the scale and rescales the transform by the ratio.
void Hostc363e0::SetScalec363e0(float a_scale)
{
    const float ratio = a_scale / scale;
    scale = a_scale;
    transform.Scalec363e0(_mm_set1_ps(ratio));  // the vector type has no operators
}
