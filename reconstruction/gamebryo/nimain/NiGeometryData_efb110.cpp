// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing; further sources through the included shared header).
// Code origin: adapted from the matched twin 0xeebee0 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ff0.cpp); the class and its smart pointer come from the merged reconstruction/gamebryo/nimain/NiGeometryData_ef9cc0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared setter, from its twin 0xeebee0 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ff0.cpp); its counting is the pointer assignment of the merged header.
// 0xefb110 NiGeometryData_efb110::SetAdditionalGeometryData
// CI hash: 0xefb110 ?SetAdditionalGeometryData@NiGeometryData_efb110@@QEAAXPEAVNiAdditionalGeometryData@@@Z
#include "NiGeometryData_efb110.h"

// Replaces the additional geometry data, taking a reference to the new block and releasing the old one.
void NiGeometryData_efb110::SetAdditionalGeometryData(NiAdditionalGeometryData* a_data)
{
    additionalGeomData = a_data;
}
