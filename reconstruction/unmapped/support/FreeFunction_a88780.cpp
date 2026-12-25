// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa88780 Functiona88780
// Adapted bodies: none
#include "FreeFunction_a88780.h"

// Executes the sub-operation with flag08 and optionally stores the returned error string.
bool Functiona88780(Obj_a88780* a_self, void* a_arg1, void* a_arg2, void* a_arg3, std::string* a_outStr)
{
    const bool ok = a_self->sub10.Execute(a_arg1, a_arg2, a_arg3, a_self->flag08);
    if (a_outStr) {
        *a_outStr = a_self->sub10.GetError();
    }
    return ok;
}
