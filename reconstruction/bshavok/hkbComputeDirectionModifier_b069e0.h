// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeDirectionModifier: EXE_RTTI
// g_vector19ba670, unk50, unk60, unk70, unk74, unk78, unk80, unk81: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;

class hkbComputeDirectionModifier : public hkbModifier
{
public:
    hkbComputeDirectionModifier(const hkbComputeDirectionModifier& a_rhs);
    ~hkbComputeDirectionModifier() override;

    hkVector4     unk50;  // 50
    hkVector4     unk60;  // 60
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint8_t  unk80;  // 80
    std::uint8_t  unk81;  // 81
};
