// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc5aaa0 (reconstruction/unmapped/wrappers/FreeFunction_c5aaa0.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc5aa60 Functionc5aa60
// CI hash: 0xc5aa60 ?Functionc5aa60@@YAXPEAUHostc5aa60@@PEAX@Z
// Adapted bodies: the compared body, from its twin 0xc5aaa0 (reconstruction/unmapped/wrappers/FreeFunction_c5aaa0.cpp).
#include "FreeFunction_c5aa60.h"

// Calls the stored interface with the stored field and the argument.
void Functionc5aa60(Hostc5aa60* a_host, void* a_arg)
{
    a_host->target->Slot018(a_host->field08, a_arg);
}
