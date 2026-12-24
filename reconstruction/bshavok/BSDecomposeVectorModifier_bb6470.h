// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDecomposeVectorModifier: EXE_RTTI
// unk50, unk60, unk64, unk68, unk6C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSDecomposeVectorModifier : public hkbModifier
{
public:
    BSDecomposeVectorModifier(const BSDecomposeVectorModifier& a_rhs);
    ~BSDecomposeVectorModifier() override;

    hkVector4     unk50;  // 50
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
