// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSInterpValueModifier: EXE_RTTI
// unk50, unk58, unk60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

class BSInterpValueModifier : public hkbModifier
{
public:
    BSInterpValueModifier();
    ~BSInterpValueModifier() override;

    void*         unk50;  // 50
    void*         unk58;  // 58
    std::uint32_t unk60;  // 60
};
