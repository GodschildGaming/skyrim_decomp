// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbManualSelectorGenerator: EXE_RTTI
// unk48, unk58: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// hkbGenerator, between the two in the image's type information, is left out.
class hkbManualSelectorGenerator : public hkbNode
{
public:
    hkbManualSelectorGenerator();
    ~hkbManualSelectorGenerator() override;

    hkArray<void*> unk48;  // 48
    std::uint16_t  unk58;  // 58
};
