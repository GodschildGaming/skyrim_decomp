// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb3c9d0 Functionb3c9d0
// CI hash: 0xb3c9d0 ?Functionb3c9d0@@YAXPEAXPEBUBodyb3c9d0@@00000@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_b3c9d0.h"

// Forwards the query to the shape, without the agent and the unused argument.
void Functionb3c9d0(void* a_agent, const Bodyb3c9d0* a_body, void* a_first, void* a_second, void* a_third, void* a_unused, void* a_fourth)
{
    a_body->shape->Queryb3c9d0(a_first, a_second, a_third, a_fourth);
}
