// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1218cb0 Function1218cb0
// CI hash: 0x1218cb0 ?Function1218cb0@@YA_NPEBUShape_1218cb0@@PEBXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1218cb0.h"

// Calls the routine for the shape's type; an unknown type gives false.
bool Function1218cb0(const Shape_1218cb0* a_shape, const void* a_input, void* a_output)
{
    bool result = false;
    switch (a_shape->type) {
    case 1:
        result = Function1218ea0(a_shape, a_input, a_output);
        break;
    case 2:
        result = Function1219810(a_shape, a_input, a_output);
        break;
    case 3:
        result = Function1219ef0(a_shape, a_input, a_output);
        break;
    case 4:
        result = Function121a2f0(a_shape, a_input, a_output);
        break;
    }
    return result;
}
