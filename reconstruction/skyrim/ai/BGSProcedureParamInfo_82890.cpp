// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390); the parameters, their types and the names differ
// SPDX-License-Identifier: CC0-1.0
// 0x82890 kProcedureEatParamTypes (initializer)
// CI hash: 0x82890 ??__EkProcedureEatParamTypes@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390)
#include "BGSProcedureParamInfo_82890.h"

// The parameters an Eat package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureEatParamTypes[2] = {
    { s_paramName_18ca378, QInstanceS<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>(), false },
    { s_paramName_18ca388, QInstanceS<BGSPackageDataBool, BGSPackageDataBool>(), false },
};
