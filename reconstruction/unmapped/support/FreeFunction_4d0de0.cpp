// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x4cb640, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x4d0de0 Function4d0de0
// CI hash: 0x4d0de0 ?Function4d0de0@@YAXPEAUOwner4d0de0@@@Z
// Adapted bodies: the compared body, from its twin 0x4cb640 (reconstruction/unmapped/support/FreeFunction_4cb640.cpp).
#include "FreeFunction_4d0de0.h"

// Visits every entry of the owner's table with the fixed callback.
void Function4d0de0(Owner4d0de0* a_owner)
{
    a_owner->table10.ForEach4d1850(&Function4d1520);
}
