// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryResourceHandle: EXE_RTTI
// unk10, unk18, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

// hkResourceHandle and hkResourceBase, between the two in the image's type information, are left out.
class hkMemoryResourceHandle : public hkReferencedObject
{
public:
    hkMemoryResourceHandle();
    ~hkMemoryResourceHandle() override;

    hkRefPtr<void> unk10;  // 10
    hkStringPtr    unk18;  // 18
    hkArray<void*> unk20;  // 20
};
