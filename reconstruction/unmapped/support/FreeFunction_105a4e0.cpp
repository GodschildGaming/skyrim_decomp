// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105a4e0 Function105a4e0
// CI hash: 0x105a4e0 ?Function105a4e0@@YAXPEAVSceneObject_105a4e0@@PEAUVector_105a4e0@@PEAM@Z
// Adapted bodies: none.
#include "FreeFunction_105a4e0.h"

// Clears both results and lets the visit of the object tree fill them.
void Function105a4e0(SceneObject_105a4e0* a_object, Vector_105a4e0* a_sum, float* a_weight)
{
    *a_weight = 0.0f;
    *a_sum = Vector_105a4e0();

    Totals_105a4e0 totals;
    totals.sum = a_sum;
    totals.weight = a_weight;
    Visit105c370(a_object, &totals);
}
