// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ad220 BhkConvexTransformShape_10ad220::Func53_1082ee0
// CI hash: 0x10ad220 ?Func53_1082ee0@BhkConvexTransformShape_10ad220@@UEAA_NAEBUShapeParameters@@@Z
// Adapted bodies: none
#include "BhkConvexTransformShape_10ad220.h"

// Does what every shape does and, when that succeeds, passes the parameters on to the wrapper of the child shape.
bool BhkConvexTransformShape_10ad220::Func53_1082ee0(const ShapeParameters& a_parameters)
{
    bool result = bhkShape_10ad220::Func53_1082ee0(a_parameters);
    if (result) {
        bhkShape_10ad220* child = GetChildWrapper();
        if (child) {
            result = child->Func53_1082ee0(a_parameters);
        }
    }
    return result;
}
