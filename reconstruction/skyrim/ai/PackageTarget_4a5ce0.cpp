// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x4a5cc0 (reconstruction/unmapped/support/Obj4a5cc0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a5ce0 PackageTarget::Function4a5ce0
// CI hash: 0x4a5ce0 ?Function4a5ce0@PackageTarget@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x4a5cc0 (reconstruction/unmapped/support/Obj4a5cc0.cpp)
#include "PackageTarget_4a5ce0.h"

// Sets the interrupt target; does nothing when the target is of another type.
void PackageTarget::Function4a5ce0(std::uint32_t a_target)
{
    if (targType == kInterrupt) {
        target.interruptTarg = a_target;
    }
}
