// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390); the parameters, their types and the names differ
// SPDX-License-Identifier: CC0-1.0
// 0x838c0 kProcedureHoverParamTypes (initializer)
// CI hash: 0x838c0 ??__EkProcedureHoverParamTypes@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390)
#include "BGSProcedureParamInfo_838c0.h"

// The parameters a Hover package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureHoverParamTypes[2] = {
    { s_paramName_1804190, QInstanceS<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>(), true },
    { s_paramName_18cd0b0, QInstanceS<BGSPackageDataFloat, BGSPackageDataFloat>(), true },
};
