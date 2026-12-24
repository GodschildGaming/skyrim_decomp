// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTwistModifier: EXE_RTTI
// unk50, unk58, unk60, unk68, unk6A, unk70, unk80: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbTwistModifier : public hkbModifier
{
public:
    hkbTwistModifier(const hkbTwistModifier& a_rhs);
    ~hkbTwistModifier() override;

    std::uint64_t  unk50;  // 50
    std::uint64_t  unk58;  // 58
    std::uint64_t  unk60;  // 60
    std::uint16_t  unk68;  // 68
    std::uint8_t   unk6A;  // 6A
    hkArray<void*> unk70;  // 70
    hkArray<void*> unk80;  // 80
};
