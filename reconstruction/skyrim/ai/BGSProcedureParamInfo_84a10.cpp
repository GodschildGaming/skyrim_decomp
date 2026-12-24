// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0x83510, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x84a10 kProcedureTravelParamTypes (initializer)
// CI hash: 0x84a10 ??__EkProcedureTravelParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_84a10.h"

// The parameters a Travel package procedure takes.
const BGSProcedureParamInfo kProcedureTravelParamTypes[3] = {
    { s_paramName_18ca768, QInstanceS<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>(), true },
    { s_paramName_18ca7a8, QInstanceS_45ee70(), false },
    { s_paramName_18ca7c0, QInstanceS_45ee70(), false },
};
