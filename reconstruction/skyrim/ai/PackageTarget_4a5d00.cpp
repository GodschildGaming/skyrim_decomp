// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a5d00 PackageTarget_4a5d00::Function4a5d00
// CI hash: 0x4a5d00 ?Function4a5d00@PackageTarget_4a5d00@@QEAAX_K@Z
// Adapted bodies: the compared body, from its twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp).
#include "PackageTarget_4a5d00.h"

// Stores the value if the target is a linked reference.
void PackageTarget_4a5d00::Function4a5d00(std::uint64_t a_value)
{
    if (targType == kLinkedReference) {
        unk08 = a_value;
    }
}
