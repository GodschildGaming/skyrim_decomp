// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpStiffSpringConstraintData: EXE_RTTI
// unk10, unk18, unk20, unk30, unk40, unk50, unk54: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// hkpConstraintData, between the two in the image's type information, is left out.
class hkpStiffSpringConstraintData : public hkReferencedObject
{
public:
    hkpStiffSpringConstraintData();
    ~hkpStiffSpringConstraintData() override;

    void*         unk10;  // 10
    std::uint8_t  unk18[0x8];  // 18
    std::uint16_t unk20;  // 20
    hkVector4     unk30;  // 30
    hkVector4     unk40;  // 40
    std::uint16_t unk50;  // 50
    std::uint32_t unk54;  // 54
};
