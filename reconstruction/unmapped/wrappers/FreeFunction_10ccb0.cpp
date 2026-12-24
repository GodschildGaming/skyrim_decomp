// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10ccb0 Function10ccb0
// CI hash: 0x10ccb0 ?Function10ccb0@@YAPEAUTarget10ccb0@@PEAU1@PEBUText10ccb0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_10ccb0.h"

// Assigns the source text to the target, or the empty text when the source has none.
Target10ccb0* Function10ccb0(Target10ccb0* a_target, const Text10ccb0* a_source)
{
    Assign10ccb0(a_target, a_source->data ? a_source->data : g_empty10ccb0, 0);
    return a_target;
}
