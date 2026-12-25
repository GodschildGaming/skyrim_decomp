// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x6453c0 Owner6453c0::AddMember
// CI hash: 0x6453c0 ?AddMember@Owner6453c0@@QEAAXPEAVMember6453c0@@@Z
// Adapted bodies: UniqueArray::AddUnique, from the merged SceneActionArray::AddUnique (reconstruction/skyrim_shared/quest/BGSScene_3a6760.h).
#include "UniqueArray_6453c0.h"

// Adds a member that the array does not have yet and tells it about its owner.
void Owner6453c0::AddMember(Member6453c0* a_member)
{
    if (members.AddUnique(a_member)) {
        a_member->Attach(this);
    }
}
