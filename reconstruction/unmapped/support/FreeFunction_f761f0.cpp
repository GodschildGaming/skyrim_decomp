// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling symbol-file names and a sibling source through the included shared headers).
// Code origin: written from the pinned image listing; the class, its constructor and its allocator come from the merged NiBoolTimelineInterpolator_f760b0.h; the factory form is adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp).
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf761f0 Functionf761f0
// CI hash: 0xf761f0 ?Functionf761f0@@YAPEAVNiBoolTimelineInterpolator@@XZ
// 0xf764e0 Functionf764e0
// CI hash: 0xf764e0 ?Functionf764e0@@YAPEAVNiBoolTimelineInterpolator@@XZ
// Adapted bodies: the compared bodies, from their twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp); AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "FreeFunction_f761f0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty timeline interpolator under its memory context.
NiBoolTimelineInterpolator* Functionf761f0()
{
    AutoMemContext context(0x3F);
    return new NiBoolTimelineInterpolator;
}

// Builds an empty timeline interpolator under its memory context.
NiBoolTimelineInterpolator* Functionf764e0()
{
    AutoMemContext context(0x3F);
    return new NiBoolTimelineInterpolator;
}
