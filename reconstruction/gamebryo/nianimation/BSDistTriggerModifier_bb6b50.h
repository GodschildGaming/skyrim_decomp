// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDistTriggerModifier: EXE_RTTI
// unk50, unk60, unk68, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

class BSDistTriggerModifier : public hkbModifier
{
public:
    BSDistTriggerModifier();
    ~BSDistTriggerModifier() override;

    hkVector4      unk50;  // 50
    hkRefPtr<void> unk60;  // 60
    std::int32_t   unk68;  // 68
    hkRefPtr<void> unk70;  // 70
};
