// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the matched 0x3e81f0 (reconstruction/skyrim_shared/actors/TESRace_3e81f0.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a66c0 BGSSceneLists::RemovePhase3a66c0
// CI hash: 0x3a66c0 ?RemovePhase3a66c0@BGSSceneLists@@QEAAXPEAVBGSScenePhase@@@Z
// CI hash: 0x3a6810 ?RemoveAction3a6810@BGSSceneLists@@QEAAXPEAVBGSSceneAction@@@Z
// 0x3a6810 BGSSceneLists::RemoveAction3a6810
// Adapted bodies: both compared bodies, from their twin 0x3e81f0 (reconstruction/skyrim_shared/actors/TESRace_3e81f0.cpp)
#include "BGSSceneLists_3a66c0.h"

// Takes the phase out of the scene's phase list if it is there.
void BGSSceneLists::RemovePhase3a66c0(BGSScenePhase* a_phase)
{
    const std::uint32_t index = phases.Find(a_phase);
    if (index != TESRaceArray3e81f0<BGSScenePhase*>::kNoIndex) {
        phases.EraseAt(index);
    }
}

// Takes the action out of the scene's action list if it is there.
void BGSSceneLists::RemoveAction3a6810(BGSSceneAction* a_action)
{
    const std::uint32_t index = actions.Find(a_action);
    if (index < TESRaceArray3e81f0<BGSSceneAction*>::kNoIndex) {
        actions.EraseAt(index);
    }
}
