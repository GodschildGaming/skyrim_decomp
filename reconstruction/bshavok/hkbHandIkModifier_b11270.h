// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkModifier: EXE_RTTI
// unk50, unk60, unk68: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbHandIkModifier : public hkbModifier
{
public:
    hkbHandIkModifier();
    ~hkbHandIkModifier() override;

    hkArray<void*> unk50;  // 50
    std::uint8_t   unk60;  // 60
    hkArray<void*> unk68;  // 68
};
