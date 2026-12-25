// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScenePhaseResultsCallBack, ScenePhaseResultsCallBack::Func1_14034F050: CRASHLOGGER_PDB(59818@2026.10.24)
// ScenePhases3ad770::phases, ScenePhases3ad770::isPlaying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScenePhase3ad770, ScenePhase3ad770::unk00, ScenePhase3ad770::completed, ScenePhases3ad770, ScenePhases3ad770::unk00, ScenePhases3ad770::unk28, ScenePhases3ad770::phaseCount, ScenePhases3ad770::unk34, ScenePhaseResultsCallBack::unk08, ScenePhaseResultsCallBack::sceneId, ScenePhaseResultsCallBack::phaseIndex, a_result, scene, index, phase: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSSceneActionTimer_3ad2c0.h"

struct ScenePhase3ad770
{
    std::uint8_t unk00[0x12];  // 00
    std::uint8_t completed;    // 12
};
static_assert(offsetof(ScenePhase3ad770, completed) == 0x12, "phase flag offset");

// The phase side of a scene; the merged SceneRecord3ad2c0 shows only its actions.
struct ScenePhases3ad770
{
    std::uint8_t unk00[0x20];   // 00
    ScenePhase3ad770** phases;  // 20
    std::uint64_t unk28;        // 28
    std::uint32_t phaseCount;   // 30
    std::uint8_t unk34[0x7C];   // 34
    bool isPlaying;             // B0
};
static_assert(offsetof(ScenePhases3ad770, phaseCount) == 0x30, "phase count offset");
static_assert(offsetof(ScenePhases3ad770, isPlaying) == 0xB0, "playing flag offset");

// The script callback that reports a scene phase as done.
class ScenePhaseResultsCallBack
{
public:
    virtual ~ScenePhaseResultsCallBack();
    virtual void Func1_14034F050(void* a_result);  // compared: 0x3ad770

    std::uint64_t unk08;       // 08
    std::uint32_t sceneId;     // 10
    std::uint32_t phaseIndex;  // 14
};
static_assert(offsetof(ScenePhaseResultsCallBack, sceneId) == 0x10, "scene id offset");
static_assert(offsetof(ScenePhaseResultsCallBack, phaseIndex) == 0x14, "phase index offset");
