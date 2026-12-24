// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x117bd50 (reconstruction/unmapped/support/Obj117bd50.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117bda0 Obj117bda0::Function117bda0
// CI hash: 0x117bda0 ?Function117bda0@Obj117bda0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x117bd50 (reconstruction/unmapped/support/Obj117bd50.cpp).
#include "Obj117bda0.h"

// Forwards the call to the object that the data block points to.
void Obj117bda0::Function117bda0()
{
    data->target->Slot36();
}
