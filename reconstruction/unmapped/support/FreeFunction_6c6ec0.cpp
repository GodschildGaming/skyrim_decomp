// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the single-precision absolute value matches only under the fast floating-point recipe, as in the merged unit unmapped/support/FreeFunction_6c6e80.cpp.
// 0x6c6ec0 Function6c6ec0
// CI hash: 0x6c6ec0 ?Function6c6ec0@@YAXPEAUInterface6c6e10@@HMM@Z
// Adapted bodies: none
#include "FreeFunction_6c6ec0.h"

#include <cmath>

// Passes a change of the watched value on to the object unless the change is negligible.
void Function6c6ec0(Interface6c6e10* a_target, int, float, float a_delta)
{
    if (a_target && std::fabsf(a_delta) > g_eps17ed698) {
        a_target->Slot0CA();
    }
}
