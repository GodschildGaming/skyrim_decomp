// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTimerModifier: EXE_RTTI
// unk50, unk54, unk58, unk60, unk68, unk6C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSTimerModifier : public hkbModifier
{
public:
    BSTimerModifier();
    ~BSTimerModifier() override;

    std::uint32_t  unk50;  // 50
    std::uint8_t   unk54[0x4];  // 54
    std::int32_t   unk58;  // 58
    hkRefPtr<void> unk60;  // 60
    hkBool         unk68;  // 68
    std::uint32_t  unk6C;  // 6C
};
