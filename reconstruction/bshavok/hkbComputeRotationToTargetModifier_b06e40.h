// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeRotationToTargetModifier: EXE_RTTI
// unk50, unk60, unk70, unk80, unk90, unkA0, unkB0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbComputeRotationToTargetModifier : public hkbModifier
{
public:
    hkbComputeRotationToTargetModifier(const hkbComputeRotationToTargetModifier& a_rhs);
    ~hkbComputeRotationToTargetModifier() override;

    hkVector4    unk50;  // 50
    hkVector4    unk60;  // 60
    hkVector4    unk70;  // 70
    hkVector4    unk80;  // 80
    hkVector4    unk90;  // 90
    hkVector4    unkA0;  // A0
    std::uint8_t unkB0;  // B0
};
