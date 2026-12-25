// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf1c040 NiAdditionalGeometryData_f1c040::CreateObject
// CI hash: 0xf1c040 ?CreateObject@NiAdditionalGeometryData_f1c040@@SAPEAVNiObject@@XZ
// 0xf1d3c0 NiAdditionalGeometryData_f1c040::CreateStreamObject
// CI hash: 0xf1d3c0 ?CreateStreamObject@NiAdditionalGeometryData_f1c040@@SAPEAVNiObject@@XZ
// Adapted bodies: the compared bodies, from their twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp); AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "NiAdditionalGeometryData_f1c040.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* NiAdditionalGeometryData_f1c040::CreateObject()
{
    AutoMemContext context(0x3D);
    return new NiAdditionalGeometryData_f1c040;
}

// Builds an empty object, under the same context.
NiObject* NiAdditionalGeometryData_f1c040::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new NiAdditionalGeometryData_f1c040;
}
