// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; community declarations through PathManagerPositionPlayerAdapter_1796310.h).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerSleepWaitMovementControllerAdapter, PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedSetVisitor, LoadedHandleList, g_loadedHandleList, unk00, unk38: GUESS(low)
// LoadedSetVisitor::Visit, handles, count, ForEach, keepGoing, i, handle: GUESS(low)
#pragma once

#include <cstdint>

#include "PathManagerPositionPlayerAdapter_1796310.h"

struct LoadedSetVisitor
{
    virtual bool Visit(const std::uint32_t& handle);
};

struct LoadedHandleList
{
    std::uint8_t unk00[0x30];
    std::uint32_t* handles;
    std::uint64_t unk38;
    std::uint32_t count;

    void ForEach(LoadedSetVisitor& visitor)
    {
        bool keepGoing = true;
        for (std::uint32_t i = 0; i < count && keepGoing; ++i) {
            std::uint32_t handle = handles[i];
            keepGoing = visitor.Visit(handle);
        }
    }
};

extern LoadedHandleList* g_loadedHandleList;
