// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifier: EXE_RTTI
// unk50, unk54, unk58, unk5A, unk5C, unk60, unk64, unk68, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSLimbIKModifier : public hkbModifier
{
public:
    BSLimbIKModifier(const BSLimbIKModifier& a_rhs);
    ~BSLimbIKModifier() override;

    float         unk50;  // 50
    std::uint32_t unk54;  // 54
    std::int16_t  unk58;  // 58
    std::int16_t  unk5A;  // 5A
    float         unk5C;  // 5C
    float         unk60;  // 60
    float         unk64;  // 64
    std::uint32_t unk68;  // 68
    void*         unk70;  // 70
};
