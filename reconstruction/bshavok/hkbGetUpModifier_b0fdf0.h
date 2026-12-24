// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGetUpModifier: EXE_RTTI
// unk50, unk60, unk64, unk68, unk6A, unk6C, unk70, unk74, unk78: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbGetUpModifier : public hkbModifier
{
public:
    hkbGetUpModifier(const hkbGetUpModifier& a_rhs);
    ~hkbGetUpModifier() override;

    hkVector4     unk50;  // 50
    float         unk60;  // 60
    std::uint32_t unk64;  // 64
    std::int16_t  unk68;  // 68
    std::int16_t  unk6A;  // 6A
    std::int16_t  unk6C;  // 6C
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint8_t  unk78;  // 78
};
