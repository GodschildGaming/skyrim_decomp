// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe426e0 Functione426e0
// Adapted bodies: none.
#include "FreeFunction_e426e0.h"

// Forwards a_obj->first00, a_obj->second08, and a_arg to HelperE42610.
void Functione426e0(const Obje426e0* a_obj, void* a_arg)
{
    // NOTE: original function does not check a_obj for null.
    HelperE42610(a_obj->first00, a_obj->second08, a_arg);
}
