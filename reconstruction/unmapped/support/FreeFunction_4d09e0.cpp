// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4d09e0 Function4d09e0
// Adapted bodies: none
#include "FreeFunction_4d09e0.h"

// Copies a_obj->value14 into (*a_dstPtr)->value10 and forwards to Function4d0a00.
void Function4d09e0(const Obj_4d09e0* a_obj, Dst_4d09e0* const* a_dstPtr)
{
    (*a_dstPtr)->value10 = a_obj->value14;
    Function4d0a00(a_obj, a_dstPtr);
}
