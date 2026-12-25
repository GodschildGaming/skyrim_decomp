// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the destructor is the one of the matched 0x556920 (reconstruction/gamebryo/nianimation/SimpleAnimationGraphManagerLoadingTask_556920.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: 0x556780 from reconstruction/gamebryo/nianimation/SimpleAnimationGraphManagerLoadingTask_556920.cpp
// 0x556780 SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask
// CI hash: 0x556780 ??1SimpleAnimationGraphManagerLoadingTask@@UEAA@XZ
#include "SimpleAnimationGraphManagerLoadingTask_556780.h"

namespace
{
    // Below this state the task still has work to finish.
    constexpr std::int32_t kFirstFinishedState = 4;
}

// Finishes the task when it is destroyed before it reached a finished state.
SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask()
{
    if (taskState < kFirstFinishedState) {
        Function554b40();
    }
}
