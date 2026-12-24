// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x992ea0 List992ea0::Function992ea0
// CI hash: 0x992ea0 ?Function992ea0@List992ea0@@QEAAPEAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x11f03e0 (reconstruction/unmapped/wrappers/FreeFunction_11f03e0.cpp)
#include "List992ea0.h"

// Returns the address of the first element's value; the list must not be empty.
void** List992ea0::Function992ea0()
{
    return &head->next->value;
}
