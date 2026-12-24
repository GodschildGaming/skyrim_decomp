// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbMoveCharacterModifier: EXE_RTTI
// unk50, unk60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbMoveCharacterModifier : public hkbModifier
{
public:
    hkbMoveCharacterModifier(const hkbMoveCharacterModifier& a_rhs);
    ~hkbMoveCharacterModifier() override;

    hkVector4     unk50;  // 50
    std::uint32_t unk60;  // 60
};
