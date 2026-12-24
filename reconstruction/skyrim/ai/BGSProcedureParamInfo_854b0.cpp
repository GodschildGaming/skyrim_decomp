// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390); the parameters, their types and the names differ
// SPDX-License-Identifier: CC0-1.0
// 0x854b0 kProcedureWaitParamTypes (initializer)
// CI hash: 0x854b0 ??__EkProcedureWaitParamTypes@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390)
#include "BGSProcedureParamInfo_854b0.h"

// The parameters a Wait package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureWaitParamTypes[2] = {
    { s_paramName_18d2640, QInstanceS<BGSPackageDataFloat, BGSPackageDataFloat>(), true },
    { s_paramName_18d2650, QInstanceS<BGSPackageDataBool, BGSPackageDataBool>(), true },
};
