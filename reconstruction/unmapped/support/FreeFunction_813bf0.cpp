// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x813bf0 Function813bf0
// Adapted bodies: none
#include "FreeFunction_813bf0.h"

// Returns true when a_arg->flag03 is non-zero or a_arg->level00 is less than a_obj->level10.
bool Function813bf0(const Obj_813bf0* a_obj, const Arg_813bf0* a_arg)
{
    return a_arg->flag03 != 0u || a_arg->level00 < a_obj->level10;
}
