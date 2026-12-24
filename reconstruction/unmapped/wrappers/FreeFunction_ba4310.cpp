// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xba4310 Functionba4310
// CI hash: 0xba4310 ?Functionba4310@@YAXPEAUActionba4310@@PEAUBodyba4310@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_ba4310.h"

// Removes the action, as its second base, from the body and wakes the body.
void Functionba4310(Actionba4310* a_action, Bodyba4310* a_body)
{
    Removeba4310(a_body, a_action);
    Wakeba4310(a_body);
}
