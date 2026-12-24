// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGetHandleOnBoneModifier: EXE_RTTI
// unk50, unk58, unk60, unk62: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbGetHandleOnBoneModifier : public hkbModifier
{
public:
    hkbGetHandleOnBoneModifier();
    ~hkbGetHandleOnBoneModifier() override;

    void*        unk50;  // 50
    hkStringPtr  unk58;  // 58
    std::int16_t unk60;  // 60
    std::int16_t unk62;  // 62
};
