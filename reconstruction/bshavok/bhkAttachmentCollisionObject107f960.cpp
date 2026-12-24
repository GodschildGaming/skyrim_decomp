// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the merged WeaponObject_107fb20.h).
// Code origin: adapted from the merged twin 0x108cdb0 (unmapped/support/Obj108cdb0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107f960 bhkAttachmentCollisionObject107f960::~bhkAttachmentCollisionObject107f960
// CI hash: 0x107f960 ??1bhkAttachmentCollisionObject107f960@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x108cdb0 (unmapped/support/Obj108cdb0).
#include "bhkAttachmentCollisionObject107f960.h"

// Takes the object off the count of live instances; the base class releases the rest.
bhkAttachmentCollisionObject107f960::~bhkAttachmentCollisionObject107f960()
{
    --instanceCount;
}
