// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactListener, hkpGunProjectile: EXE_RTTI
// unk18, unk20, unk28, unk30: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

class hkpContactListener
{
public:
    virtual ~hkpContactListener();
};

class hkpGunProjectile : public hkReferencedObject, public hkpContactListener
{
public:
    hkpGunProjectile(void* a_arg1, hkReferencedObject* a_arg2);
    ~hkpGunProjectile() override;

    hkBool        unk18;  // 18
    void*         unk20;  // 20
    std::uint32_t unk28;  // 28
    void*         unk30;  // 30
};
