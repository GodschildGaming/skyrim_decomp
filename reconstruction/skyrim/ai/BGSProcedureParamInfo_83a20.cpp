// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0x83510, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x83a20 kProcedureKeepAnEyeOnParamTypes (initializer)
// CI hash: 0x83a20 ??__EkProcedureKeepAnEyeOnParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_83a20.h"

// The parameters a KeepAnEyeOn package procedure takes.
const BGSProcedureParamInfo kProcedureKeepAnEyeOnParamTypes[3] = {
    { s_paramName_18cd538, QInstanceS<IAITarget, BGSPackageDataRef>(), false },
    { s_paramName_18cd548, QInstanceS_4732d0(), true },
    { s_paramName_18cd558, QInstanceS_4732d0(), false },
};
