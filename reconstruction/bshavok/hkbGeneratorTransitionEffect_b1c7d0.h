// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTransitionEffect, hkbGeneratorTransitionEffect: EXE_RTTI
// unk08, unk50, unk58, unk5C, unk60, unk68, unk70, unk78, unk80, unk88, unk8C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// The base; only what this constructor needs is declared.
class hkbTransitionEffect
{
public:
    hkbTransitionEffect(const hkbTransitionEffect& a_rhs);  // callee at 0xb001c0
    virtual ~hkbTransitionEffect();

    std::uint8_t unk08[0x48];  // 08
};

class hkbGeneratorTransitionEffect : public hkbTransitionEffect
{
public:
    hkbGeneratorTransitionEffect(const hkbGeneratorTransitionEffect& a_rhs);
    ~hkbGeneratorTransitionEffect() override;

    hkRefPtr<hkReferencedObject> unk50;  // 50
    std::uint32_t                unk58;  // 58
    std::uint32_t                unk5C;  // 5C
    std::uint8_t                 unk60;  // 60
    void*                        unk68;  // 68
    void*                        unk70;  // 70
    void*                        unk78;  // 78
    void*                        unk80;  // 80
    std::uint32_t                unk88;  // 88
    std::uint16_t                unk8C;  // 8C
};
