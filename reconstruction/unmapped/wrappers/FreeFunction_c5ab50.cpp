// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc5ab70 (reconstruction/unmapped/wrappers/FreeFunction_c5ab70.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc5ab50 Functionc5ab50
// CI hash: 0xc5ab50 ?Functionc5ab50@@YAXPEAUHostc5ab50@@PEBQEAX@Z
// Adapted bodies: the compared body, from its twin 0xc5ab70 (reconstruction/unmapped/wrappers/FreeFunction_c5ab70.cpp).
#include "FreeFunction_c5ab50.h"

// Calls the stored interface with the stored field and the object that the argument points to.
void Functionc5ab50(Hostc5ab50* a_host, void* const* a_arg)
{
    a_host->target->Slot016(a_host->field08, *a_arg);
}
