// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x9c5850 (unmapped/support/Obj9c5850): the call that passes a member behind the argument; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x9c5850 (unmapped/support/Obj9c5850.cpp)
// 0x9cde60 Obj9cde60::Function9cde60
// CI hash: 0x9cde60 ?Function9cde60@Obj9cde60@@QEAA_NPEAVBSStorage@@@Z
#include "Obj9cde60.h"

// Reads the entries from the storage and returns whether that succeeded.
bool Obj9cde60::Function9cde60(BSStorage* a_storage)
{
    return Function9cf510(a_storage, &entries);
}
