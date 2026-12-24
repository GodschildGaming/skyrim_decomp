// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaMeshBinding: EXE_RTTI
// unk10, unk18, unk20, unk28, unk38: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkaMeshBinding : public hkReferencedObject
{
public:
    hkaMeshBinding();
    ~hkaMeshBinding() override;

    hkRefPtr<void> unk10;  // 10
    hkStringPtr    unk18;  // 18
    hkRefPtr<void> unk20;  // 20
    hkArray<void*> unk28;  // 28
    hkArray<void*> unk38;  // 38
};
