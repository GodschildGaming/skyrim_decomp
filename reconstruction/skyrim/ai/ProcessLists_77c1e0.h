// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names; the pinned image listing and its import table).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists_77c1e0: GUESS(low) STANDIN; a view of ProcessLists
// ProcessLists_77c1e0::UpdateLowActorsHelperJob: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists_77c1e0::Function77be80, HelperGate77c1e0, HelperGate77c1e0::unk00, HelperGate77c1e0::unk04, HelperGate77c1e0::unk08, HelperGate77c1e0::running, HelperGate77c1e0::startEvent, HelperGate77c1e0::doneEvent, HelperScope77c1e0, g_gate324e9b8, GuardGlobal_323042c, g_byte3245519, kWaitForever77c1e0, a_arg1: GUESS(low)
// ProcessLists, ProcessLists::runSchedules: from ProcessLists_77edb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "ProcessLists_77edb0.h"

extern "C" __declspec(dllimport) int __stdcall           SetEvent(void* a_event);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);

constexpr unsigned long kWaitForever77c1e0 = 0xFFFFFFFF;

// guess: shared between the thread that hands out the low-process actors and its helpers.
struct HelperGate77c1e0
{
    std::uint32_t unk00;       // 00
    std::uint32_t unk04;       // 04
    std::uint32_t unk08;       // 08
    long          running;     // 0C
    void*         startEvent;  // 10
    void*         doneEvent;   // 18
};
static_assert(offsetof(HelperGate77c1e0, startEvent) == 0x10, "HelperGate77c1e0 startEvent offset");

extern HelperGate77c1e0 g_gate324e9b8;

// Counts a helper in, waits for the start, and counts it out again at the end of the scope.
class HelperScope77c1e0
{
public:
    HelperScope77c1e0()
    {
        // Several helpers enter at the same time.
        _InterlockedIncrement(&g_gate324e9b8.running);
        WaitForSingleObjectEx(g_gate324e9b8.startEvent, kWaitForever77c1e0, 0);
    }

    ~HelperScope77c1e0()
    {
        // Several helpers leave at the same time.
        _InterlockedDecrement(&g_gate324e9b8.running);
        SetEvent(g_gate324e9b8.doneEvent);
    }
};

extern std::uint32_t GuardGlobal_323042c;
extern bool          g_byte3245519;

// The merged ProcessLists_77edb0.h has the schedule flag but not these member functions.
class ProcessLists_77c1e0 : public ProcessLists
{
public:
    void UpdateLowActorsHelperJob(bool a_arg1);
    void Function77be80(bool a_arg1);  // callee at 0x77be80
};
