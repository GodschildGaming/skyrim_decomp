// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf89950 NiUVData_f89950::CreateObject
// CI hash: 0xf89950 ?CreateObject@NiUVData_f89950@@SAPEAVNiObject@@XZ
// 0xf89f80 NiUVData_f89950::CreateStreamObject
// CI hash: 0xf89f80 ?CreateStreamObject@NiUVData_f89950@@SAPEAVNiObject@@XZ
// Adapted bodies: CreateObject, from its twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp); AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "NiUVData_f89950.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* NiUVData_f89950::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiUVData_f89950;
}

// Builds an empty object the same way; guess: it calls the ordinary factory.
NiObject* NiUVData_f89950::CreateStreamObject()
{
    return CreateObject();
}
