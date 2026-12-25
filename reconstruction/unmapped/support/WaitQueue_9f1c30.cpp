// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x9f1c30 WaitQueue_9f1c30::Push
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x9f1c30 ?Push@WaitQueue_9f1c30@@QEAA_NAEBUWaitCall_9f1c30@@@Z
#include "WaitQueue_9f1c30.h"

// Appends a copy of a_call and moves it up past every call that is to be sent later than it. Returns false when there
// was no room.
bool WaitQueue_9f1c30::Push(const WaitCall_9f1c30& a_call)
{
    const std::uint32_t index = calls.Add(a_call);
    const bool          added = index != kNoIndex6b7650;
    if (added) {
        MoveUp(index);
    }
    return added;
}
