// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class and the name come from this author's unit for 0x251d00 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x251d60 TESRegionDataMap_251d60::TESRegionDataMap_251d60
// CI hash: 0x251d60 ??0TESRegionDataMap_251d60@@QEAA@AEBVTESRegionData_251d00@@@Z
#include "TESRegionDataMap_251d60.h"

// Copies the base state, and the name too when the other data is map data.
TESRegionDataMap_251d60::TESRegionDataMap_251d60(const TESRegionData_251d00& a_other) :
    TESRegionData_251d00(a_other)
{
    if (a_other.GetType() == kMapType) {
        name = static_cast<const TESRegionDataMap_251d60&>(a_other).name;
    }
}
