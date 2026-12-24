// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x15bda00 (reconstruction/unmapped/wrappers/FreeFunction_15bda00.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136f00 Function136f00
// CI hash: 0x136f00 ?Function136f00@@YAXPEAUOwner136f00@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0x15bda00 (reconstruction/unmapped/wrappers/FreeFunction_15bda00.cpp).
#include "FreeFunction_136f00.h"

// Sets the string at 0x60 of the owner.
void Function136f00(Owner136f00* a_owner, const char* a_text)
{
    a_owner->text60.assign(a_text);
}
