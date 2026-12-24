// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0xa25460 (unmapped/support/Obja25460); fields, callees and constants from this function's own listing.
// 0x63bf00 Function63bf00
// CI hash: 0x63bf00 ?Function63bf00@@YAXXZ
// Adapted bodies: the compared body, from its twin 0xa25460 (unmapped/support/Obja25460)
#include "FreeFunction_63bf00.h"

// Calls the operation at 0x63d300 on the shared object with the value minus one.
void Function63bf00()
{
    Function63d300(Owner63bfd0::singleton, -1);
}
