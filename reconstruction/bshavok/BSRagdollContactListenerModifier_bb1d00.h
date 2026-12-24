// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactListener, BSRagdollContactListenerModifier: EXE_RTTI
// unk58, unk60, unk68, unk70, unk78: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkpContactListener
{
public:
    virtual ~hkpContactListener();
};

class BSRagdollContactListenerModifier : public hkbModifier, public hkpContactListener
{
public:
    BSRagdollContactListenerModifier();
    ~BSRagdollContactListenerModifier() override;

    std::int32_t   unk58;  // 58
    void*          unk60;  // 60
    void*          unk68;  // 68
    std::uint8_t   unk70;  // 70
    hkArray<void*> unk78;  // 78
};
