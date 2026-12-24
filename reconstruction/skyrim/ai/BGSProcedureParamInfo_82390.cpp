// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x82390 kProcedureActivateParamTypes (initializer)
// CI hash: 0x82390 ??__EkProcedureActivateParamTypes@@YAXXZ
// Adapted bodies: none
#include "BGSProcedureParamInfo_82390.h"

// The parameters an Activate package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureActivateParamTypes[2] = {
    { s_paramName_182d074, QInstanceS<IAITarget, BGSPackageDataRef>(), true },
    { s_paramName_18c94e0, QInstanceS<BGSPackageDataInt, BGSPackageDataInt>(), true },
};
