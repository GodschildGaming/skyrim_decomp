// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbExtractRagdollPoseModifier: EXE_RTTI
// unk50, unk52, unk54, unk56: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbExtractRagdollPoseModifier : public hkbModifier
{
public:
    hkbExtractRagdollPoseModifier();
    ~hkbExtractRagdollPoseModifier() override;

    std::int16_t unk50;  // 50
    std::int16_t unk52;  // 52
    std::int16_t unk54;  // 54
    std::uint8_t unk56;  // 56
};
