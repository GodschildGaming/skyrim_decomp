// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe425f0 Functione425f0
// Adapted bodies: none.
#include "FreeFunction_e425f0.h"

// Forwards target00, val08 + 1, and a_arg to HelperE42610.
void Functione425f0(const Obje425f0* a_obj, void* a_arg)
{
    // NOTE: original function does not check a_obj for null.
    HelperE42610(a_obj->target00, a_obj->val08 + 1u, a_arg);
}
