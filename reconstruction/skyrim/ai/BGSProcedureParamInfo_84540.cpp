// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x84540 kProcedureSayParamTypes
// CI hash: 0x84540 ??__EkProcedureSayParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_84540.h"

// What the Say procedure takes.
const BGSProcedureParamInfo kProcedureSayParamTypes[] = {
    { topicName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTopic, BGSPackageDataTopic>>(), true },
    { targetName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), false },
    { finishSpeakingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { lookAtTargetName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { forceSubtitleName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
};
