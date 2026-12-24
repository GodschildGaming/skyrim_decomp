// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390); the parameters, their types and the names differ
// SPDX-License-Identifier: CC0-1.0
// 0x83130 kProcedureFlightGrabParamTypes (initializer)
// CI hash: 0x83130 ??__EkProcedureFlightGrabParamTypes@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x82390 (skyrim/ai/BGSProcedureParamInfo_82390)
#include "BGSProcedureParamInfo_83130.h"

// The parameters a FlightGrab package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureFlightGrabParamTypes[2] = {
    { s_paramName_182d074, QInstanceS<IAITarget, BGSPackageDataRef>(), true },
    { s_paramName_18cb830, QInstanceS<BGSPackageDataBool, BGSPackageDataBool>(), true },
};
