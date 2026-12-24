// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBvTreeAgent: EXE_RTTI
// unk10, unk18, unk30, unk40: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// hkpCollisionAgent, between the two in the image's type information, is left out.
class hkpBvTreeAgent : public hkReferencedObject
{
public:
    hkpBvTreeAgent(void* a_arg1);
    ~hkpBvTreeAgent() override;

    void*          unk10;  // 10
    hkArray<void*> unk18;  // 18
    hkVector4      unk30;  // 30
    hkVector4      unk40;  // 40
};
