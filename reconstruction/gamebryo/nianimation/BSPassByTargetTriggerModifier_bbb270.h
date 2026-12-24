// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPassByTargetTriggerModifier: EXE_RTTI
// unk50, unk60, unk70, unk80, unk88, unk90: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

class BSPassByTargetTriggerModifier : public hkbModifier
{
public:
    BSPassByTargetTriggerModifier();
    ~BSPassByTargetTriggerModifier() override;

    hkVector4      unk50;  // 50
    std::uint32_t  unk60;  // 60
    hkVector4      unk70;  // 70
    std::int32_t   unk80;  // 80
    hkRefPtr<void> unk88;  // 88
    std::uint8_t   unk90;  // 90
};
