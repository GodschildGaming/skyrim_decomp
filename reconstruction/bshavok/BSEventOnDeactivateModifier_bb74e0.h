// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnDeactivateModifier: EXE_RTTI
// unk50, unk58: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSEventOnDeactivateModifier : public hkbModifier
{
public:
    BSEventOnDeactivateModifier();
    ~BSEventOnDeactivateModifier() override;

    std::int32_t   unk50;  // 50
    hkRefPtr<void> unk58;  // 58
};
