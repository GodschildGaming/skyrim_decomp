// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body follows the matched 0x3ad2c0 (reconstruction/skyrim_shared/quest/BGSSceneActionTimer_3ad2c0.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3aca50 SceneActionResultsCallBack::Func1_14034E1B0
// CI hash: 0x3aca50 ?Func1_14034E1B0@SceneActionResultsCallBack@@UEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x3ad2c0 (reconstruction/skyrim_shared/quest/BGSSceneActionTimer_3ad2c0.cpp)
#include "SceneActionResultsCallBack_3aca50.h"

// Marks the scene's action as completed; the script's result is not looked at.
void SceneActionResultsCallBack::Func1_14034E1B0(void* a_result)
{
    const std::uint32_t wanted = actionId;
    SceneRecord3ad2c0* scene = BGSSceneActionTimer::LookupScene1e5860(sceneId);
    if (scene) {
        BGSSceneAction3ad2c0* action = scene->FindAction(wanted);
        if (action) {
            action->completed = 1;
        }
    }
}
