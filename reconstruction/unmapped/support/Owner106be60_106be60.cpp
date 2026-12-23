// Source exposure: mixed (the pinned image listing; the thread-local tag declared in the included header of 0x624d70).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x106be60 Owner106be60::DestroyObject
// CI hash: 0x106be60 ?DestroyObject@Owner106be60@@QEAAXXZ
// Adapted bodies: none
#include "Owner106be60_106be60.h"

// guess: destroys the held object, if any, while the thread-local tag is set to kThreadTag, then restores the tag.
void Owner106be60::DestroyObject()
{
    ThreadTagGuard106be60 scope(kThreadTag);
    delete object;
}
