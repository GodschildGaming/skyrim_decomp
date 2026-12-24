// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDampingModifier: EXE_RTTI
// g_vector19ba670, unk50, unk58, unk60, unk64, unk68, unk70, unk78, unk80, unk90, unkA0, unkB0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;

class hkbDampingModifier : public hkbModifier
{
public:
    hkbDampingModifier(const hkbDampingModifier& a_rhs);
    ~hkbDampingModifier() override;

    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    hkVector4     unk80;  // 80
    hkVector4     unk90;  // 90
    hkVector4     unkA0;  // A0
    void*         unkB0;  // B0
};
