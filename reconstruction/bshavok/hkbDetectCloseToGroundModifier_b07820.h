// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDetectCloseToGroundModifier: EXE_RTTI
// unk50, unk58, unk60, unk64, unk68, unk6C, unk6E, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbDetectCloseToGroundModifier : public hkbModifier
{
public:
    hkbDetectCloseToGroundModifier();
    ~hkbDetectCloseToGroundModifier() override;

    std::int32_t  unk50;  // 50
    void*         unk58;  // 58
    float         unk60;  // 60
    float         unk64;  // 64
    std::uint32_t unk68;  // 68
    std::int16_t  unk6C;  // 6C
    std::int16_t  unk6E;  // 6E
    std::uint8_t  unk70;  // 70
};
