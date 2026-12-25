// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: written from the pinned image listing; the class, its constructor and its allocator come from the merged NiLightColorController_f7e4c0.h; the factory form is adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf7e710 Functionf7e710
// CI hash: 0xf7e710 ?Functionf7e710@@YAPEAVNiLightColorController@@XZ
// 0xf7eb60 Functionf7eb60
// CI hash: 0xf7eb60 ?Functionf7eb60@@YAPEAVNiLightColorController@@XZ
// Adapted bodies: the compared bodies, from their twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp); AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "FreeFunction_f7e710.h"

#include "bscore/AutoMemContext.h"

// Builds an empty light colour controller under its memory context.
NiLightColorController* Functionf7e710()
{
    AutoMemContext context(0x3F);
    return new NiLightColorController;
}

// Builds an empty light colour controller under its memory context.
NiLightColorController* Functionf7eb60()
{
    AutoMemContext context(0x3F);
    return new NiLightColorController;
}
