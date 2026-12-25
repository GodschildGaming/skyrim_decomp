// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x824f0 kProcedureDialogueParamTypes
// CI hash: 0x824f0 ??__EkProcedureDialogueParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_824f0.h"

// What the Dialogue procedure takes.
const BGSProcedureParamInfo kProcedureDialogueParamTypes[] = {
    { topicName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTopic, BGSPackageDataTopic>>(), true },
    { targetName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), true },
    { finishSpeakingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { lookAtTargetName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { forceSubtitleName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
};
