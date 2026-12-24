// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd32c0 Listcd32c0::Functioncd32c0
// CI hash: 0xcd32c0 ?Functioncd32c0@Listcd32c0@@QEAAPEAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp)
#include "Listcd32c0.h"

// Returns the address of the last element's value; the list must not be empty.
void** Listcd32c0::Functioncd32c0()
{
    return &head->prev->value;
}
