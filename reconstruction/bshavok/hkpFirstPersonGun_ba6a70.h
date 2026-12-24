// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpFirstPersonGun: EXE_RTTI
// unk10, unk18, unk20, unk28: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkpFirstPersonGun : public hkReferencedObject
{
public:
    hkpFirstPersonGun();
    ~hkpFirstPersonGun() override;

    hkEnum8        unk10;  // 10
    hkStringPtr    unk18;  // 18
    std::uint8_t   unk20;  // 20
    hkArray<void*> unk28;  // 28
};
