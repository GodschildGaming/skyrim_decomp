// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb5abf0 Ownerb5abf0::SetMember
// CI hash: 0xb5abf0 ?SetMember@Ownerb5abf0@@QEAAXPEAVMemberb5abf0@@@Z
// Adapted bodies: none.
#include "Ownerb5abf0.h"

// Lets go of the held object, if any, and holds a_member instead, which may be null.
void Ownerb5abf0::SetMember(Memberb5abf0* a_member)
{
    if (member) {
        member->OnRemoved();
        member->RemoveReference();
    }
    member = a_member;
    if (a_member) {
        a_member->AddReference();
    }
}
