// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: from this change's unit for 0x10ad220 (BhkConvexTransformShape_10ad220); only the Havok shape differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkTransformShape_10b4050: STANDIN EXE_RTTI; the class is bhkTransformShape
// hkpTransformShape: EXE_RTTI STANDIN
// Func53_1082ee0: CRASHLOGGER_PDB(59818@2026.10.24); the slot of the function at 0x1082ee0, Func53_140DDCA20 there
// GetChildWrapper, a_parameters: GUESS(low)
#pragma once

#include "BhkConvexTransformShape_10ad220.h"

class hkpTransformShape : public hkpShape, public hkpSingleShapeContainer_10ad220
{
};
static_assert(sizeof(hkpTransformShape) == 0x30, "hkpTransformShape declared size");

class BhkTransformShape_10b4050 : public bhkShape_10ad220
{
public:
    // The wrapper of the child of the Havok shape, or null.
    bhkShape_10ad220* GetChildWrapper() const
    {
        const hkpTransformShape* shape = static_cast<const hkpTransformShape*>(Gethk());
        return shape ? shape->GetChildWrapper() : nullptr;
    }

    bool Func53_1082ee0(const ShapeParameters& a_parameters) override;  // compared: 0x10b4050
};
