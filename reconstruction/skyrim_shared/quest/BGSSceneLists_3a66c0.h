// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the matched 0x3e81f0 (reconstruction/skyrim_shared/actors/TESRace_3e81f0.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneLists, BGSSceneLists::unk00, BGSSceneLists::unk38: GUESS(low)
// BGSScenePhase, BGSSceneAction, BGSSceneLists::phases, BGSSceneLists::actions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneLists::RemovePhase3a66c0, BGSSceneLists::RemoveAction3a6810, a_phase, a_action, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../actors/TESRace_3e81f0.h"

class BGSScenePhase;
class BGSSceneAction;

// A view of BGSScene with its two pointer lists; the merged BGSScene_3a6760.h knows only the action list, with an array
// type that cannot remove.
class BGSSceneLists
{
public:
    void RemovePhase3a66c0(BGSScenePhase* a_phase);     // compared: 0x3a66c0
    void RemoveAction3a6810(BGSSceneAction* a_action);  // compared: 0x3a6810

    std::uint8_t unk00[0x20];                     // 00
    TESRaceArray3e81f0<BGSScenePhase*> phases;    // 20
    std::uint8_t unk38[0x48];                     // 38
    TESRaceArray3e81f0<BGSSceneAction*> actions;  // 80
};
static_assert(offsetof(BGSSceneLists, phases) == 0x20, "phase list offset");
static_assert(offsetof(BGSSceneLists, actions) == 0x80, "action list offset");
