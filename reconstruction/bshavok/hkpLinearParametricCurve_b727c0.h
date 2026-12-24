// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI
// unk10, unk14, unk20, unk30, unk40: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// hkpParametricCurve, between the two in the image's type information, is left out.
class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    hkpLinearParametricCurve();
    ~hkpLinearParametricCurve() override;

    float          unk10;  // 10
    std::uint8_t   unk14;  // 14
    hkVector4      unk20;  // 20
    hkArray<void*> unk30;  // 30
    hkArray<void*> unk40;  // 40
};
