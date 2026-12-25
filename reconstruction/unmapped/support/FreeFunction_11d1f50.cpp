// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d1f50 Function11d1f50
// Adapted bodies: none
#include "FreeFunction_11d1f50.h"

// Forwards a_obj, a_arg, and sub128->countA0 - 1 to Helper11d1e20.
// NOTE: dereferences a_obj and a_obj->sub128 without null checks.
void Function11d1f50(Obj11d1f50* a_obj, void* a_arg)
{
    Helper11d1e20(a_obj, a_arg, a_obj->sub128->countA0 - 1u);
}
