// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; the pinned image listing).
// Code origin: from the pinned image listing; the body follows the merged CombatPathingRequest_8e4ee0.cpp, whose header declares the base class.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5a10 CombatPathingRequestMultiGoal::CopyTo
// CI hash: 0x8e5a10 ?CopyTo@CombatPathingRequestMultiGoal@@QEAAXPEAV1@@Z
// Adapted bodies: CombatPathingRequest::Function8e4ee0 from the merged CombatPathingRequest_8e4ee0.cpp (CC0-1.0), repeated here for the base part
#include "CombatPathingRequestMultiGoal_8e5a10.h"

// Copies the base request, its three words and its shared path into the destination, then hands over the member at 0x118.
void CombatPathingRequestMultiGoal::CopyTo(CombatPathingRequestMultiGoal* a_dest)
{
    Copy11cbb10(a_dest);
    a_dest->unk100 = unk100;
    a_dest->unk104 = unk104;
    a_dest->unk108 = unk108;
    a_dest->path = path;
    unk118.CopyTo(a_dest->unk118);
}
