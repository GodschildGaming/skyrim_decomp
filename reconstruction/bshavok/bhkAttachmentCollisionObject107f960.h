// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the merged WeaponObject_107fb20.h).
// Code origin: adapted from the merged twin 0x108cdb0 (unmapped/support/Obj108cdb0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAttachmentCollisionObject107f960: STANDIN EXE_RTTI; a view of bhkAttachmentCollisionObject, whose name and base come from the image RTTI
// instanceCount: GUESS(low); the name the merged bhkAttachmentCollisionObject_107f810.h gives this counter
#pragma once

#include "WeaponObject_107fb20.h"

// A view of bhkAttachmentCollisionObject. The merged bhkAttachmentCollisionObject_107f810.h declares no destructor for that class or its base.
class bhkAttachmentCollisionObject107f960 : public bhkBlendCollisionObject
{
public:
    ~bhkAttachmentCollisionObject107f960() override;  // compared: 0x107f960

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkAttachmentCollisionObject107f960) == 0x48, "bhkAttachmentCollisionObject107f960 size");
