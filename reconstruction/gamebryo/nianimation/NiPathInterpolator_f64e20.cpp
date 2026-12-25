// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf64e20 NiPathInterpolator_f64e20::CreateObject
// CI hash: 0xf64e20 ?CreateObject@NiPathInterpolator_f64e20@@SAPEAVNiObject@@XZ
// Adapted bodies: the compared bodies, from their twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp); AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "NiPathInterpolator_f64e20.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* NiPathInterpolator_f64e20::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiPathInterpolator_f64e20;
}
