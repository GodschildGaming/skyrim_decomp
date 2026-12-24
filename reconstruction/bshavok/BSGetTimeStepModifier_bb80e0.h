// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGetTimeStepModifier: EXE_RTTI
// unk50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSGetTimeStepModifier : public hkbModifier
{
public:
    BSGetTimeStepModifier(const BSGetTimeStepModifier& a_rhs);
    ~BSGetTimeStepModifier() override;

    std::uint32_t unk50;  // 50
};
