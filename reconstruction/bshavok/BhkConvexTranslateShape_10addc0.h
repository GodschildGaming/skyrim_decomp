// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: from this change's unit for 0x10ad220 (BhkConvexTransformShape_10ad220); only the Havok shape differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTranslateShape_10addc0: STANDIN EXE_RTTI; the class is bhkConvexTranslateShape, its bases bhkConvexShape and bhkSphereRepShape are left out
// hkpConvexTranslateShape: EXE_RTTI STANDIN; its base hkpConvexTransformShapeBase is left out
// Func53_1082ee0: CRASHLOGGER_PDB(59818@2026.10.24); the slot of the function at 0x1082ee0, Func53_140DDCA20 there
// GetChildWrapper, a_parameters: GUESS(low)
#pragma once

#include "BhkConvexTransformShape_10ad220.h"

class hkpConvexTranslateShape : public hkpConvexShape, public hkpSingleShapeContainer_10ad220
{
};
static_assert(sizeof(hkpConvexTranslateShape) == 0x38, "hkpConvexTranslateShape declared size");

class BhkConvexTranslateShape_10addc0 : public bhkShape_10ad220
{
public:
    // The wrapper of the child of the Havok shape, or null.
    bhkShape_10ad220* GetChildWrapper() const
    {
        const hkpConvexTranslateShape* shape = static_cast<const hkpConvexTranslateShape*>(Gethk());
        return shape ? shape->GetChildWrapper() : nullptr;
    }

    bool Func53_1082ee0(const ShapeParameters& a_parameters) override;  // compared: 0x10addc0
};
