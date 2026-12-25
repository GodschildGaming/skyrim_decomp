// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body follows the matched 0x3ad2c0 (reconstruction/skyrim_shared/quest/BGSSceneActionTimer_3ad2c0.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SceneActionResultsCallBack, SceneActionResultsCallBack::Func1_14034E1B0: CRASHLOGGER_PDB(59818@2026.10.24)
// SceneActionResultsCallBack::unk08, SceneActionResultsCallBack::sceneId, SceneActionResultsCallBack::actionId, a_result, scene, action: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSSceneActionTimer_3ad2c0.h"

// The script callback that reports a scene action as done.
class SceneActionResultsCallBack
{
public:
    virtual ~SceneActionResultsCallBack();
    virtual void Func1_14034E1B0(void* a_result);  // compared: 0x3aca50

    std::uint64_t unk08;     // 08
    std::uint32_t sceneId;   // 10
    std::uint32_t actionId;  // 14
};
static_assert(offsetof(SceneActionResultsCallBack, sceneId) == 0x10, "scene id offset");
static_assert(offsetof(SceneActionResultsCallBack, actionId) == 0x14, "action id offset");
