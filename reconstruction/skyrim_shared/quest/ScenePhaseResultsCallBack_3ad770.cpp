// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ad770 ScenePhaseResultsCallBack::Func1_14034F050
// CI hash: 0x3ad770 ?Func1_14034F050@ScenePhaseResultsCallBack@@UEAAXPEAX@Z
// Adapted bodies: none
#include "ScenePhaseResultsCallBack_3ad770.h"

// Marks the phase as completed while its scene plays; the script's result is not looked at.
void ScenePhaseResultsCallBack::Func1_14034F050(void* a_result)
{
    const std::uint32_t index = phaseIndex;
    const ScenePhases3ad770* scene =
        reinterpret_cast<const ScenePhases3ad770*>(BGSSceneActionTimer::LookupScene1e5860(sceneId));
    if (scene && scene->isPlaying && scene->phaseCount > index) {
        ScenePhase3ad770* phase = scene->phases[index];
        if (phase) {
            phase->completed = 1;
        }
    }
}
