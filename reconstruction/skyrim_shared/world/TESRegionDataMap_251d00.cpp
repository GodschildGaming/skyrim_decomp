// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x251d00 TESRegionDataMap_251d00::TESRegionDataMap_251d00
// CI hash: 0x251d00 ??0TESRegionDataMap_251d00@@QEAA@AEBV0@@Z
#include "TESRegionDataMap_251d00.h"

// Copies the base state and the name.
TESRegionDataMap_251d00::TESRegionDataMap_251d00(const TESRegionDataMap_251d00& a_other) :
    TESRegionData_251d00(a_other),
    name(a_other.name)
{
}
